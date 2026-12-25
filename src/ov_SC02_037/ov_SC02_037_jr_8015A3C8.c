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
extern s32 func_80018450(RenderHead *a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_80128D60(s32 a0, PairSeqCur_80128D60 *a1, s32 *a2);
extern s32 func_80128DB4(s32 a0, PairSeqCur_80128D60 *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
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
extern void GsSortBg(GsBG *, void *, u16);
extern void GsSortFastBg(GsBG *, void *, u16);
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
extern void func_8012AAAC(Unkstruct_801202A0 *arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern int func_8012ACE0(Unkstruct_801202A0 *a0);
extern void func_8012A860(Unkstruct_801202A0 *a0, int a1);
extern void guess_StartActorSequence_2(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012A8E8(void);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern u16 D_801270C0;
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
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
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
extern MATRIX D_800AE620;
extern void RotMatrixX(int r, void *m);
extern void RotMatrixY(int r, void *m);
extern void RotMatrixZ(int r, void *m);
extern s32 func_8012B4B8(int param_1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 ratan2(s32 x, s32 y);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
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
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8012C724(struct S8012C658 *a0, s32 a1);
extern s32 func_8012C750(struct S8012C658 *a0);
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
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 func_8012CE2C(Unkstruct_801202A0 *a0);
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
extern Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012E544(s32 a0);
extern s32 func_8012E57C(s32 a0, s32 a1);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_8012E8C4(Unkstruct_801202A0 *a0);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8012E9C0(int param_1);
extern void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern s32 func_8002A4FC(s32 a0);
extern s32 func_8012EECC(s32 a0);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern s32 func_8012EF34(s32 a0, Vec3s *a1);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern void RotTransSV(s32 a0, s32 a1, void *a2);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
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
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern void func_8012F5F4(Unkstruct_801202A0 *arg0);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern void func_8012F68C(Unkstruct_801202A0 *arg0);
extern void func_8012F75C(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012F7B4(Unkstruct_801202A0 *a0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern void func_8012F828(int param_1);
extern void func_80131340(Unkstruct_801202A0 *a0);
extern void func_8012F87C(Unkstruct_801202A0 *a0);
extern void func_8012F8C8(int param_1);
extern void func_8012F91C(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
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
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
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
extern s32 func_8012CBCC(s32);
extern void func_80131E00(Unkstruct_801202A0*, s32);
extern void func_80130C08(Unkstruct_801202A0 *arg0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern void func_801312D0(s32 param_1, void *param_2);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_LookupIdValue(s32 *a0, s32 a1);
extern void guess_StartPadVibration(void *a0);
extern int guess_HandleActorEventDefault(int a0, int a1);
extern void func_80131E38(Unkstruct_801202A0 *a0);
extern void func_80131E7C(Unkstruct_801202A0 *a0);
extern void func_80131EE4(void);
extern void func_80131EEC(void *a0);
extern void func_80131F28(void *a0);
extern void func_80131F64(Unkstruct_80126B58 *a0);
extern void func_80131FA0(void *a0);
extern void func_80131FDC(void *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80132018(int param_1);
extern void func_801320D0(void);
extern void func_801320D8(int param_1);
extern void func_80132144(int param_1);
extern void func_801321B0(int param_1);
extern void func_8013221C(int param_1);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern void func_801325B8(int a0, int a1, int a2, int a3, int a4);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern void func_801325B8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern void gteMIMefunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_801325B8(int dst, int src, int m0, int mm, int arg5);
extern void func_8013277C(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void GsGetLw(s32 a0, s32 a1);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_80132DC4(Unkstruct_801202A0 *a0, Vec3s *a1, s32 a2);
extern s32 func_80132E6C(s16 *a0);
extern void func_80132EC4(M8_801312D0 *a0, s16 a1);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80132F40(Unkstruct_801202A0 *arg0);
extern void func_801330E0(void * param_1, s16 * param_2, int param_3);
extern void func_80133060(HiLo32 *a0, s32 *a1, s32 a2);
extern void func_801330E0(void * param_1, s16 * param_2, int param_3);
extern void func_8013339C(s16 *a0, s16 *a1);
extern void func_80133298(Unkstruct_801202A0 *a0);
extern void func_8013339C(short *param_1, short *param_2);
extern s32 func_8013361C(Unkstruct_80135EB0 *a0, Unkstruct_80135EB0 *a1, SVECTOR *a2, SVECTOR *a3);
extern void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern void func_801336E8(void *a0, int a1, int a2);
extern char D_801C841C[];
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern void func_8013373C(s32 a0);
extern s32 func_80133784(s32 arg0, SVECTOR *arg1, SVECTOR *arg2);
extern s32 func_80133AB0(s16 flag, s16 x, s16 y, s32 arg3);
extern s32 func_80133CD4(int arg0, s16 * cmd, s16 * base, s32 * arr);
extern s32 guess_Vec3sDotAdd(Vec3s *a0, Vec3s *a1, s32 a2);
extern s32 guess_PlaneDistBelowLimit(s16 *a0, Vec3s *a1, s32 a2, s16 *a3);
extern s32 func_801343C4(s32 angle, s32 p1, s32 p2);
extern s32 func_80134510(SVECTOR *param);
extern s32 func_801345F8(s32 arg);
extern s32 func_801347A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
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
extern u16 D_80126CC4;
extern M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32);
extern void func_80136DFC(void);
extern void func_80136EC4(void);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern void GsSortLine(void *a0, void *a1, s32 a2);
extern void func_80136ECC(s16 a0, s16 a1, s16 a2, s16 a3, u8 r, u8 g, u8 b);
extern void func_80136F3C(s32 a0, s32 a1);
extern void func_80137030(s16 a0, s16 a1);
extern void func_80137178(s32 a0, s32 a1);
extern void ApplyMatrixSV(void *m, Svec_801372B0 *in, Svec_801372B0 *out);
extern void aGsSortLine(GsLINE *p, void *ot, s32 z) __asm__("GsSortLine");
extern void aF80137030(s32 x, s32 y) __asm__("func_80137030");
extern void func_80137178(s32 x, s32 y);
extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_801372B0(void);
extern s32 guess_OpenTextWindowWithFlags(s32 a0, s32 a1, s32 a2);
extern void func_801375EC(s32 a0, s16 a1);
extern s32 func_801399A8(void);
extern void func_801377B4(s32 a0, s32 a1, s32 a2);
extern s32 guess_OpenTextWindow(s32 a0);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);
extern void func_801376C8(int a0);
extern void func_80139BE0(s32 a0);
extern s32 aF801376E8(int a0, int a1);
extern struct S8013A0A4 *D_80127524;
extern struct S8013A0A4 *D_80127528;
extern void func_80137840(s32 a0);
extern void func_80139634(struct S8013A0A4 *a0);
extern void func_80139DC8(void);
extern void func_8013A860(void);
extern s16 D_8012752E;
extern void func_801379D8(void);
extern void func_801379EC(void);
extern s32 guess_g_GlyphUploadsLeft[]; // Names ledger: config/names.tsv guess_g_GlyphUploadsLeft
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern s16 D_801269F4[][0x26];
extern s32 D_801269F8[][0x13];
extern void func_80138BE0(struct S8013A0A4 *a0);
extern void func_80137BD8(struct S8013A0A4 *a0);
extern void func_8013A380(void);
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
extern void func_80139C7C(struct S8013A0A4 *a0);
extern s32 func_8013A8FC(struct S8013A0A4 *arg0);
extern s32 func_80138C60(struct S8013A0A4 *arg0);
extern void func_8013A9F8(Cursor_8013A9B4 *a0, s32 a1);
extern void func_80138D58(struct S8013A0A4 *a0, u16 a1);
extern s32 func_80014E80(s32 a0, s32 a1);
extern s32 func_80138ED0(struct S8013A0A4 *param_1, u32 param_2, u8 *param_3);
extern s32 func_8013914C(struct S8013A0A4 *a0, DVECTOR *a1);
extern void func_800599B8(u16 *);
extern u16 D_80127C0C[];
extern s32 func_80139220(struct S8013A0A4 *a0);
extern void func_801391F0(struct S8013A0A4 *a0, s32 arg1);
extern void func_801392C8(struct S8013A0A4 *a0);
extern void func_801395D4(struct S8013A0A4 *a0);
extern u16 GetTPage(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80052460(s32 a0, s32 a1, s32 a2);
extern void func_801392FC(struct S8013A0A4 *arg0, s32 arg1, u8 *arg2);
extern void func_80059888(void *a0, s32 a1, s32 a2, s32 a3);
extern void func_801395D4(struct S8013A0A4 *a0);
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
extern s32 func_8013A8BC(void);
extern void func_8013A9B4(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
extern void func_8013AD38(DVECTOR *a0, s32 a1, DVECTOR *a2, s8 *a3);
extern void func_8013B204(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern void func_8013B274(P_TAG *a0, s32 a1, DVECTOR *a2);
extern s32 D_800A5E60;
extern s32 func_8013AB54(s32 a0, s32 a1, RECT *a2, s32 a3);
extern void func_8013AD38(DVECTOR *flag, s32 a1, DVECTOR *out2, s8 *out3);
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern void func_8013CABC(void);
extern void func_8013CAE8(void);
extern void func_8013CB20(void);
extern void func_8013CB5C(void);
extern void func_8013DBE4(int param_1);
extern void func_8013D9B0(int param_1);
extern void func_8013D330(void);
extern void func_8013D178(void);
extern void func_8013CF68(void);
extern void func_8013CB84(void);
extern void func_8013CF68(void);
extern void func_8013D064(void);
extern s32 func_8013D13C(void);
extern void func_8013D164(void);
extern void func_8013D53C(void *);
extern void func_8013DD68(void);
extern void func_8013D8FC(void);
extern void func_8013D3D4(int param_1, int param_2);
extern void func_8013D53C(void *arg0v);
extern void func_800599B8(u16*);
extern void func_8013D9B0(int param_1);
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
extern u8 *D_801274C8;
extern void func_8013E4B4(void);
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
extern s32 func_80014ED4(s32);
extern s32 func_80015018(s32);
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
extern s32 func_8013EF88(void);
extern void func_8013F138(void);
extern void func_800D2624(void);
extern unsigned short D_80115114;
extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern void func_8013F1BC(void);
extern void func_80141C0C(s32);
extern s32 func_80028D58(void);
extern s32 func_80028DE0(void);
extern u8 func_80028FBC(void);
extern u8 func_80029000(void);
extern u8 func_80028D9C(void);
extern void func_801407F4(void);
extern s16 guess_GetMenuPanelCursorIndex(s16);
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *out, Prim4 * src, int idx, s32 dx, int ofs);
extern Sp_80175DA8 *func_80140958(Sp_80175DA8 *ot, int i, int n);
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *out, Prim4 * src, int idx, s32 dx, int ofs);
extern int guess_IntToBcd_2(int, int);
extern void guess_BcdToDigitCodes(int, int, void *, int);
extern void func_80140E6C(void);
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
extern void func_80140F00(void);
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
extern Blk16_8018A8B8 * guess_DrawGaugeBar(Blk16_8018A8B8 *out, int a1, int a2, int a3, s32 a4, s32 a5);
extern int func_80141100(int param_1);
extern s32 guess_GetGameVarByte(s32 arg);
extern void func_800291A0(s32, s32);
extern s32 func_800291DC(s32);
extern void func_800291C8(s32, s32);
extern void guess_SwapGameVarSlots(s32 param_1, s32 param_2);
extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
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
extern void func_800D24A0(int);
extern void guess_RequestSound(int, int);
extern void func_80141C0C(int);
extern s32 func_801418F8(void);
extern s32 func_8013F350(void);
extern s32 func_80141A60(void);
extern void func_8013FAF8(s16, s16);
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern void func_80141B90(void);
extern u16 D_80184F60[];
extern void func_80141C0C(s32 a0);
extern s32 func_80015144(void);
extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
extern s32 guess_TestGameFlag(s32 arg);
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
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void func_80142BB4(s32* param_1, s32 param_2, s32 param_3);
extern void func_80142C7C(void);
extern void func_80142C9C(Unkstruct_801202A0 *arg0);
extern void func_80142DC4(int param_1);
extern void func_80142E38(int param_1);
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
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern void func_801439FC(Unkstruct_801202A0 *a0);
extern void func_80143B30(Unkstruct_80126B58 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void func_80143C38(Unkstruct_80126B58 *a0);
extern s32 func_80143C74(s32 a0, s32 a1);
extern void func_80143C98(void *a0);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern void func_80143D28(s32 param_1);
extern void func_80143E68(void *a0);
extern void func_80143EA4(void);
extern void func_80143EAC(void);
extern void func_80143EB4(void);
extern void func_80143EBC(Unkstruct_801202A0 *a0);
extern void func_80144054(void *a0);
extern void func_80144090(s32 param_1);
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
extern int func_80144B14(Unkstruct_801202A0 *param_s0);
extern void func_80144AEC(Unkstruct_801202A0 *a0);
extern s32 func_80013294(void *a0, void *a1);
extern int func_80144B14(Unkstruct_801202A0 *param_s0);
extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s16 D_800B9A0A;
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern void func_80145B24(void);
extern void func_80145934(void);
extern void func_80145A2C(void);
extern void func_80162120(void);
extern void guess_SetGameFlag(s32, s32);
extern s32 func_80165A50(s32);
extern void func_80029514(s32);
extern u8 D_80078EC0;
extern void func_80145BF8(void);
extern void func_80145C54(void);
extern void guess_MoveImageList(s32 a0);
extern void func_80145EE8(s32 param_1);
extern void MoveImage(void *a0, s32 a1, s32 a2);
extern s32 func_80146128(void);
extern void func_80146360(void);
extern void func_801463A0(void);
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
extern void func_8014C6F4(Unkstruct_80126B58 *a);
extern void func_80155150(Unkstruct_80126B58 *a0);
extern void func_801470C0(Unkstruct_80126B58 *a0);
extern void func_80147478(Unkstruct_80126B58 *a0);
extern void func_80147118(Unkstruct_80126B58 *a0);
extern void func_8014BDE8(s32 a0);
extern short func_801508F8(s32 a0);
extern void func_8014B5B0(Unkstruct_80126B58 *a0);
extern void func_80161D88(s32 a0);
extern void func_801463A0(void);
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
extern u16 *func_80146750(D_87298 *param_1);
extern u16 *func_8014680C(D_87298 *param_1);
extern unsigned short D_8011FD10;
extern int D_8011FA1C;
extern unsigned short D_8011F9D6;
extern unsigned short D_8011F9DA;
extern unsigned short D_8011F9DE;
extern int D_8011FA20;
extern int D_8011FA24;
extern unsigned short * func_80146750(D_87298 *a0);
extern unsigned short * func_8014680C(D_87298 *param_1);
extern s32 D_8011F750;
extern s32 D_8011F754[][0xB];
extern u8 * func_801468C8(s32 arg0, u8 arg1);
extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s32 func_80146924(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 arg0, void *arg1, s32 arg2, s32 arg3);
extern s32 func_801469C8(int a0, void *a1, int a2, int a3, u16 arg5, int arg6, int arg7, int arg8);
extern s32 func_80146AFC(D_87298 *arg0);
extern Unkstruct_8011D030 *aF80146A6C(s16 a0, s32 a1, s16 a2, s16 a3, u16 a4, s32 a5, s32 a6);
extern s32 func_80146B9C(D_87298 *arg0);
extern s32 func_80146AB4(s16 a0, s32 a1, s16 a2, s16 a3, u16 a4, s32 a5, s32 a6);
extern s32 func_80146B9C(D_87298 *arg0);
extern u16 D_8011DA28;
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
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
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void func_80146F58(s32 a0, s32 a1);
extern void func_80146EC0(s32 a0, s32 a1, s32 a2, s32 a3);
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
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void aF8012E5CC(s32, s32, s32) __asm__("func_8012E5CC");
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void func_80147514(Unkstruct_80126B58 *arg0);
extern void func_80147628(Unkstruct_80126B58 *a0);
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
extern void func_80147E44(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80147F78(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80147F50(s32 arg0);
extern s32 D_80127090;
extern s32 D_80127094;
extern s32 D_80127098;
extern void func_80147F78(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern s32 csqrt(s32 a0);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_80148094(Unkstruct_80126B58 *param_1, short *param_2, int *param_3);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern int func_80133784(int a0, SVECTOR *a1, SVECTOR *a2);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);
extern void func_801485B8(u8 *arg0, s16 *arg1, s16 *arg2);
extern void guess_GetPlayerFramePointsA(s32 a0, s32 a1);
extern s32 func_80154358(Unkstruct_80126B58 *arg0);
extern void func_801484E8(s32 a0, s32 a1);
extern void guess_GetPlayerFramePointsB(s32 a0, s32 a1);
extern void func_8014856C(s32 a0, s32 a1);
extern void func_801485B8(u8 *arg0, s16 *arg1, s16 *arg2);
extern void func_80148634(Unkstruct_80126B58 *a0);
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
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void func_801493D0(s32 param_1, s32 param_2, s32 param_3);
extern void func_8014942C(Unkstruct_80126B58 *arg0);
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern void func_80149450(Unkstruct_80126B58 *a0, s16 *a1);
extern void func_801494CC(Unkstruct_80126B58 *a0, u16 *a1, u16 *a2);
extern void func_80149544(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void func_80149584(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_8014964C(Unkstruct_80126B58 *param_1, s32 param_2);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
extern void func_801495C4(Unkstruct_80126B58 *a0, HiLo32 *a1);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void guess_EnterJumpState(void);
extern void func_8015ACC4(s32 *arg0);
extern void guess_EnterJumpStateAndLaunch(void);
extern u8 D_80078EBF;
extern s32 guess_IsChargedSquarePressed(Unkstruct_80126B58 *a0);
extern void func_8015F7A0(s32 *arg0);
extern void guess_StartChargedSquareAction(void);
extern u8 D_80078EC1;
extern s32 func_8014CB7C(void);
extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_801497A8(Unkstruct_80126B58 *a0);
extern void func_801653B8(s32 *a0);
extern void func_80149864(void);
extern s32 guess_GetPlayerControlScript(void);
extern s32 func_80149884(void);
extern void func_80160B00(s32 *arg0);
extern void func_801498C0(void);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern s32 func_801498E0(s32 *a0);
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
extern void func_801577C8(s32 *param_1);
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
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_8016EDEC(s32, s32, s32);
extern void func_80149FA8(void);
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
extern int func_8014A51C(int param_1);
extern s32 func_8014A674(Unkstruct_80126B58 *a0);
extern s32 func_8014A69C(Unkstruct_80126B58 *a0);
extern s32 func_8014A6C4(Unkstruct_80126B58 *a0);
extern s32 func_8014A738(Unkstruct_80126B58 *arg0);
extern void func_8015E184(s32 *arg0);
extern void func_8014A830(void);
extern s32 func_80029AF4(void);
extern s32 func_8014A850(Unkstruct_80126B58 *param_1);
extern void func_8014AA04(s32 a0);
extern s32 func_80165A20(Unkstruct_80126B58 *a0);
extern void func_8014AB7C(s32 arg0);
extern void func_8014AC10(s32 arg0);
extern void func_8014AA28(void);
extern void func_8014AB5C(void);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
extern void func_8014AB7C(s32 arg0);
extern void func_8014ABF0(void);
extern void func_8014AC10(s32 arg0);
extern void func_8014ACC0(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8014AD30(void *a0, u16 *a1, s32 a2, s32 a3);
extern void guess_SpawnSmallObjectType1DAbove(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_80146AFC(D_87298 *arg0);
extern void func_8014ADA8(s32 a0, s32 a1);
extern void func_8014AD7C(s32 a0);
extern s32 D_80078E8C;
extern s32 func_8016F1C4(void);
extern s32 func_8014B154(Unkstruct_80126B58 *a0);
extern void func_8014BD24(s32 a0, s32 a1);
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_8014BC80(s32 a0, s32 a1);
extern void func_8014BD60(void *a0, s32 a1);
extern void func_8014B084(void);
extern void func_8014B034(s32 arg0);
extern void func_8014B00C(s32 arg0);
extern s16 D_80078E90;
extern void func_8014B034(s32 a0);
extern u16 D_80078EAC;
extern u8 D_80078EBA;
extern void func_800D10EC(void);
extern void func_8002AC98(void);
extern s32 func_8014B12C(void);
extern void func_8014B2F8(void);
extern void func_8014B4C4(void);
extern void func_8014B160(void *a0);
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
extern s32 D_80078E98;
extern void func_8014B4D4(Unkstruct_80126B58 *a0);
extern s16 D_80078E9A;
extern u8 D_80126D1C;
extern s32 D_80126D74;
extern void func_8014B598(s32 a0, s32 a1);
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
extern void func_8014BC0C(s32 a0, s32 a1);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8014BCC0(s32 a0, s32 a1);
extern u16 D_80078EB6;
extern s32 func_8014BCEC(s32 a0, s32 a1);
extern void func_8014BD60(void *param_1, s32 param_2);
extern void func_8014BD98(s32 a0, u16 a1);
extern void func_8014BDC8(void);
extern void func_8014BDE0(void);
extern s32 func_8017267C(Unkstruct_80126B58 *a0);
extern void func_80029ED4(s32 a0);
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
extern s32 func_8014C0C8(s32 a0_unused, s32 a1, s32 a2);
extern s32 func_8014C118(void * a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 *func_8014C168(s32 * param_1, s32 param_2);
extern void func_8014C1C8(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 aF8014C4AC(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, int a4);
extern s32 func_8014C568(s16 *a0, s16 *a1);
extern s32 ratan2(s32 dx, s32 dy);
extern s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2);
extern s16 func_8014C5D0(s32 a0, s32 a1);
extern s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2);
extern u8 D_80126D17;
extern void func_8014C6AC(void);
extern void func_8014C6C0(void);
extern u8 D_80126D1E;
extern void func_8014C6D0(void);
extern void func_8014C6E0(void);
extern void func_8014C6F4(Unkstruct_80126B58 *a);
extern s32 func_8014C860(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void func_8014C8C8(Unkstruct_80126B58 *dst, SVECTOR *src);
extern void func_8014C88C(s32 a0);
extern void func_8014C8C8(Unkstruct_80126B58 *dst, SVECTOR *src);
extern void func_8014C8F0(Unkstruct_80126B58 *arg0);
extern u8 D_801151F0[];
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
extern s32 D_80126B50;
extern void func_8014C968(void);
extern s32 func_8014C98C(void);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern s32 func_8014CA00(Unkstruct_801202A0 *a0);
extern u16 func_8014CA70(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8014CA14(s32 a0, s32 a1);
extern u16 func_8014CAE4(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8014CA88(s32 *a0, s32 a1);
extern s32 D_80126B9C;
extern s32 func_8014CAFC(void);
extern s32 func_8014CB0C(void);
extern s32 func_8014CB1C(void);
extern u8 D_80126D1F;
extern s32 func_8014CB2C(void);
extern s32 func_8014CB58(void);
extern u8 D_80126D1D;
extern void func_8014CB68(void);
extern s32 func_8014CB8C(void);
extern struct Packed8 D_80126C98;
extern short D_80126C9E;
extern void func_8014CB9C(struct Packed8 *a0);
extern s32 D_80126CDC;
extern void func_8014CBD8(void);
extern void func_8014CBE8(void);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern s32 func_8014D3E0();
extern s32 func_8014D04C(void);
extern s32 func_8014CCB4(void);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014CD0C(Unkstruct_80126B58 *a0);
extern s32 func_8014CF04(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3);
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
extern int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3);
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014D0A4(Unkstruct_80126B58 *);
extern s32 func_8014D2A0(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D12C(Unkstruct_80126B58 *arg0, void *a1, void *a2);
extern s32 func_8014D0A4(Unkstruct_80126B58 *a0);
extern s32 func_8014D12C(Unkstruct_80126B58 *arg0, void *a1, void *a2);
extern s32 func_8014D2A0(Unkstruct_80126B58 *arg0, void *a1, void *a2);
extern s32 func_8014D610(Unkstruct_80126B58 *a0, s32 a1, u16 *a2);
extern s32 func_8014D4C0(Unkstruct_80126B58 *a0, Unkstruct_80126B58 *a1, Vec3s *a2);
extern s32 func_8014D438(Unkstruct_80126B58 *a0);
s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8014D610(Unkstruct_80126B58 *a0, s32 a1, u16* a2);
extern s32 func_8014D790(Unkstruct_80126B58 *);
extern s32 func_8014D738(void);
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014D820(s32 a0, u16 *a1, u16 *a2);
extern s32 func_8014D790(Unkstruct_80126B58 *a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 func_8014DCE0(Unkstruct_801202A0 *arg0, s32 arg1, s32 arg2);
extern s32 func_8014D820(s32 a0, u16 *a1, u16 *a2x);
extern s32 func_8014DCE0(Unkstruct_801202A0 *arg0, s32 arg1, s32 arg2);
extern s32 func_8014DF94(Unkstruct_80126B58 *);
extern void func_8014DF3C(void);
extern s32 func_8014E284(Unkstruct_80126B58 *a0, s16 *arg1, s16 *arg2);
extern s32 func_8014E048(Unkstruct_80126B58 *a0, u16 *a1, u16 *a2); /* u16*: def lhu semantics (T5b reconcile; ptr param type codegen-neutral for the caller) */
extern s32 func_8014DF94(Unkstruct_80126B58 *arg0);
extern SVECTOR guess_g_BoxHitNormalX;   /* canonical TU type (engine_core) — read via *(u16*) cast */ // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 func_8014E048(Unkstruct_80126B58 *param_1, u16 * param_2, u16 * param_3);
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);  /* canonical (engine_core.h:11555) */
extern s32 func_8014E284(Unkstruct_80126B58 *a0, s16 *arg1, s16 *arg2);
extern s32 func_8014E48C(Unkstruct_80126B58 *);
extern s32 func_8014E434(void);
extern s32 func_8014E5B4(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014E514(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_8014E48C(Unkstruct_80126B58 *a0);
extern s32 func_8014E6F8(Unkstruct_80126B58*);
extern s32 func_8014E6A0(void);
extern s32 func_8014E83C(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E790(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E6F8(Unkstruct_80126B58 *a0);
extern s32 func_8014E790(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E83C(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_8014E98C(Unkstruct_80126B58 *a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
extern s32 func_8014EE14(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014ED80(SubED80 *a0);
extern s32 func_8014EE14(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F24C(Unkstruct_80126B58*);
extern s32 func_8014F1F4(void);
extern s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F24C(Unkstruct_80126B58 *a0);
extern s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F468(void);
extern int func_8014F6F4(void);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 D_801152BC;
extern s32 func_8014F4C0(Unkstruct_80126B58 *arg0);
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_8014FC18(Unkstruct_80126B58 *self);
extern s32 func_8014FBC0(void);
extern s32 func_8014FC18(Unkstruct_80126B58 *self);
extern int func_8014FD54(int);
extern s32 func_8014FCFC(void);
extern int func_8014FD54(int param_1);
extern s32 func_80150170(Unkstruct_80126B58 *e);
extern s32 func_8014FE60(Unkstruct_80126B58 *e);
extern s32 func_8014FE60(Unkstruct_80126B58 *e);
extern s32 func_80135D20(s32 a0, s32 a1, void *a2);
extern s32 func_8014FFDC(s32 e, SVECTOR *a1, void *a2);
extern s32 func_80150150(s32 a, s32 b);
extern s32 func_801502EC(s32 e, SVECTOR *a1, void *a2);
extern s32 func_80150460(s32 e, s32 a1);
extern s32 func_80150170(Unkstruct_80126B58 *e);
extern s32 func_80150460(s32 a, s32 b);
extern s32 func_80150528(Unkstruct_80126B58 *arg0, void *arg1, void *arg2);
extern s32 func_801504D8(u16 *a0);
extern s32 func_80150528(Unkstruct_80126B58 *arg0, void *arg1, void *arg2);
extern void func_801506A4(s32 arg0, s32 arg1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_801506A4(s32 arg0, s32 arg1);
extern void func_80150820(s32 a0, s32 a1);
extern void func_8015086C(int param_1);
extern s32 func_801508B4(s32 a0);
extern s32 func_8015094C(s32 a0);
extern s32 func_80021174(s32 a0, s32 a1);
extern s32 func_8015094C(s32 param_1);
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
extern void func_80151664(s32 a0v);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void func_80153C18(void);  /* fleet canon: K&R empty prototype — engine_core.h:75/:1682 define it (void); a prototyped (s32) decl would be `conflicting types` here, and the arg still passes in $a0 under default promotions, so codegen is unchanged. */
extern void func_80151664(s32 a0v);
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
extern void func_801519C8(Unkstruct_80126B58 *arg0);
extern void func_80151C54(s32 a0);
extern void func_801542DC(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015BDD0(Unkstruct_80126B58 *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern u8 D_800D46E4[];
extern void func_80151AE4(Unkstruct_80126B58 *arg0);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80151B98(int param_1);
extern void func_80153C18(void);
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
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void func_80152C80(s32* a0);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void func_80153320(void *a0);
extern void func_801533A4(s32 a0);
extern void func_8015335C(s32 a0);
extern void func_80153410(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_5(Unkstruct_80126B58 *a0);
extern void func_80153550(s32 a0);
extern void func_801534D8(Unkstruct_80126B58 *a0);
extern s32 func_8014ED28();
extern void (*D_8011DB28)(s32 a0);
extern s32 func_801536DC(s32 param_1);
extern s32 func_80153978(s32 a0, u16 *src);
extern s32 func_80133784(s32 a0, SVECTOR *src, SVECTOR *dst);
extern s32 func_801539F8(Unkstruct_80126B58 *a0, void *a1);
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
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern void func_80153D7C(s32 param_1);
extern void func_8015410C(s32 a0);
extern void func_80153E00(Unkstruct_80126B58 *param_1);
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
extern void func_801550FC(s32 arg0);
extern s32 func_8001D150(s32, s32);
extern void func_8001D130(int, int);
extern void func_80155150(Unkstruct_80126B58 *param_1);
extern s32 guess_g_PlayerTmdList[]; // Names ledger: config/names.tsv guess_g_PlayerTmdList
extern void func_801552F4(Unkstruct_80126B58 *a0);
extern void func_80155344(Unkstruct_80126B58 *a0);
extern s32 func_80155394(s32 *a0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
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
extern void func_80156044(int param_1, int param_2);
extern S801563EC *func_801563EC(u16 idx);
extern s32 func_80029B4C(s32 a0, s32 a1);
extern s32 func_80029BC8(s32 a0, s32 a1);
extern s32 func_80029C44(s32 a0, s32 a1);
extern s32 func_8015640C(s32 a0, s32 a1);
extern u16 D_8012693A;
extern u16 D_801152B8;
extern u32 func_8015616C(s32 param_1, u16 param_2);
extern u16 guess_RollActorEventValue(u16 param_1);
extern S801563EC * func_801563EC(u16 idx);
extern s32 func_801564B0(Unkstruct_80126B58 *a0);
extern s32 D_801151E0[];
extern s32 func_801565C0(s32 arg0);
extern SVECTOR D_80126AF0[];
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80156A14(Unkstruct_80126B58 *a0);
extern void func_80156648(Unkstruct_80126B58 *a0);
extern void func_80156B74(Unkstruct_80126B58 *param_1, u32 param_2, u8 *param_3);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_80156670(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, u16 param_6);
extern u8 D_8011DAD8[];
extern void func_801567BC(s32 a0);
extern Unkstruct_8013B83C D_80128120[];
extern Unkstruct_8013B83C D_80128138[];
extern u8 D_80126730[];
extern void func_80156848(s32 param_1, Rec14_80156044 *param_2, s32 arg2);
extern void func_80156A1C(s32 param_1, s32 param_2);
extern s32 D_801150E0[];
extern void func_80156A88(s32 a0, Rec14_80156044 *a1);
extern void func_80156ECC(int param_1, int param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5);
extern void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3);
extern s32 func_80135004(s32 a0, Unkstruct_801343C4 *a1, SVECTOR *a2);
extern u32 func_801571C4(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801575E4(Unkstruct_80126B58 *a0);
extern void func_801574DC(s32 *a0);
extern void func_80157544(void *a0);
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
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
void func_801578C0(s32 a0);
extern void func_80157788(s32 *a0);
extern void func_80157808(s32 *a0);
extern void func_801577C8(s32 *param_1);
extern void func_801578C0(s32 a0);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_8014ED28();
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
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
extern void func_80157D74(u16 *a0);
extern void func_80157DC4(Unkstruct_80126B58 *a0);
extern void func_80157FC4(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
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
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern s32 func_80159464(void);
extern int func_800D0F8C(int a0);
extern void func_8016F0E4(Unkstruct_80126B58 *p);
extern s32 func_800D0F4C(s32 a0);
extern void func_80158814(void *a0);
extern void func_80158638(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void func_80158AE4(Unkstruct_80126B58 *a0);
extern void func_80158AB4(void *a0);
extern s32 D_80078EC8;
extern void func_8016F264(void);
extern void func_80165840(void);
extern void func_801658DC(void);
extern void func_80165A78(Unkstruct_80126B58 *arg0);
extern void func_80158AE4(Unkstruct_80126B58 *a0);
extern void func_80158BB0(void *arg0);
extern s32 func_80159404(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80158C40(s32 *a0);
extern void func_80158CD8(Unkstruct_80126B58 *a0);
extern s32 func_80159434(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80158D60(Unkstruct_80126B58 *a0);
extern M2C_UNK D_800D5904;
extern void func_80158E24(Unkstruct_80126B58 *a0);
extern int rand(void);
extern void func_80158F00(int param_1);
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern s32 func_80159464(void);
extern void func_801594E8(Unkstruct_80126B58 *, s32);
extern void func_80158FA4(s32 param_1);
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
extern u8 guess_g_StartPromptText[]; // Names ledger: config/names.tsv guess_g_StartPromptText
extern void func_80159120(Unkstruct_80126B58 *a0);
extern void func_801592CC(Unkstruct_80126B58 *a0);
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void func_80159698(void *a0);
extern s32 func_801596D4(Dst *a0);
extern void func_80174B6C(void);
extern void func_8013C938(void);
extern void func_8002850C(s32, s32, s32);
extern void guess_SetFlatLightOrDefault(s32, void *);
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void func_80159A20(unsigned char *param_1);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void func_8015A2A0(s32 a0);
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);



/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */
extern s16 currentLocationId;

extern s32 func_80149D9C(Unkstruct_80126B58 *a0);
extern void func_80149FA8(void);
extern s32 func_80149FB0(s32 a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_8014A048(Unkstruct_80126B58 *param_1);
extern void func_8014A218(void);
extern s32 guess_TryStartCircleAction(s32*);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *a0);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *a0);
extern s32 func_801498E0(s32 *a0);
extern s32 func_80149954(Unkstruct_80126B58 *s0);
extern s32 guess_IsSquareOrTrianglePressed(s32 *a0);
extern void func_800CCCC0(Unkstruct_80126B58 *a0);
extern s32 guess_IsR1Held(Unkstruct_80126B58 *a0);
extern void guess_EnterState11(s32 *a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpState(void);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_8015AC48(s32 a0);
extern int func_80148AFC(void *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 func_8016F1C4(void);
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern void guess_SetAnimFromIndex(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_80148824(Unkstruct_80126B58 *arg0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_8014D738(void);
extern void guess_EnterState9(s32 *a0);
extern s32 func_8014E934(Unkstruct_80126B58 *_arg0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern s32 func_80161278(void *a0);
extern void func_80161C24(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);

/* $v0 at exit: result of 0x800CCCC0 or result of guess_SaveGroundedPos or result of guess_EnterJumpState or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80149FA8 or result of func_8014A218 or result of func_8015ABD4 or result of func_8015AC48 or result of guess_EnterState9 or result of guess_EnterState11 or result of func_80161278 or result of func_80161B18 or result of func_80161B84 or result of guess_TryStartCircleAction; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015A3C8+0x794>` at +0xA4, ov_SC02_037 objdump */
s32 func_8015A3C8(arg0)
s32 arg0;
{

    extern void (*D_801862A8[])(void *);
    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 D_800D5428;
    extern u8 D_8018622C[];
    s32 min;
    s32 grav;
    s32 hi;
    s32 t;
    s32 lo1;
    s32 lo2;
    s32 sv;
    u8 *p;

    p = &guess_g_PlayerRecord;
    if (currentLocationId == 0x302A) {
        min = -0xC0000;
        grav = -0x4000;
        hi = 0;
    } else {
        min = -0xB0000;
        grav = -0x1000;
        hi = 0;
    }

    if (func_80149D9C(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))func_80149FA8)(arg0);
        return;
    }
    ((void (*)(s32))func_80149FB0)(arg0);
    if (((s32 (*)(s32))func_80161B84)(arg0) != 0) {
        return;
    }
    if (((s32 (*)(s32))func_80161B18)(arg0) != 0) {
        return;
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D5428) {
        if (func_8014A048(arg0) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8014A218)(arg0);
            return;
        }
    }
    if (((s32 (*)(s32))guess_TryStartCircleAction)(arg0) != 0) {
        return;
    }
    switch (((s32 (*)(s32))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (((s32 (*)(s32))guess_IsSquarePressed)(arg0) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(s32))guess_IsTrianglePressed)(arg0) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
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
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            func_800CCCC0(arg0);
            return;
        }
        break;
    }

    if (guess_IsR1Held(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState11)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterJumpState)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsDirectionHeld)(arg0) == 0) {
        sv = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        guess_SpawnSmallObjectType2(arg0, 1);
        ((void (*)(s32, s32))guess_SetState)(arg0, 0);
        ((void (*)(s32))func_80159B70)(arg0);
        if (func_8015ABD4(arg0, sv, min) != 0) {
            func_8015AC48(arg0);
        }
        return;
    }

    ((void (*)(s32))func_80148AFC)(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unk44.u & 0x200) {
        if (((Unkstruct_80126B58 *)arg0)->unk23C == 0) {
            guess_SetAnim(arg0, 0xA);
            guess_SetTexAnim(arg0, 0x1C);
        }
        ((void (*)(s32, s32))guess_SetMoveVector)(arg0, (s32)&(*(s32 *)&D_8018622C));
        guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0);
    } else {
        switch (((Unkstruct_80126B58 *)arg0)->unkA9) {
        case 0x41:
            guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, grav);
            if (((Unkstruct_80126B58 *)arg0)->unk23C == 0) {
                if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 4) {
                    if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x40000) {
                        ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x40000;
                    }
                } else if (func_8016F1C4() == 0) {
                    if ((*(s16 *)(p + 0x26) < 0x20) || (*(s16 *)(p + 0x2E) < 0x20)) {
                        if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x40000) {
                            ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x40000;
                        }
                    } else if ((*(s16 *)(p + 0x26) < 0x40) || (*(s16 *)(p + 0x2E) < 0x30)) {
                        if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x80000) {
                            ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x80000;
                        }
                    }
                }
                if (((Unkstruct_80126B58 *)arg0)->unk2C.val < min) {
                    ((Unkstruct_80126B58 *)arg0)->unk2C.val = min;
                }
                if (((Unkstruct_80126B58 *)arg0)->unk2C.val >= hi) {
                    ((Unkstruct_80126B58 *)arg0)->unk2C.val = hi;
                }
                lo1 = -0x94000;
                t = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
                if (t < lo1) {
                    guess_SetAnim(arg0, 8);
                } else if (t < -0x70000) {
                    ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 7, func_8015AB7C(arg0) & 0xFFFF);
                } else {
                    guess_SetAnim(arg0, 6);
                }
            }
            break;
        case 0x53:
        case 0x73:
            ((Unkstruct_80126B58 *)arg0)->unk2C.val = (min * (((s32 (*)(s32))func_80148824)(arg0) & 0xFF)) / 127;
            if (func_8016F1C4() == 0) {
                if ((*(s16 *)(p + 0x26) < 0x40) || (*(s16 *)(p + 0x2E) < 0x30)) {
                    if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x80000) {
                        ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x80000;
                    }
                }
                if ((*(s16 *)(p + 0x26) < 0x20) || (*(s16 *)(p + 0x2E) < 0x20)) {
                    if (((Unkstruct_80126B58 *)arg0)->unk2C.val < -0x40000) {
                        ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x40000;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk2C.val < min) {
                ((Unkstruct_80126B58 *)arg0)->unk2C.val = min;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk2C.val >= hi) {
                ((Unkstruct_80126B58 *)arg0)->unk2C.val = hi;
            }
            guess_SetVelocityFromMoveVector(arg0);
            if (((Unkstruct_80126B58 *)arg0)->unk23C == 0) {
                lo2 = -0x94000;
                t = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
                if (t < lo2) {
                    guess_SetAnim(arg0, 8);
                } else if (t < -0x70000) {
                    ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 7, func_8015AB7C(arg0) & 0xFFFF);
                } else {
                    guess_SetAnim(arg0, 6);
                }
            }
            break;
        }
    }

    ((void (*)(s32))guess_ApplyVelocity)(arg0);
    if ((min >= ((Unkstruct_80126B58 *)arg0)->unk2C.val) && !(guess_g_FrameCounter & 7)) {
        guess_SpawnSmallObjectType2(arg0, 2);
    }
    if (((s32 (*)(s32))func_8014D738)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState9)(arg0);
        return;
    }
    if (((s32 (*)(s32))func_8014E934)(arg0) != 0) {
        ((void (*)(s32))func_80155440)(arg0);
        guess_SetAnim(arg0, 0x12);
        guess_SetTexAnim(arg0, 0x17);
        ((Unkstruct_80126B58 *)arg0)->unk23C = 1;
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk23C != 0) {
            func_801553C0(arg0);
            guess_SetAnim(arg0, 6);
            guess_SetTexAnim(arg0, 0x21);
        }
        ((Unkstruct_80126B58 *)arg0)->unk23C = 0;
    }
    if (((s32 (*)(s32))func_80161278)(arg0) == 0) {
        if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x2000) {
            func_80161C24(arg0, ((Unkstruct_80126B58 *)arg0)->unk16E);
        }
        ((void (*)(s32))func_80172608)(arg0);
        ((void (*)(s32))guess_SaveGroundedPos)(arg0);
    }
}

#include "../shared/ov/func_8015AB7C.h"


#include "../shared/ov/func_8015ABD4.h"


void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void func_80161CD0(int param_1, unsigned int param_2);

extern s32 D_8018623C;

void func_8015AC48(s32 a0)
{
    s32 r = a0;
    guess_SetAnim(r, 0x9);
    guess_SetMoveVector((s32 *)r, &D_8018623C);
    func_80161CD0(r, *(u16 *)((char *)r + 0x16E));
}


#include "../shared/ov/func_8015AC90.h"


#include "../shared/ov/func_8015ACC4.h"


extern void func_8015AD3C(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015AD08.h"




#define SHARED_FN func_8015AD3C
#include "../shared/ov/cls_145c35db8a31.h"
#undef SHARED_FN


#include "../shared/ov/func_8015AD78.h"


#include "../shared/ov/func_8015ADB0.h"



/* func_8015AE2C (ov_SC01_077_after, 562 ins, jtbl_801D8B54) — Phase 26 crack
 * Entity main-update dispatcher: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default
 * block — out-of-range falls to the after-switch join), then movement/clamp/decay tail.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — ×134 template-safe.
 *
 * match_one: MATCH (562 ins). rtu_match (whole-TU): MATCH (562 ins) — see func_8015AE2C.md
 * for the two TU-side prerequisites (engine_core.h DEFINE_func_8015BEC4 extern must drop its
 * `(void)` prototype, and the def must stay K&R) plus the jtbl_carve trailing-pad-word note.
 *
 * Signature: `s32` return + K&R def are REQUIRED by the TU, byte-neutral vs void/ANSI here
 * (both verified MATCH 562): engine_core.h's thunk DEFINE_func_8015BEC4 does
 * `return func_8015AE2C();` (s32, zero-arg call) — only an unprototyped K&R def coexists
 * with that call. §41d does not bite on this body (it has early `return;`s).
 *
 * jtbl_801D8B54 = 7 entries [0,1,2,6]->0x8015AEE4  [3]->0x8015AFE0  [4]->0x8015AFF0
 * [5]->0x8015B000, bound `sltiu 7`, default(out-of-range) -> 0x8015B044 (after-switch).
 * The raw dlabel's 8th word 0x00000000 is NOT a table entry: it is the original TU's
 * intra-TU `.align 3` pad between consecutive jtbls (B34/B54/B74 chain) — the compiled
 * object emits exactly 28 B; the pad must stay in the raw post-carve data piece.
 */
extern void (*D_801862A8[])(void *);
extern s32 func_80161A60(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 func_80149FB0(s32 a0);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 func_80149C08(Unkstruct_80126B58 *arg0);
extern void func_801577C8(s32 *param_1);
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern s32 func_8015B7B4(s32 a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015B8F8(Unkstruct_80126B58 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s32 func_801498E0(s32 *a0);
extern s32 func_80149954(Unkstruct_80126B58 *s0);
extern s32 guess_IsSquareOrTrianglePressed(s32 *a0);
extern void func_800CCCC0(Unkstruct_80126B58 *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern s32 func_8015B858(u8 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_AddVertSpeedClamped(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_800CF8B4(void);
extern s32 guess_GetCameraYaw(void *a0);
extern int func_80148AFC(void *a0);
extern s32 guess_GetCameraRelativeYaw(Unkstruct_80126B58 *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void func_80147A30(void *a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_ClearMoveVector(void *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_80172644(Unkstruct_80126B58 *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetAnimFromIndex(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);
extern void func_800CCB78(s32 a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80161488(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern s32 func_8014A674(Unkstruct_80126B58 *a0);
extern s32 func_8014E434(void);
extern void func_8015CC40(s32 *a0);
extern s32 func_8014A69C(Unkstruct_80126B58 *a0);
extern s32 func_8014E6A0(void);
extern void func_8015CF8C(s32 *a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern s32 D_800D4E94;
extern s32 D_800D4ED4;
extern u8 D_800D4F8C[];
extern s32 D_800D4A9C;
extern s32 D_800D4B48;

/* $v0 at exit: result of 0x800CCCC0 or result of guess_NextStep or result of func_801577C8 or result of func_8015CC40 or result of func_8015CF8C or result of func_801725A4 or andi $v0, $s1, 0x5 at ov_SC02_037:0x8015B5D4; no byte-neutral return: `return 0;` moved `bnez s1,<func_8015AE2C+0x8b4>` at +0x7F8, ov_SC02_037 objdump */
s32 func_8015AE2C(arg0)
s32 arg0;
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_800D4BE0[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s16 guess_g_CameraRelativeYaw; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    s32 flag;
    s32 r;
    s32 lim;
    s32 doit;
    s32 t;

    flag = 0;
    if ((func_80161A60(arg0) != 0) && (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) && (((Unkstruct_80126B58 *)arg0)->unk34 >= 0)) {
        flag = 1;
        if (((Unkstruct_80126B58 *)arg0)->unk5C == 0) {
            ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
            ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
            ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
        }
        ((Unkstruct_80126B58 *)arg0)->unk5C = 1;
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk5C = 0;
    }
    ((void (*)(s32))func_80149FB0)(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unk1B0 == 0) {
        switch (((s32 (*)(s32))func_801619A4)(arg0)) {
        case 0:
        case 1:
        case 2:
        case 6:
            if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) {
                if (func_80149C08(arg0) != 0) {
                    D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                    ((void (*)(s32))func_801577C8)(arg0);
                    return;
                }
            }
            if ((((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4E94) &&
                (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4ED4) &&
                (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
                if (func_8015B6F4(arg0) == 0) {
                    ((void (*)(s32))func_8015B7B4)(arg0);
                }
            } else {
                if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
                    guess_SetTexAnim(arg0, 0x22);
                    ((void (*)(s32))func_8015B8F8)(arg0);
                    ((Unkstruct_80126B58 *)arg0)->unk44.u &= ~2;
                    if (flag != 0) {
                        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3B, arg0, 0, 0);
                    }
                }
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
                D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                func_800CCCC0(arg0);
                return;
            }
            break;
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk44.u & 2) {
        ((void (*)(s32, s32))func_80155FF8)(arg0, ((Unkstruct_80126B58 *)arg0)->unk1AA);
    } else {
        if ((((Unkstruct_80126B58 *)arg0)->unk240.val == 0) && (((s32 (*)(s32))func_8015B858)(arg0) != 0)) {
            ((Unkstruct_80126B58 *)arg0)->unk240.val += 1;
        }
        if ((((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) && (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000)) {
            ((void (*)(s32))func_8015B8F8)(arg0);
        } else if ((((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4A9C) ||
                   (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4B48)) {
            if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
                if (((Unkstruct_80126B58 *)arg0)->unk34 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unkB8.u += 1;
                }
            }
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk1C6 != 0) {
        if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) {
            guess_AddVertSpeed(arg0, 0xFFFE6000);
        } else {
            guess_AddVertSpeed(arg0, 0x1A000);
        }
        lim = 0x40000;
        if ((((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4E94) &&
            (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4ED4) &&
            (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
            lim = 0xC0000;
        }
        if (((Unkstruct_80126B58 *)arg0)->unk34 < -lim) {
            ((Unkstruct_80126B58 *)arg0)->unk34 = -lim;
        } else if (lim < ((Unkstruct_80126B58 *)arg0)->unk34) {
            ((Unkstruct_80126B58 *)arg0)->unk34 = lim;
        }
        guess_ApplyVertSpeed(arg0);
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk34 < 0) {
            if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) {
                guess_AddVertSpeedClamped(arg0, 0xFFFF0000);
            }
            guess_AddVertSpeedClamped(arg0, 0x10000);
        }
    }
    if (func_800CF8B4() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((aCameraRelativeYaw_u) + guess_GetCameraYaw(arg0)) & 0xFFF;
    }
    if (flag == 0) {
        if ((u8)((s32 (*)(s32))func_80148AFC)(arg0)) {
            (guess_g_CameraRelativeYaw) = guess_GetCameraRelativeYaw(arg0);
            ((void (*)(s32, s32))guess_SetWaitTimer_2)(arg0, 4);
            if (((Unkstruct_80126B58 *)arg0)->unk2C.val > -0x80000) {
                ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x80000;
                func_80147A30(arg0, -0x10000, 0xBA000);
            } else {
                func_80147A30(arg0, -0x1000, 0xBA000);
            }
        } else {
            if (guess_TickWaitTimer_2(arg0) != 0) {
                guess_ClearMoveVector(arg0);
            }
        }
        guess_SetVelocityFromMoveVector(arg0);
        ((void (*)(s32))guess_ApplyVelocity)(arg0);
        if (((Unkstruct_80126B58 *)arg0)->unk1C6 == 0) {
            guess_AddVertSpeed(arg0, 0x1A000);
            guess_ApplyVertSpeed(arg0);
        }
    } else {
        ((void (*)(s32))func_80172644)(arg0);
        if ((u8)((s32 (*)(s32))func_80148AFC)(arg0)) {
            (guess_g_CameraRelativeYaw) = guess_GetCameraRelativeYaw(arg0);
            guess_ClearMoveVector(arg0);
            guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0xFFFF4000);
            ((Unkstruct_80126B58 *)arg0)->unk50 += ((Unkstruct_80126B58 *)arg0)->unk10.val;
            ((Unkstruct_80126B58 *)arg0)->unk54 += ((Unkstruct_80126B58 *)arg0)->unk14;
            ((Unkstruct_80126B58 *)arg0)->unk58 += ((Unkstruct_80126B58 *)arg0)->unk18.val;
            if (((Unkstruct_80126B58 *)arg0)->unk50 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk50 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk50 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk50 = -0xBA000;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk54 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk54 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk54 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk54 = -0xBA000;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk58 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk58 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk58 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk58 = -0xBA000;
            }
            ((Unkstruct_80126B58 *)arg0)->unk10.val = ((Unkstruct_80126B58 *)arg0)->unk50;
            ((Unkstruct_80126B58 *)arg0)->unk14 = ((Unkstruct_80126B58 *)arg0)->unk54;
            ((Unkstruct_80126B58 *)arg0)->unk18.val = ((Unkstruct_80126B58 *)arg0)->unk58;
            ((void (*)(s32))guess_ApplyVelocity)(arg0);
        } else {
            doit = 0;
            if (((Unkstruct_80126B58 *)arg0)->unk50 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk50 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk50 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk50 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk50 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk50 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk54 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk54 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk54 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk54 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk54 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk54 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk58 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk58 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk58 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk58 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk58 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk58 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
                    }
                }
            }
            if (doit != 0) {
                ((Unkstruct_80126B58 *)arg0)->unk10.val = ((Unkstruct_80126B58 *)arg0)->unk50;
                ((Unkstruct_80126B58 *)arg0)->unk14 = ((Unkstruct_80126B58 *)arg0)->unk54;
                ((Unkstruct_80126B58 *)arg0)->unk18.val = ((Unkstruct_80126B58 *)arg0)->unk58;
                ((void (*)(s32))guess_ApplyVelocity)(arg0);
            }
            if (!(((Unkstruct_80126B58 *)arg0)->unk44.u & 2)) {
                ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 0xF, 0x12);
            }
        }
        t = (s32)func_8014C050(arg0, 0x3B);
        if (t != 0) {
            func_800CCB78(t);
        }
        if ((((Unkstruct_80126B58 *)arg0)->unk1C8.u & 0x1F) == 0) {
            ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3C, arg0, 0, 0);
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk1B0 != 0) {
        if (((Unkstruct_80126B58 *)arg0)->unk1B0 == 1) {
            guess_SetTexAnim(arg0, 0x22);
            guess_SetAnim(arg0, 0xF);
        } else {
            ((void (*)(s32, s32))guess_SetAnimScript)(arg0, ((Unkstruct_80126B58 *)arg0)->unk1B4);
        }
    }
    r = ((s32 (*)(s32))func_80161488)(arg0);
    if (r & 5) {
        ((Unkstruct_80126B58 *)arg0)->unk44.u &= ~2;
        if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4A9C) {
            guess_SetAnim(arg0, 0xE);
        } else {
            guess_SetAnim(arg0, 0x10);
        }
        ((void (*)(s32))guess_NextStep)(arg0);
    }
    if (r == 0) {
        if ((((s32 (*)(s32))func_8014A674)(arg0) != 0) && (((s32 (*)(s32))func_8014E434)(arg0) != 0)) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8015CC40)(arg0);
        } else if ((((s32 (*)(s32))func_8014A69C)(arg0) != 0) && (((s32 (*)(s32))func_8014E6A0)(arg0) != 0)) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8015CF8C)(arg0);
        } else {
            ((void (*)(s32))func_801725A4)(arg0);
        }
    }
}

#include "../shared/ov/func_8015B6F4.h"


#include "../shared/ov/func_8015B7B4.h"




extern int func_8014A51C(int param_1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);

s32 func_8015B858(u8 *a0)
{
    extern u8 D_800D4BE0[];
    extern s32 D_8011F730;

    if (((Unkstruct_80126B58 *)a0)->unk1C6 != 0) {
        return 0;
    }
    if (((Unkstruct_80126B58 *)a0)->unk240.val != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014A51C)() == 0) {
        return 0;
    }
    ((Unkstruct_80126B58 *)a0)->unk23C = ((Unkstruct_80126B58 *)a0)->unkB4.val;
    CAST_WIDTH(u8, a0, 0x244) = ((Unkstruct_80126B58 *)a0)->unkBC;
    guess_SetVertSpeed((s32 *)a0, 0xFFF20000);
    guess_SetAnimScript((s32 *)a0, (s32)D_800D4BE0);
    D_8011F730 |= 2;
    return 1;
}


#include "../shared/ov/func_8015B8F8.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (271/271, pin-free, zero asm). The ONLY residual is DEF-SIDE plumbing, and it is now named exactly: the in-TU instantiation `DEFINE_func_8015BEE4()` (engine_core.h:1851-1855) expands to `extern s32 func_8015B950(s32 arg0);` INSIDE ov_SC01_077_jr_8015AE2C.c, ~14 lines BELOW this definition, so the 1-param def collides with a `(void)` prototype -> `conflicting types for func_8015B950` (.run/bank_func_8015B950.log). §73 PARAMS axis / T0. Surgical fix = §65b de-macroize that ONE instantiation (blast radius: this TU); the fleet-wide `(void)`->`()` header edit is §63 and must be R22-validated.
/* func_8015B950 (ov_SC01_077_jr_8015AE2C, 271 ins, jtbl_801D8B74) — SESSION-21 re-verified
 *
 * ── ROUND-2 INDEPENDENT RE-VERIFICATION (2026-07-27, fresh agent, §88e discipline) ─────────────
 *   match_one : MATCH (271 ins) against the CURRENT tree — §87 staleness re-checked today.
 *   .text size: compiled .text = 0x43C = 1084 B = 271 ins, EXACTLY the target's declared 0x43C
 *               ("nonmatching func_8015B950, 0x43C"). So this is NOT a §83a length drift hiding
 *               behind a zero count — the count is over equal-length streams.
 *   jtbl      : RE-DECODED MECHANICALLY, not inherited. Compiled .rodata = 0x1C = 28 B = 7 words,
 *               7x R_MIPS_32 -> .text with implicit addends [58,58,58,E0,F0,100,58]; +0x8015B950
 *               = [8015B9A8, 8015B9A8, 8015B9A8, 8015BA30, 8015BA40, 8015BA50, 8015B9A8].
 *               Diffed word-for-word against asm/ov_SC01_077/data/tail14.data.s:15-23 — 7/7 identical.
 *   symcheck  : SYMS-DIFF target=35 draft=34, sole MISSING = jtbl_801D8B74. This is the §81 jr
 *               FALSE POSITIVE, re-confirmed here by reading the relocs: gcc emits its OWN table and
 *               references it with R_MIPS_HI16/LO16 against the SECTION `.rodata` (t.o +0x40/+0x48),
 *               so the splat's dlabel NAME can never appear in the draft object's relocation set.
 *               Nothing is dropped and nothing is invented: the draft's other 34 symbols are exactly
 *               the target's other 34.
 *   FAMILY    : the x138 remap is clean and §84-safe. Every sibling is 271 ins with an IDENTICAL
 *               callee set; only THREE names vary per overlay — the two data labels and the jtbl:
 *                 ov_SC01_077  D_8018623C / D_801862A8 / jtbl_801D8B74
 *                 ov_SC03_099  D_80185A50 / D_80185ABC / jtbl_801BD898
 *                 ov_SC06_008  D_80187E44 / D_80187EB0 / jtbl_801A8734
 *               The pair is always +0x6C apart, and NO literal in this draft encodes that distance
 *               (both labels are referenced by name), so there is no §84 derived-offset hazard.
 *               D_8011F9C4 is fleet-constant (main-EXE data) and must NOT be remapped.
 *
 * match_one: MATCH (271 ins) against the CURRENT tree (§87 staleness re-checked, 2026-07-27).
 * PIN-FREE, zero asm, offset-pure (s32 arg0 + raw offsets) — x138 template-safe.
 * Provenance: this is the Phase-26 crack (.run/phase26-cracks/func_8015B950.c) re-gated verbatim,
 * with ONE deliberate change: the definition's return type void -> s32.
 *   - `void func_8015B950(s32 arg0)` : MATCH (271 ins)   [the Phase-26 form]
 *   - `s32  func_8015B950(s32 arg0)` : MATCH (271 ins)   [shipped — §3a-1 void->s32 is byte-neutral]
 * The fleet/engine_core.h canonical decl is `extern s32 func_8015B950(s32 arg0);` (engine_core.h:1852),
 * and the last bank attempt (.run/bank_func_8015B950.log) died on `conflicting types for
 * func_8015B950`. Shipping the s32 return kills the §73 RETURN axis for free and leaves only the
 * cheap T0 PARAMS axis for the ladder (fix_header_decl.py / --fix-def-sig / cast_call_sites).
 * Both forms are byte-identical, so the orchestrator may swap the return type back at zero cost.
 *
 * SYMBOLS (§58 rules 1/2 — all splat spellings, all verified present):
 *   D_801862A8    asm/ov_SC01_077/data/tail.data.s:4355 (the state-handler vtable)
 *   D_8018623C    asm/ov_SC01_077/data/tail.data.s:4293
 *   D_8011F9C4    main-EXE data; spelled `extern s32 D_8011F9C4;` in 5+ already-banked TUs
 *   jtbl_801D8B74 asm/ov_SC01_077/data/tail14.data.s:15 (compiler jump table — not named in C)
 *
 * JTBL VERIFIED (§8a gate): compiled .rodata = exactly 0x1C B / 7 words, 7x R_MIPS_32 .text with
 * addends [0x58,0x58,0x58,0xE0,0xF0,0x100,0x58] -> +0x8015B950 = [B9A8,B9A8,B9A8,BA30,BA40,BA50,
 * B9A8] == the original words at 0x801D8B74..0x801D8B8C. Bound `sltiu $v0,$v1,0x7` matches.
 * The raw dlabel's 8th word 0x00000000 is NOT an entry — it is the intra-TU `.align 3` pad of the
 * B34/B54/B74 jtbl chain; the object can never emit it (maspsx drops .align), so it must stay in
 * the post-carve RAW data piece (the §53/§62/§81 carve chain applies at bank time).
 *
 * Same family as the TU's own already-matched func_8015AE2C: 7-case switch on ((s32 (*)(s32))func_801619A4)()
 * (0/1/2/6 shared, 3/4/5 own, no default block — out-of-range and every `break` fall to the
 * after-switch join), then a chain of "state handler" tests, each dispatching
 * D_801862A8[*(u16*)arg0](arg0) and returning.
 *
 * THREE LEVERS (draft -> MATCH in 3 compiles):
 *
 * 1. PROLOGUE CONSTANT = an INITIALIZED LOCAL, not a literal in the compare.
 *    Target opens with `lui $s2, 0xFFF5` in the *prologue*, used once ~200 ins later in
 *    `slt $v0,$s2,$s1`. No gcc-2.7.2 pass hoists a (set reg const_int) across basic blocks
 *    (loop.c needs a loop; cse/combine/sched never move insns between BBs) — so the insn must
 *    have been EMITTED in the first BB, i.e. the constant is a local initialized at the top of
 *    the function. cse then cannot fold it back into the compare: the `slt` operand predicate is
 *    `arith_operand`, which rejects a CONST_INT wider than 16 bits, so validate_change fails and
 *    the pseudo survives. Its live range spans every call -> global.c gives it a callee-saved reg.
 *    Writing `z > -0xB0000` inline instead emits the `lui` into the branch delay slot next to the
 *    compare (caller-saved $v0) and the function is 1 insn short. => `s32 lim = -0xB0000;` at top.
 *
 * 2. `lh` vs `lhu`: a short->short copy is a pure HImode move and gcc emits `lhu`. The target's
 *    `lh $v0,0x26($s0)` means the value passed through an SImode (int) temp: expand makes
 *    (set (reg:SI) (sign_extend (mem:HI))) + (set (mem:HI) (subreg:HI ...)), and combine cannot
 *    merge them (the merged form is mem<-mem, which no movhi accepts) so the sign-extending load
 *    survives. => route both halfword copies through the `s32 t` temp.
 *
 * 3. THE `goto` LAYOUT — dodging jump.c's store-flag conversion (jump.c:1005-1065).
 *    An if/else chain writing 0/1 into `doit` makes gcc collapse the last pair into
 *    `sltiu $v0,$v0,1`. jump.c fires that conversion when the insn immediately after a
 *    conditional jump is a lone `SET pseudo, CONST_INT` whose following simplejump targets the
 *    SAME label as the branch (jump.c:1038 `reallabelprev == temp || ... JUMP_LABEL(temp4) ==
 *    JUMP_LABEL(insn)`) — exactly the shape of `if (c) x=0; else x=1;`.
 *    The target instead cross-jumps ALL the `doit=0` exits into ONE shared block placed after the
 *    `doit=1` fall-through; reorg's fill_slots_from_thread then COPIES that single set into all
 *    three branch delay slots and redirects each branch past it (which is why `addu $v0,$zero,
 *    $zero` appears 3x in delay slots and the shared block vanishes). A `goto zero;` / `goto one;`
 *    chain expresses that layout directly, and each conditional jump is then followed by a
 *    compare/call rather than a lone const set, so the store-flag conversion never triggers.
 *    GENERAL RULE: multiple predicates that all assign the SAME constant to one flag => write
 *    them as `goto` to a shared assignment, never as an if/else ladder.
 */


/* $v0 at exit: result of 0x800CCCC0 or result of guess_StartChargedSquareAction or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80159B70 or result of guess_EnterState11 or result of func_80161208 or result of func_80161B18 or result of func_80161CD0 or result of func_801725A4 or addiu $v0, $zero, 0x1 at ov_SC02_037:0x8015BB98 or negu $v0, $v0 at ov_SC02_037:0x8015BC34; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015B950+0x424>` at +0x20, ov_SC02_037 objdump */
s32 func_8015B950(s32 arg0)
{

    s16 sp10[4];
    s16 sp18[4];
    s32 t;
    s32 z;
    s32 doit;
    s32 lim = -0xB0000;

    if (((s32(*)())func_80161B18)() != 0) {
        return;
    }
    switch (((s32 (*)(s32))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (((s32 (*)(s32))guess_IsSquarePressed)(arg0) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(s32))guess_IsTrianglePressed)(arg0) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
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
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            func_800CCCC0(arg0);
            return;
        }
        break;
    }
    if (guess_IsR1Held(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState11)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsChargedSquarePressed)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_StartChargedSquareAction)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterJumpState)(arg0);
        if (((u8)((s32 (*)(s32))func_80148AFC)(arg0)) == 0) {
            ((void(*)(s32))guess_ClearMoveVector)(arg0);
        }
        if ((CAST_WIDTH(s32, arg0, 0x24) | ((Unkstruct_80126B58 *)arg0)->unk2C.val) != 0) {
            guess_SetAnim(arg0, 0xF);
        } else {
            ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 0xD, 6);
        }
        ((Unkstruct_80126B58 *)arg0)->unk238.val = 1;
        return;
    }
    if (((s32 (*)(s32))guess_IsDirectionHeld)(arg0) != 0) {
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = 0;
        t = ((Unkstruct_80126B58 *)arg0)->unk24.i.hi;
        sp18[0] = t;
        sp18[1] = 0;
        t = *(s16 *)(arg0 + 0x2E);
        sp18[2] = t;
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32, s32))guess_SetState)(arg0, 1);
        ((void (*)(s32))func_8015A264)(arg0);
        t = -(((s32 (*)(s16 *, s16 *))func_80013294)(sp10, sp18) << 0x10);
        if (t < ((Unkstruct_80126B58 *)arg0)->unk2C.val) {
            ((Unkstruct_80126B58 *)arg0)->unk2C.val = t;
        }
        return;
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32, s32))guess_SetState)(arg0, 0);
        ((void (*)(s32))func_80159B70)(arg0);
        return;
    }
    z = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
    if (guess_GetPlayerControlScript() != 0) {
        goto zero;
    }
    if (z <= lim) {
        goto one;
    }
    if (D_8011F9C4 == 0) {
        goto zero;
    }
    if (((u8)((s32(*)(s32))guess_TestGameFlag)(0x21)) != 0) {
        goto zero;
    }
one:
    doit = 1;
    goto join;
zero:
    doit = 0;
join:
    if (doit != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32, s32))guess_SetState)(arg0, 0);
        ((void (*)(s32))func_80159B70)(arg0);
        guess_SetAnim(arg0, 9);
        ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &D_8018623C);
        ((void (*)(s32, s32))func_80161CD0)(arg0, ((Unkstruct_80126B58 *)arg0)->unk16E);
        return;
    }
    if (((s32(*)(s32))func_80161208)(arg0) == 0) {
        ((void (*)(s32))func_801725A4)(arg0);
    }
}

#include "../shared/ov/func_8015BD8C.h"


#include "../shared/ov/func_8015BDD0.h"


#include "../shared/ov/func_8015BE04.h"




#define SHARED_FN func_8015BE38
#include "../shared/ov/cls_5ffcbdb81b58.h"
#undef SHARED_FN


#include "../shared/ov/func_8015BE74.h"


#include "../shared/ov/func_8015BE94.h"


extern s32 func_8015AE2C(s32);
#include "../shared/ov/func_8015BEC4.h"


extern s32 func_8015B950(s32 arg0);
#include "../shared/ov/func_8015BEE4.h"


#include "../shared/ov/func_8015BF04.h"


#include "../shared/ov/func_8015BF48.h"


extern void func_8015BFF4(void *a0);
#include "../shared/ov/func_8015BF7C.h"


#include "../shared/ov/func_8015BFB0.h"




void func_8015BFF4(void *a0) {

    extern void (*D_80186428[])(void);
    D_80186428[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* §71 sibling-first: this is DEFINE_func_8015C0C4 (src/shared/engine_core.h L8919)
 * with the two globals replaced by the second parameter and <<6 -> <<7.
 * The explicit temporary `t` keeps the first lh ahead of the 0x238 store.
 *
 * Signature is the fleet canon `(s32 *a0, s32 a1)` declared by
 * DEFINE_func_8015BFB0 (engine_core.h L16218) — a private `(s32, s16 *)`
 * definition also match_one-MATCHes but breaks the real TU with
 * `conflicting types`.  The s16 reads are cast at the use site. */

#include "../shared/ov/func_8015C030.h"


#include "../shared/ov/func_8015C08C.h"


#include "../shared/ov/func_8015C0C4.h"



extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_NextStep(void *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern int func_80148AFC(void *a0);
extern s32 func_80149FB0(s32 a0);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014D738(void);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);



/* $v0 at exit: result of guess_NextStep or result of guess_TickWaitTimer_2 or result of func_8014F3E8 or result of func_8015BE94 or result of func_8015C0C4 or result of guess_EnterState9 or andi $v0, $a0, 0x4000 at ov_SC02_037:0x8015C284; no byte-neutral return: `return 0;` moved `beqz a0,<func_8015C128+0x1b0>` at +0x14C, ov_SC02_037 objdump */
s32 func_8015C128(s32 param_1) {

    extern void (*D_801862A8[])(void *);

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern void guess_EnterState9(s32*);

    int sp10[3];
    int sp20[3];
    int temp_s0;
    int temp_v0;

    ((void(*)())func_80149FB0)();
    if (((int(*)(int))func_80148AFC)(((int)param_1)) & 0xFF) {
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = -0x4000;
        ((void(*)(int, int *, int *))func_8001382C)(((Unkstruct_8015C128_6 *)*(int *)(((int)param_1) + 0x20))->head.unk10.w.unk12.s, sp10, sp20);
        ((Unkstruct_8015C128_3 *)param_1)->unk234.val += sp20[0];
        ((Unkstruct_8015C128_3 *)param_1)->unk238.val += sp20[1];
        ((Unkstruct_8015C128_3 *)param_1)->unk23C += sp20[2];
    }
    ((void(*)(int, int *, int *))func_8001382C)((short)(-((Unkstruct_8015C128_3 *)param_1)->unk20.m->head.unk10.w.unk12.u),
                  (int *)(((int)param_1) + 0x234), sp20);
    ((void(*)(int, int *))guess_SetMoveVector)(((int)param_1), sp20);
    guess_SetVelocityFromMoveVector(((int)param_1));
    ((void(*)(int))guess_ApplyVelocity)(((int)param_1));
    if (!(guess_g_FrameCounter & 3)) {
        ((void(*)(int, int))guess_SpawnSmallObjectType2)(((int)param_1), 1);
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x65F);
    }
    if (((int(*)(int))func_8014D738)(((int)param_1)) != 0) {
        D_801862A8[((Unkstruct_8015C128_3 *)param_1)->unk0](((int)param_1));
        ((void (*)(int))guess_EnterState9)(((int)param_1));
        return;
    }
    temp_s0 = ((int(*)(int))func_8014CC28)(((int)param_1));
    temp_v0 = ((int(*)(int))func_8014F3E8)(((int)param_1));
    if (temp_v0 != 0) {
        if ((temp_v0 & 0xFF00) != 0x4000) {
            ((void(*)(int, int))guess_SetWaitTimer_2)(((int)param_1), 6);
            ((void(*)(int))guess_NextStep)(((int)param_1));
            return;
        }
        if ((temp_v0 & 0x4000) && ((int(*)(int))guess_TickWaitTimer_2)(((int)param_1)) != 0) {
            ((void(*)(int, int))guess_SetState)(((int)param_1), 4);
            ((void(*)(int))func_8015C0C4)(((int)param_1));
        }
    } else if (temp_s0 == 0) {
        D_801862A8[((Unkstruct_8015C128_3 *)param_1)->unk0](((int)param_1));
        ((void(*)(int, int))guess_SetState)(((int)param_1), 3);
        ((void(*)(int))func_8015BE94)(((int)param_1));
    }
}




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
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern void (*D_801862A8[])(void *);
    s32 iVar2;
    u32 uVar4;
    s32 vin[4];
    s32 vout[4];

    func_80149FB0(arg0);
    if (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterJumpState)(arg0);
        return;
    }
    switch (((s32 (*)(s32))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 6:
        if (((s32 (*)(s32))guess_IsSquarePressed)(arg0) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(s32))guess_IsTrianglePressed)(arg0) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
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
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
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
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState9)(arg0);
        return;
    }
    iVar2 = ((s32 (*)(s32))func_8014CC28)(arg0);
    uVar4 = ((u32 (*)(s32))func_8014F3E8)(arg0);
    if (uVar4 != 0) {
        if ((uVar4 & 0x4000) == 0) {
            if (guess_TickWaitTimer_2(arg0) != 0) {
                D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                guess_SetState((s32 *)arg0, 0);
                func_80159BE4(arg0);
            }
        } else {
            guess_SetState((s32 *)arg0, 4);
            func_8015C0C4(arg0);
        }
    } else {
        if (iVar2 == 0) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            guess_SetState((s32 *)arg0, 3);
            ((void (*)(s32))func_8015BE94)(arg0);
        }
    }
}

void func_8015C6A4(void) {
}

#include "../shared/ov/func_8015C6AC.h"


extern void func_8015C714(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015C6E0.h"




#define SHARED_FN func_8015C714
#include "../shared/ov/cls_9e05b01e804c.h"
#undef SHARED_FN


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


void func_8015C7E4(u16 *param_1)
{

    extern void (*D_801862A8[])(void*);
    extern int D_8018624C;
    s32 iVar1;
    u32 uVar2;

    iVar1 = ((s32 (*)(u16 *))func_80161B18)(param_1);
    if ((iVar1 == 0) && (iVar1 = ((s32 (*)(u16 *))func_80161B84)(param_1), iVar1 == 0)) {
        iVar1 = ((s32 (*)(u16 *))guess_IsConfirmPressed)(param_1);
        if (iVar1 != 0) {
            ((void (**)(u16*))D_801862A8)[*param_1](param_1);
            ((void (*)(u16 *))guess_EnterJumpState)(param_1);
        } else {
            uVar2 = ((s32 (*)(u16 *))guess_GetPadHeld)(param_1);
            if (((uVar2 & 0x80) == 0) && (iVar1 = ((s32 (*)(u16 *))guess_IsDirectionHeld)(param_1), iVar1 == 0)) {
                ((void (**)(u16*))D_801862A8)[*param_1](param_1);
                ((void (*)(u16 *, s32))guess_SetState)(param_1, 0);
                ((void (*)(u16 *))func_80159B70)(param_1);
            } else {
                iVar1 = ((s32 (*)(u16 *))func_80161240)(param_1);
                if (iVar1 == 0) {
                    iVar1 = ((s32 (*)(u16 *))guess_TickWaitTimer_2)(param_1);
                    if (iVar1 != 0) {
                        ((void (*)(u16 *))func_80148AAC)(param_1);
                        ((void (*)(u16 *, void *))guess_SetMoveVector)(param_1, &D_8018624C);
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


void func_8015C944(int param_1) {

    extern void (*D_801862A8[])();
    func_80149FB0(param_1);
    guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0);
    ((void (*)(int))guess_ApplyVelocity)(param_1);
    ((void (*)(int))func_8014D738)(param_1);
    if (((Unkstruct_80126B58 *)param_1)->unk170 == 0) {
        (*D_801862A8[*(unsigned short *)param_1])(param_1);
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


void func_8015CA28(u16 *param_1) {

    extern void (*D_801862A8[])(void*);
    extern int D_8018624C;
    ((void (*)(void))func_80149FB0)();
    if (((int (*)(u16 *))func_80161B18)(param_1) != 0) return;
    if (((int (*)(u16 *))func_80161B84)(param_1) != 0) return;
    if (((int (*)(u16 *))guess_IsConfirmPressed)(param_1) != 0) {
        ((void (**)(u16*))D_801862A8)[*param_1](param_1);
        ((void (*)(u16 *))guess_EnterJumpState)(param_1);
        return;
    }
    if ((((u32 (*)(u16 *))guess_GetPadHeld)(param_1) & 0x80) != 0 || ((int (*)(u16 *))guess_IsDirectionHeld)(param_1) != 0) {
        if ((((int (*)(u16 *))func_80148AAC)(param_1) & 0xff) != 0) {
            ((void (*)(u16 *, int, int, int))guess_AddMoveVectorThenSetVelocity)(param_1, 0, 0, 0);
            ((void (*)(u16 *))guess_ApplyVelocity)(param_1);
        }
        if (((int (*)(u16 *))func_8014D738)(param_1) != 0) {
            ((void (*)(u16 *, void *))guess_SetMoveVector)(param_1, &D_8018624C);
            ((void (*)(u16 *, int))guess_SetWaitTimer_2)(param_1, 0x14);
            ((void (*)(u16 *, int))guess_SetStep)(param_1, 2);
        }
        if (CAST_ALIAS(int, param_1, 0xb8) != 0)
            goto do161240;
    }
    ((void (**)(u16*))D_801862A8)[*param_1](param_1);
    ((void (*)(u16 *, int))guess_SetState)(param_1, 0);
    ((void (*)(u16 *))func_80159B70)(param_1);
    return;
do161240:
    ((void (*)(u16 *))func_80161240)(param_1);
}


#include "../shared/ov/func_8015CB94.h"


void func_8015CBCC(void) {
}

void func_8015CBD4(void) {
}

void func_8015CBDC(void) {
}

void func_8015CBE4(void) {
}

void func_8015CBEC(void) {
}

void func_8015CBF4(void) {
}

void func_8015CBFC(void) {
}

void func_8015CC04(void) {
}

#include "../shared/ov/func_8015CC0C.h"


#include "../shared/ov/func_8015CC40.h"




#define SHARED_FN func_8015CC74
#include "../shared/ov/cls_a58474051bb1.h"
#undef SHARED_FN


#include "../shared/ov/func_8015CCB0.h"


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





/* $v0 at exit: result of guess_ClearMoveVector or result of guess_SetMoveVector or result of func_80159B70 or result of func_801725E0; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1E4, ov_SC02_037 objdump */
s32 func_8015CD20(s32 arg0) {

    extern void (*D_801862A8[])(void *);
    extern u8 D_8018625C;
    extern u8 D_8018644C;
    extern u8 D_8018645C;

    s32 temp_v0;
    s32 var_v0;
    Unkstruct_8001C9D0 *sp;

    ((void(*)())func_80149FB0)();
    if (((s32(*)(Unkstruct_80126B58 *))guess_IsConfirmPressed)(((Unkstruct_80126B58 *)arg0)) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](((Unkstruct_80126B58 *)arg0));
        ((Unkstruct_80126B58 *)arg0)->unk1BC.s = 0xA;
        ((s32(*)(Unkstruct_80126B58 *))guess_EnterJumpStateAndLaunch)(((Unkstruct_80126B58 *)arg0));
        if (((s32(*)(Unkstruct_80126B58 *))func_80148AFC)(((Unkstruct_80126B58 *)arg0)) & 0xFF) {
            ((void(*)(Unkstruct_80126B58 *, u8 *))guess_SetMoveVector)(((Unkstruct_80126B58 *)arg0), &D_8018625C);
        } else {
            ((void(*)(Unkstruct_80126B58 *))guess_ClearMoveVector)(((Unkstruct_80126B58 *)arg0));
        }
        return;
    }
    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk234.val;
    if (temp_v0 == 0) {
        if (((s32(*)(Unkstruct_80126B58 *))guess_IsDownHeld)(((Unkstruct_80126B58 *)arg0)) != 0) {
            ((void(*)(Unkstruct_80126B58 *, u8 *))guess_SetMoveVector)(((Unkstruct_80126B58 *)arg0), &D_8018644C);
            ((void(*)(Unkstruct_80126B58 *))guess_SetVelocityFromMoveVector)(((Unkstruct_80126B58 *)arg0));
            ((void(*)(Unkstruct_80126B58 *))guess_ApplyVelocity)(((Unkstruct_80126B58 *)arg0));
            ((void(*)(Unkstruct_80126B58 *, s32))guess_SetAnim)(((Unkstruct_80126B58 *)arg0), 0x15);
            sp = ((Unkstruct_80126B58 *)arg0)->unk20.m;
            var_v0 = sp->head.unk10.w.unk12.u - 0xAA;
            goto block_13;
        }
        if (((s32(*)(Unkstruct_80126B58 *))func_8014891C)(((Unkstruct_80126B58 *)arg0)) != 0) {
            ((void(*)(Unkstruct_80126B58 *, u8 *))guess_SetMoveVector)(((Unkstruct_80126B58 *)arg0), &D_8018645C);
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
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](((Unkstruct_80126B58 *)arg0));
        ((void(*)(Unkstruct_80126B58 *, s32))guess_SetState)(((Unkstruct_80126B58 *)arg0), 0);
        ((void(*)(Unkstruct_80126B58 *))func_80159B70)(((Unkstruct_80126B58 *)arg0));
    } else {
        ((void(*)(Unkstruct_80126B58 *))func_801725E0)(((Unkstruct_80126B58 *)arg0));
    }
}


#include "../shared/ov/func_8015CF24.h"


#include "../shared/ov/func_8015CF58.h"


#include "../shared/ov/func_8015CF8C.h"




#define SHARED_FN func_8015CFC0
#include "../shared/ov/cls_1c2e7e7ab16c.h"
#undef SHARED_FN


#include "../shared/ov/func_8015CFFC.h"


extern s32 func_80012A60(s32 a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (uVar1 pinned $s3, uVar5 pinned $s1; param_1->s2, iVar4->s0 fall out)


void func_8015D01C(int param_1)
{
    extern s32 func_801725F4(Unkstruct_80126B58 *a0);
    extern int D_800D550C;
    short new_var2;
    unsigned short new_var;
    extern int D_8018646C;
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
    *((int *) (param_1 + 0x38)) = ((int) (&D_8018646C)) | 0x40000000;
    ((void (*)(int)) func_801725F4)(param_1);
    ((void (*)(int)) guess_NextStep)(param_1);
}




// @class: struct
// @unstuck(P36): none — MATCH (pending gate)

extern s32 func_80149FB0(s32 a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_8014E6A0(void);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);

void func_8015D104(void *arg0) {

    extern void (*D_801862A8[])(void *);
    ((void (*)(void))func_80149FB0)();
    ((void (*)(void *))func_8014FA04)(arg0);
    if (((s32 (*)(void *))func_8014E6A0)(arg0) == 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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


void func_8015D1B8(s32 *a0)
{

    extern void (*D_801862A8[])(void*);
    extern s32 D_80186488;
    extern s32 D_8018648C;
    extern s32 D_801864D0;
    extern s32 D_800D4C14;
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
        ((void (**)(s32*))D_801862A8)[((Unkstruct_80126B58 *)a0)->unk0](a0);
        ((void (*)(s32 *))guess_EnterJumpStateAndLaunch)(a0);
        guess_SetAnimScript(a0, (s32)&D_800D4C14);
        guess_SetWaitTimer_2(a0, 0x10);
        {
            u32 t = keep & 0xFFF; /* L3: unsigned value, signed guard -> bgez + srl */
            if ((s32)t < 0) {
                t += 0x1FF;
            }
            p = &D_801864D0; /* L4 + scheduling: the `la` must precede the srl/sll pair */
            off = (t >> 9) * 8;
        }
        *p = *(s32 *)((u8 *)&D_80186488 + off);
        ((void (*)(s32 *, s32))guess_SetMoveVector)(a0, (s32)(p - 2)); /* 0x801893D8 == &D_801864D0[-2] (no label there) */
        guess_SetVertSpeed(a0, *(s32 *)((u8 *)&D_8018648C + off));
        guess_PlaySoundUnlessSkipped(0x5EA);
    } else {
        ((void (*)(s32 *))func_8014FA04)(a0);
        if (((s32 (*)(s32 *))func_8014E6A0)(a0) == 0) {
            ((void (**)(s32*))D_801862A8)[((Unkstruct_80126B58 *)a0)->unk0](a0);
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
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern void *memcpy(void *dst, const void *src, u32 n);


void func_8015D380(Unkstruct_80126B58 *a0) {

    extern s32 D_801864D8;
    s16 out[4];
    s32 buf[8];
    Unkstruct_80126B58 *s1 = a0;
    s32 *s0 = buf;
    ((void (*)(void *))func_80013F3C)((void *)s0);
    ((void (*)(void *, s32))func_80012558)((void *)s0, s1->unk20.m->head.unk10.w.unk12.s);
    ((void (*)(void *, s32))func_800126C4)((void *)s0, s1->unk20.m->head.unk10.w.unk10.s);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)((void *)s0, (void *)&D_801864D8, (void *)out);
    memcpy((void *)((s32)s1 + 0x138), (void *)out, 8);
}



// @class: plumbing
// @unstuck(P36): none — MATCH


extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

void func_8015D414(int param_1)
{

    extern unsigned char D_801855BC[];
    *(unsigned char *)(param_1 + 0x1bd) = 8;
    *(unsigned char **)(param_1 + 0x38) = D_801855BC;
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


extern void (*D_801864E0[])(void *a0);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC02_037 objdump */
s32 func_8015D4E8(void *a0)
{
    D_801864E0[*(u16 *)((s32)a0 + 2)](a0);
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


void func_8015D5E8(int param_1)
{

    extern unsigned char D_801864EC[];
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
                (short)((signed char)D_801864EC[iVar2] +
                        *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0xc));
            iVar2 = ((Unkstruct_80126B58 *)param_1)->unk234.val;
            ((Unkstruct_80126B58 *)param_1)->unk234.val = iVar2 + 1;
            *(short *)(iVar1 + 10) =
                (short)((signed char)D_801864EC[iVar2] +
                        *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0xe));
            iVar2 = ((Unkstruct_80126B58 *)param_1)->unk234.val;
            ((Unkstruct_80126B58 *)param_1)->unk234.val = iVar2 + 1;
            *(short *)(iVar1 + 0xe) =
                (short)((signed char)D_801864EC[iVar2] +
                        *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0x10));
            guess_TransformPosByObjMatrix(param_1, iVar1 + 4);
        }
    }
}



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
extern void func_8015C714(Unkstruct_80126B58 *);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);


void func_8015D738(void *arg0) {
    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_801864EC[];

    extern u8 D_8018626C[];
    extern u8 D_8018627C[];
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
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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
        ((void (*)(void *, void *))guess_SetMoveVector)(arg0, &D_8018626C);
    } else {
        ((void (*)(void *, s32))guess_SetAnim)(arg0, 0x1A);
        ((void (*)(void *, void *))guess_SetMoveVector)(arg0, &D_8018627C);
    }
    ((void (*)(void *))guess_SetVelocityFromMoveVector)(arg0);
    ((void (*)(void *))guess_ApplyVelocity)(arg0);
    s1 = (s32)((Unkstruct_80126B58 *)arg0)->unk178;
    *(s16 *)(s1 + 6) = (s16)((s8)D_801864EC[((Unkstruct_80126B58 *)arg0)->unk234.val] + *(u16 *)(*(s32 *)(s1 + 0x78) + 0xc));
    *(s16 *)(s1 + 0xa) = (s16)((s8)D_801864EC[((Unkstruct_80126B58 *)arg0)->unk234.val + 1] + *(u16 *)(*(s32 *)(s1 + 0x78) + 0xe));
    *(s16 *)(s1 + 0xe) = (s16)((s8)D_801864EC[((Unkstruct_80126B58 *)arg0)->unk234.val + 2] + *(u16 *)(*(s32 *)(s1 + 0x78) + 0x10));
    ((void (*)(void *, void *))guess_TransformPosByObjMatrix)(arg0, (void *)(s1 + 4));
    *(s16 *)(*(s32 *)(s1 + 0x20) + 0x12) = (((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk10.w.unk12.u + 0x800) & 0xFFF;
    if (((s32 (*)(void *))func_8014D738)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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

    extern void (*D_80186520[])(void);
    D_80186520[a0->unk2.u]();
}


#include "../shared/ov/func_8015DB34.h"


extern void func_8015DCB8(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015DB6C.h"



// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern int func_8015DD74(Unkstruct_80126B58 *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015DCB8(Unkstruct_80126B58 *a0);

void func_8015DBD4(void *arg0) {

    extern void (*D_801862A8[])(void *);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x4000) {
        ((void (*)(void))func_8015DD74)();
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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

extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8015DCB8
#include "../shared/ov/cls_1cdb169b2160.h"
#undef SHARED_FN


#include "../shared/ov/func_8015DD74.h"


#include "../shared/ov/func_8015DDF0.h"


#include "../shared/ov/func_8015DE24.h"




void func_8015DE58(Unkstruct_80126B58 *a0) {

    extern void (*D_80186540[])(void);
    D_80186540[a0->unk2.u]();
}


#include "../shared/ov/func_8015DE94.h"


#include "../shared/ov/func_8015DECC.h"



// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern int func_8015E0D4(Unkstruct_80126B58 *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015E018(Unkstruct_80126B58 *a0);

void func_8015DF34(void *arg0) {

    extern void (*D_801862A8[])(void *);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x4000) {
        ((void (*)(void))func_8015E0D4)();
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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

extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8015E018
#include "../shared/ov/cls_1cdb169b2160.h"
#undef SHARED_FN


#include "../shared/ov/func_8015E0D4.h"


#include "../shared/ov/func_8015E150.h"


#include "../shared/ov/func_8015E184.h"


extern void (*D_80186560[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC02_037 objdump */
s32 func_8015E1B8(Unkstruct_80126B58 *a0)
{
    unsigned short idx = *(unsigned short *)((u8 *)a0 + 2);
    D_80186560[idx]();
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


void func_8015E344(u16 *param_1)
{

    extern void (*D_801862A8[])(void*);
    ((s32 (*)(void))func_8015E40C)();
    if (((s32 (*)(u16 *))func_80161B18)(param_1) == 0 &&
        ((s32 (*)(u16 *))func_80161B84)(param_1) == 0 &&
        ((s32 (*)(u16 *))func_80161208)(param_1) == 0) {
        if ((param_1[0x5c] & 0x4000) != 0) {
            ((void (*)(u16 *))func_8015E5B0)(param_1);
            ((Unkstruct_8015E344_2 *)param_1)->unk234.val = 1;
        }
        if ((param_1[0x5c] & 0x8000) != 0) {
            ((void (**)(u16*))D_801862A8)[param_1[0]](param_1);
            ((s32 (*)(u16 *, s32))guess_SetState)(param_1, 0);
            ((s32 (*)(u16 *))func_80159BE4)(param_1);
        }
    }
}


#include "../shared/ov/func_8015E40C.h"



// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); s16 v[3] array forces all 3 locals addressable (reload-from-stack), u16* psVar1 → lhu null/flag check


extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80013E94(void *a0, void *a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8015E4B0(Unkstruct_80126B58 *param_1)
{

    extern u16 D_80186570;
    extern u16 D_80186572;
    extern u16 D_80186574;
    extern s32 D_80186578;
    u16 *psVar1;
    s16 v[3];
    s32 local_10;

    psVar1 = ((u16 *)param_1->unk18C);
    if ((psVar1 != (u16 *)0) && (*psVar1 != 0)) {
        v[0] = D_80186570 + ((Unkstruct_8015E4B0_4 *)*(s32 *)(psVar1 + 0x3c))->unkC;
        v[1] = D_80186572 + ((Unkstruct_8015E4B0_4 *)*(s32 *)(psVar1 + 0x3c))->unkE * 2;
        v[2] = D_80186574 + ((Unkstruct_8015E4B0_4 *)*(s32 *)(psVar1 + 0x3c))->unk10;
        ((s32 (*)(void *, s16 *, s16 *))guess_ObjRotTransSV)(param_1, &v[0], &v[0]);
        ((s32 (*)(s32 *, s32 *))func_80013E94)(&D_80186578, &local_10);
        ((s32 (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x1f, param_1, v[0], v[1], v[2], local_10, 0);
    }
    return;
}


extern void func_8013C9C4(s32 *a0);
void func_8015E588(void) {

    extern s32 D_80186580;
    func_8013C9C4(&D_80186580);
}


#include "../shared/ov/func_8015E5B0.h"



// @class: struct
// @unstuck(P36): none — MATCH (clean -O2 reconstruction; table-of-fnptr indexed by param_1[0])


extern s32 func_80161208(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159BE4(Unkstruct_80126B58 *arg0);

/* function-pointer dispatch table */

void func_8015E698(u16 *param_1)
{

    extern void (*D_801862A8[])(void*);
    if (KR_AS(s32, func_80161208)() == 0 && (param_1[0x5c] & 0x8000) != 0) {
        ((void (**)(u16*))D_801862A8)[param_1[0]](param_1);
        ((void (*)(u16 *, s32))guess_SetState)(param_1, 0);
        ((void (*)(u16 *))func_80159BE4)(param_1);
    }
}


#include "../shared/ov/func_8015E714.h"


#include "../shared/ov/func_8015E84C.h"


#include "../shared/ov/func_8015E880.h"


#include "../shared/ov/func_8015E8B4.h"


extern void (*D_80186594[])(void);

#define SHARED_FN func_8015E8E8
#include "../shared/ov/cls_7c0d2e616b17.h"
#undef SHARED_FN


#include "../shared/ov/func_8015E924.h"


#include "../shared/ov/func_8015E95C.h"


#include "../shared/ov/func_8015E9B8.h"



extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80149D10(Unkstruct_80126B58 *a0);
extern void func_80175150(s32*);
extern void guess_ReturnPlayerToStandingState(s32, s32, s32);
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
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);  /* canonical no-proto (§17a-1) */
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);


void func_8015EA3C(void *arg0) {

    extern void (*D_801862A8[])(void *);
    extern s16 guess_g_CameraRelativeYaw; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    s32 invec[4];
    s32 outbuf[4];
    s32 temp;
    s32 r;

    if (!(((s32 (*)(void))guess_GetPadHeld)() & 8)) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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
    D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
    ((void (*)(void *))func_80175150)(arg0);
    return;
Lcase2:
    ((void (*)(s32, s32))guess_ReturnPlayerToStandingState)(((Unkstruct_80126B58 *)arg0)->unk21C, 0x01000000);
    return;
Ldefault:
    if (((s32 (*)(void *))guess_IsChargedSquarePressed)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *))guess_StartChargedSquareAction)(arg0);
        return;
    }
    if (func_80161B84(arg0) != 0) {
        return;
    }
    if (func_8014A4B4(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *))func_8014A4FC)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsSquarePressed)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *))guess_StartSquareAction)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsTrianglePressed)(arg0) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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


extern void (*D_8018659C[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC02_037 objdump */
s32 func_8015EE08(Unkstruct_80126B58 *a0)
{
    D_8018659C[a0->unk2.u]();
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


void func_8015EE7C(s32 param_1)
{

    extern int D_800D4C48;
    extern int D_8018628C;
    ((int (*)(void))guess_ClearStoodOnActor)();
    ((int (*)(int))guess_ClearTiltVectors)(param_1);
    ((int (*)(int, void *))guess_SetAnimScript)(param_1, &D_800D4C48);
    ((int (*)(int, void *))guess_SetMoveVector)(param_1, &D_8018628C);
    ((int (*)(int, int))guess_SetVertSpeed)(param_1, 0xFFF40000);
    ((int (*)(int))guess_NextStep)(param_1);
}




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

    extern void (*D_801862A8[])(void *);
    ((void (*)(void *, s32))guess_AddVertSpeed)(arg0, 0x10000);
    ((void (*)(void *))guess_ApplyVertSpeed)(arg0);
    ((void (*)(void *, s32, s32, s32))guess_AddMoveVectorThenSetVelocity)(arg0, 0, 0, 0x1000);
    ((void (*)(void *))guess_ApplyVelocity)(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (((s32 (*)(void *))func_80161418)(arg0) == 0) {
            ((void (*)(void *))func_801725A4)(arg0);
        }
    }
}


void func_8015EF9C(void) {
}

#include "../shared/ov/func_8015EFA4.h"


#include "../shared/ov/func_8015EFD8.h"


extern void (*D_801865A4[])(void);

#define SHARED_FN func_8015F00C
#include "../shared/ov/cls_93c3f3cc005c.h"
#undef SHARED_FN


#include "../shared/ov/func_8015F048.h"


#include "../shared/ov/func_8015F080.h"


extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8014AB5C(void);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_StartPadVibration(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 func_80161208(void *a0);  /* canonical no-proto (§17a-1) */
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);

void func_8015F118(void *a0) {

    extern s32 D_80062BE8;
    extern void (*D_801862A8[])(void *);
    u16 flag;

    ((Unkstruct_80126B58 *)a0)->unk44.u = CAST_SIGN(s32, (u8 *)a0, 0x44) | 2;
    flag = ((Unkstruct_80126B58 *)a0)->unkB8.u;
    if (flag == 0x8000) {
        (*D_801862A8[((Unkstruct_80126B58 *)a0)->unk0])(a0);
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


#include "../shared/ov/func_8015F2F0.h"




#define SHARED_FN func_8015F324
#include "../shared/ov/cls_b04b49452f54.h"
#undef SHARED_FN


#include "../shared/ov/func_8015F360.h"


#include "../shared/ov/func_8015F380.h"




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
extern s32 func_8014ED28();
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_801725B8(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_StartPadVibration(void*);
extern void guess_GetPlayerFramePointsA(s32, s32);
extern void guess_GetPlayerFramePointsB(s32, s32);

void func_8015F448(s32 arg0) {

    extern void (*D_801862A8[])(void *);

    extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
    extern s32 D_801865B4;
    extern s32 D_801865C4;
    extern s32 D_801865D4;
    s32 sp20[2];
    s32 sp28[2];

    if (((((Unkstruct_8015F448_2 *)arg0)->unk44.u & 0x100) && (func_80149884() != 0)) ||
        (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0)) {
        D_801862A8[((Unkstruct_8015F448_2 *)arg0)->unk0]((void *)arg0);
        ((Unkstruct_8015F448_2 *)arg0)->unk1BE = 0xA;
        ((void (*)(s32))guess_EnterJumpStateAndLaunch)(arg0);
        ((void (*)(s32, s32))guess_SetVertSpeed)(arg0, 0);
        return;
    }

    if (((Unkstruct_8015F448_2 *)arg0)->unk244.b.hi == 0) {
        if (((Unkstruct_8015F448_2 *)arg0)->unk244.b.lo == 0) {
            if (((s32 (*)(s32))guess_GetPadPressed)(arg0) & 0x10) {
                ((Unkstruct_8015F448_2 *)arg0)->unk244.b.lo = 1;
                ((Unkstruct_8015F448_2 *)arg0)->unk244.b.hi = 1;
            }
        } else if (((s32 (*)(s32))guess_GetPadPressed)(arg0) & 0x80) {
            ((Unkstruct_8015F448_2 *)arg0)->unk244.b.lo = 0;
            ((Unkstruct_8015F448_2 *)arg0)->unk244.b.hi = 1;
        }
    }

    if (((Unkstruct_8015F448_2 *)arg0)->unkB8.u & 0x3000) {
        if (((Unkstruct_8015F448_2 *)arg0)->unkB8.u & 0x2000) {
            ((void (*)(void *, void *))guess_GetPlayerFramePointsA)(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56D);
        } else {
            ((void (*)(void *, void *))guess_GetPlayerFramePointsB)(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56E);
        }
        ((void (*)(s32 *))guess_StartPadVibration)(&guess_g_RumblePatternShort);
        ((void (*)(s32, s32, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x25, arg0, ((Unkstruct_8015F448_2 *)arg0)->unk4.i.hi.s,
                      (s16)(((Unkstruct_8015F448_2 *)arg0)->unk8.i.hi.u - 0x14),
                      ((Unkstruct_8015F448_2 *)arg0)->unkC.i.hi.s, 0, 0);
        ((void (*)(s32, s32, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x25, arg0, ((Unkstruct_8015F448_2 *)arg0)->unk4.i.hi.s,
                      (s16)(((Unkstruct_8015F448_2 *)arg0)->unk8.i.hi.u - 0x14),
                      ((Unkstruct_8015F448_2 *)arg0)->unkC.i.hi.s, 1, 0);
    }

    if (((Unkstruct_8015F448_2 *)arg0)->unkB8.u & 0x8000) {
        if (((Unkstruct_8015F448_2 *)arg0)->unk244.b.hi != 0) {
            ((Unkstruct_8015F448_2 *)arg0)->unk244.b.hi = 0;
            ((Unkstruct_8015F448_2 *)arg0)->unkB8.u = ((Unkstruct_8015F448_2 *)arg0)->unkBA;
            if (((s32 (*)(s32))guess_IsDownHeld)(arg0) != 0) {
                ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &D_801865B4);
            } else {
                ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &D_801865C4);
            }
        }
    } else {
        ((Unkstruct_8015F448_2 *)arg0)->unk246.u = CAST_SIGN(u16, arg0, 6);
        ((Unkstruct_8015F448_2 *)arg0)->unk248.u = ((Unkstruct_8015F448_2 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_8015F448_2 *)arg0)->unk24A.u = CAST_SIGN(u16, arg0, 0xE);
        guess_SetVelocityFromMoveVector(arg0);
        ((void (*)(s32))guess_ApplyVelocity)(arg0);
        if (((s32 (*)(s32))func_8014F1F4)(arg0) != 0) {
            ((Unkstruct_8015F448_2 *)arg0)->unk4.i.hi.s = ((Unkstruct_8015F448_2 *)arg0)->unk246.u;
            ((Unkstruct_8015F448_2 *)arg0)->unk8.i.hi.u = ((Unkstruct_8015F448_2 *)arg0)->unk248.u;
            ((Unkstruct_8015F448_2 *)arg0)->unkC.i.hi.s = ((Unkstruct_8015F448_2 *)arg0)->unk24A.u;
        }
    }

    if (((s32 (*)(s32))func_8014FCFC)(arg0) == 0) {
        D_801862A8[((Unkstruct_8015F448_2 *)arg0)->unk0]((void *)arg0);
        ((Unkstruct_8015F448_2 *)arg0)->unk1BE = 0xA;
        ((void (*)(s32))guess_EnterJumpStateAndLaunch)(arg0);
        ((void (*)(s32, s32))guess_SetVertSpeed)(arg0, 0xFFE80000);
        ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &D_801865D4);
        ((void (*)(s32, s32))guess_SetWaitTimer_2)(arg0, 0x10);
        return;
    }

    func_8014ED28(arg0);
    func_8014FA04(arg0);
    ((void (*)(s32))func_801725B8)(arg0);
}


#include "../shared/ov/func_8015F738.h"


#include "../shared/ov/func_8015F76C.h"


#include "../shared/ov/func_8015F7A0.h"


extern void (*D_801865E4[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC02_037 objdump */
s32 func_8015F7D4(void *a0)
{
    D_801865E4[((Unkstruct_8015D4E8_2 *)a0)->unk2.u]();
}


#include "../shared/ov/func_8015F810.h"


#include "../shared/ov/func_8015F848.h"



extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern s32 func_80161208(void *a0);

void func_8015F89C(void *arg0) {

    extern void (*D_801862A8[])(void *);
    u16 flags = ((Unkstruct_80126B58 *)arg0)->unkB8.u;
    if (!(flags & 0x4000)) {
        if (flags & 0x8000) {
            D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
            guess_SetState(arg0, 0);
            func_80159B70(arg0);
            return;
        }
    } else {
        guess_SpawnObject(1, arg0, 0, -0x1E, 0, 0, 0, 0);
    }
    ((s32 (*)(void *))func_80161208)(arg0);
}


#include "../shared/ov/func_8015F948.h"



extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

void func_8015F9A4(void *arg0) {

    extern void (*D_801862A8[])(void *);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
    } else {
        ((s32 (*)(void *))func_80161208)(arg0);
    }
}


#define SHARED_FN func_8015FA24
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN


extern void func_8015FBE0(s32 *a0);
#include "../shared/ov/func_8015FA44.h"


#include "../shared/ov/func_8015FA78.h"




#define SHARED_FN func_8015FAAC
#include "../shared/ov/cls_a03bd53184e9.h"
#undef SHARED_FN



extern s32 func_801612B8(void *a0, s32 a1);
extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015FBE0(s32 *a0);

void func_8015FAE8(void *arg0) {

    extern void (*D_801862A8[])(void *);
    s32 v;

    v = func_801612B8(arg0, 0);
    if (v == 0 || v == 0x8000) {
        ((void (*)(void *))func_8016007C)(arg0);
        ((Unkstruct_8015FAE8_2 *)arg0)->unk184.u |= 0x80000000;
        D_801862A8[((Unkstruct_8015FAE8_2 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 3);
        ((void (*)(void *))func_8015BE94)(arg0);
    } else if ((v & 0x4000) != 0) {
        ((void (*)(void *))func_8016007C)(arg0);
        ((Unkstruct_8015FAE8_2 *)arg0)->unk184.u |= 0x80000000;
        D_801862A8[((Unkstruct_8015FAE8_2 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 4);
        ((void (*)(void *))func_8015C0C4)(arg0);
    } else {
        ((void (*)(void *))func_8015FBE0)(arg0);
    }
}



extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);


void func_8015FBE0(s32 *param_1)
{
    extern void (*D_801862A8[])(void *);
    extern u8 D_80078EC1;
    extern u16 D_801270C0;

    extern u8 D_800B9A17;
    if (param_1[0x61] < 0) {
        ((void (**)(s32 *))D_801862A8)[*(u16 *)param_1](param_1);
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


extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_8014BFF4(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

void func_8015FCC8(void *param_1) {

    extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
    extern void (*D_801862A8[])(void *);
    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        ((void (*)(void))func_8016007C)();
        D_801862A8[((Unkstruct_80126B58 *)param_1)->unk0](param_1);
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


extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 guess_OpenTextWindow(s32 a0);
extern void guess_NextStep(void *a0);

void func_8015FD74(int param_1)
{

    extern unsigned int D_80186604[];
    ((int (*)(int))guess_PlaySoundUnlessSkipped)(0x18);
    ((Unkstruct_8015FD74_2 *)param_1)->unk198 = guess_OpenTextWindow(D_80186604[*(unsigned char *)(param_1 + 0x1a0)]);
    ((int (*)(int))guess_NextStep)(param_1);
}


#include "../shared/ov/func_8015FDCC.h"



// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr-table dispatch + ushort struct fields)


extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80161208(void *a0);

void func_8015FE70(u16 *param_1)
{

    extern void (*D_801862A8[])(void*);
    if ((param_1[0x5c] & 0x8000) != 0) {
        if (param_1[0x5d] == 0) {
            ((void (**)())D_801862A8)[param_1[0]]();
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

    extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
    extern void (*D_801862A8[])(void *);
    extern u8 D_80078EC1;
    extern u8 D_80078EC2;
    extern u16 D_801270C0;
    s32 v2;
    u8 cur;

    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        ((void (*)(void))func_8016007C)();
        D_801862A8[((Unkstruct_80126B58 *)param_1)->unk0](param_1);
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


#include "../shared/ov/func_801600D0.h"


#include "../shared/ov/func_80160104.h"


extern void (*D_80186680[])(void);

#define SHARED_FN func_80160138
#include "../shared/ov/cls_a75aa3b41276.h"
#undef SHARED_FN


#include "../shared/ov/func_80160174.h"


#include "../shared/ov/func_801601AC.h"


#include "../shared/ov/func_801601E4.h"


#include "../shared/ov/func_80160244.h"



extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

void func_801602A4(s32 *a0) {

    extern void (*D_801862A8[])(void*);
    if (((Unkstruct_80126B58 *)a0)->unkB8.u == 0x8000) {
        ((void (**)())D_801862A8)[((Unkstruct_80126B58 *)a0)->unk0]();
        guess_SetTexAnim((s32)a0, 0x11);
        ((void (*)(s32, s32))guess_SetState)((s32)a0, 0);
        func_80159B70(a0);
    } else {
        ((s32 (*)(s32 *))func_80161208)(a0);
    }
}


void func_8016032C(void) {
}

#include "../shared/ov/func_80160334.h"


#include "../shared/ov/func_80160368.h"


extern void (*D_80186690[])(void);

#define SHARED_FN func_8016039C
#include "../shared/ov/cls_c54f9c50e7ac.h"
#undef SHARED_FN


#include "../shared/ov/func_801603D8.h"


#include "../shared/ov/func_80160410.h"








/* data */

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
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern s32  func_80161208(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8015F00C(Unkstruct_80126B58 *a0);

void func_80160534(u8 *p) {

    extern u8  D_80078EC0;
    extern u8  D_80078EBF;
    extern s16 guess_g_CameraRelativeYaw; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    extern void (*D_801862A8[])(void *);
    func_80149020((s32 *)p);
    func_80149034((s32 *)p);
    if ((D_80078EC0 & 0x7F) != 0 && (guess_GetPadPressed((s32 *)p) & 0x90) != 0) {
        if (D_80078EBF == 0x80) {
            D_801862A8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_SetState((s32 *)p, 0x13);
            func_8015F00C((s32 *)p);
            return;
        }
        if (guess_IsTrianglePressed((s32 *)p) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_StartTriangleAction((s32 *)p);
            return;
        }
    }
    if (guess_IsSquarePressed((s32 *)p) != 0) {
        D_801862A8[((Unkstruct_80126B58 *)p)->unk0](p);
        guess_StartSquareAction((s32 *)p);
        return;
    }
    if (guess_TickWaitTimer_2((s32)p) != 0) {
        if ((guess_GetPadHeld((s32 *)p) & 8) != 0) {
            D_801862A8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_SetState((s32 *)p, 0x11);
            func_8015E9B8((s32 *)p);
        } else {
            D_801862A8[((Unkstruct_80126B58 *)p)->unk0](p);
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
        D_801862A8[((Unkstruct_80126B58 *)p)->unk0](p);
        guess_SetState((s32 *)p, 9);
        func_8015C714(p);
    } else {
        ((s32 (*)(void *))func_80161208)(p);
    }
}


#include "../shared/ov/func_801607B8.h"


#include "../shared/ov/func_801607E4.h"


#include "../shared/ov/func_80160818.h"




void func_8016084C(void *a0) {

    extern void (*D_80186698[])(void);
    D_80186698[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80160888.h"


#include "../shared/ov/func_801608C0.h"



// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table folds %lo via extern array indexed by halfword)



extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_80160A74(s32 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

void func_80160920(unsigned short *param_1)
{

    extern void (*D_801862A8[])(void*);
    if ((((int (*)(void))guess_GetPadHeld)() & 8) == 0) {
        ((code *)D_801862A8)[*param_1](param_1);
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

void func_801609B8(u16 *param_1) {

    extern void (*D_801862A8[])(void*);
    if ((((u32 (*)(void))guess_GetPadHeld)() & 8) == 0) {
        ((void (**)(u16*))D_801862A8)[*param_1](param_1);
        ((void (*)(u16 *))func_80160A74)(param_1);
    } else {
        ((void (*)(u16 *))func_80161208)(param_1);
    }
}


#include "../shared/ov/func_80160A28.h"


#include "../shared/ov/func_80160A74.h"


#include "../shared/ov/func_80160ACC.h"


#include "../shared/ov/func_80160B00.h"


extern void (*D_801866A4[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC02_037 objdump */
s32 func_80160B34(Unkstruct_80126B58 *param)
{
    unsigned short index = *(unsigned short *)((unsigned char *)param + 2);
    D_801866A4[index]();
}


#include "../shared/ov/func_80160B70.h"


#include "../shared/ov/func_80160BB4.h"


#include "../shared/ov/func_80160C28.h"


#include "../shared/ov/func_80160CB4.h"



// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015DBD4 in same overlay; dispatch via D_801862A8 + guess_SetState/func_80159B70 tail, func_80161208 else)

extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

void func_80160D10(void *arg0) {

    extern void (*D_801862A8[])(void *);
    if (((Unkstruct_80126B58 *)arg0)->unk44.u & 0x10) {
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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
        D_801862A8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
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




#define SHARED_FN func_80160EA4
#include "../shared/ov/cls_ad9dc073fe58.h"
#undef SHARED_FN


#include "../shared/ov/func_80160EE0.h"


#include "../shared/ov/func_80160F00.h"


#include "../shared/ov/func_80160F70.h"


#include "../shared/ov/func_80160FE0.h"



// @class: struct
// @unstuck(P36): none — MATCH

extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);

void func_80161034(void *a0)
{

    extern void (*D_801862A8[])(void *);
    func_80149020(a0);
    D_801862A8[((Unkstruct_80126B58 *)a0)->unk0](a0);
    guess_SetState(a0, 0);
    func_80159B70(a0);
}


#include "../shared/ov/func_80161094.h"


void func_801610FC(void) {
}

#include "../shared/ov/func_80161104.h"




extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_GetCameraRelativeYaw(Unkstruct_80126B58 *a0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern s32 func_80161A60(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);

void func_80161124(void *a0)
{
    extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    u8 *self = (u8 *)a0;

    ((Unkstruct_80126B58 *)self)->unk24A.s = 0;
    ((void (*)(void))guess_SaveGroundedPos)();
    guess_ClearStoodOnActor(a0);
    guess_ClearTiltVectors((s32 *)a0);
    if (((Unkstruct_80126B58 *)self)->unk2C.val < (s32)0xFFF46000) {
        ((Unkstruct_80126B58 *)self)->unk2C.val = 0xFFF46000;
    }
    if ((CAST_WIDTH(s32, self, 0x24) | ((Unkstruct_80126B58 *)self)->unk2C.val) != 0) {
        guess_SetAnim((s32)self, 0xF);
    } else {
        guess_SetAnim((s32)self, 0xD);
    }
    guess_SetTexAnim((s32)self, 0x22);
    ((Unkstruct_80126B58 *)self)->unk5C = 0;
    ((Unkstruct_80126B58 *)self)->unk240.val = 0;
    guess_SetWaitTimer_2((s32 *)self, 4);
    guess_g_CameraRelativeYaw = guess_GetCameraRelativeYaw((s32)self);
    func_801553A8((s32 *)self);
    func_801725A4((u8 *)self);
    if (func_80161A60((s32)self) != 0) {
        guess_PlaySoundUnlessSkipped(0x8E1);
    }
}



extern s32 func_801612B8(void *a0, s32 a1);
extern s32 func_8016130C(void *a0, s32 a1);
s32 aF80161208(void *a0) __asm__("func_80161208");
#include "../shared/ov/func_80161208.h"


#include "../shared/ov/func_80161240.h"


#include "../shared/ov/func_80161278.h"


#include "../shared/ov/func_801612B8.h"


extern s32 func_80161240(void *a0);
extern s32 func_801612B8(void * a0, s32 a1);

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


extern s32 D_801152BC;

void func_801599A4(Unkstruct_80126B58 *a0);
void func_8015BDD0(Unkstruct_80126B58 *a0);
void func_8015BF48(s32 *a0);
void func_80015954(SVECTOR *a0, s32 a1);

#include "../shared/ov/func_80161374.h"


#include "../shared/ov/func_80161418.h"


#include "../shared/ov/func_80161450.h"


#include "../shared/ov/func_80161488.h"


#include "../shared/ov/func_801614E4.h"


#include "../shared/ov/func_8016151C.h"


#include "../shared/ov/func_80161554.h"


#include "../shared/ov/func_8016158C.h"


#include "../shared/ov/func_801615C4.h"


#include "../shared/ov/func_8016163C.h"


#include "../shared/ov/func_80161774.h"


void guess_SpawnSmallObjectType2(void *a0, s32 a1);
void func_80161D20(s32 a0, s32 a1);

#include "../shared/ov/func_80161888.h"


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


s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);

/* guess_TryStartCircleAction: when func_801497A8 sees Circle newly pressed (+0xAC & 0x20) and the action allowed, ends the current state and enters state 0x17; returns 1, else 0
 * Confidence low, xref chain: func_801497A8: +0xAC & 0x20 (Circle) unless state 0x1A or +0x44 & 0x404; then D_80180A1C[state](a0), func_801653B8: guess_SetState(a0, 0x17)
 * Names ledger: config/names.tsv guess_TryStartCircleAction */
s32 guess_TryStartCircleAction(s32 *a0)
{
    s32 result = func_801497A8(a0);
    if (result != 0) {
        func_801599A4(a0);
        ((void (*)(void *))func_80149864)(a0);
        return 1;
    }
    return 0;
}



extern void guess_PlaySoundUnlessSkipped(s32 arg0);

/* RECONCILE (§17a-1/§20): the TU already declares
 *   extern void func_80161C24(s32, s32);   (jr_8015C32C.c:1474 / :1417)
 * so the definition must use (int, int); the unsigned semantics of param_2
 * are restored by a cast at each use (codegen-neutral: sltiu + index math). */
void func_80161C24(Unkstruct_80126B58 *param_1, int param_2)
{

    extern unsigned short D_801866C4[];
    extern unsigned short D_801866C6[];

    if ((unsigned int)param_2 < 8) {
        if (param_1->unkDA != 0) {
            guess_PlaySoundUnlessSkipped(D_801866C4[(unsigned int)param_2 * 2]);
            param_1->unkDA = 0;
        } else {
            guess_PlaySoundUnlessSkipped(D_801866C6[(unsigned int)param_2 * 2]);
            param_1->unkDA = 1;
        }
    }
}




// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

extern void guess_PlaySoundUnlessSkipped(s32 arg0);

void func_80161C98(int param_1, u32 param_2)
{

    extern u16 D_801866E4[];
    if (param_2 < 8) {
        guess_PlaySoundUnlessSkipped(D_801866E4[param_2]);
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


void func_80161CD0(int param_1, unsigned int param_2)
{

    extern unsigned short D_801866F4;
    if (param_2 < 8) {
        if (func_800CF8B4() != 0) {
            guess_PlaySoundUnlessSkipped((&D_801866F4)[param_2]);
        }
    }
}


extern void guess_PlaySoundUnlessSkipped(s32 arg0);

void func_80161D20(s32 param_1, s32 param_2)
{
    extern u16 D_80186704[];
    if ((u32)param_2 < 8) {
        guess_PlaySoundUnlessSkipped(D_80186704[(u32)param_2]);
    }
    return;
}


#include "../shared/ov/func_80161D58.h"


extern s32 D_800AE6A8;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s32 D_80186748;
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32, s32);
extern void func_800D1734(void *);

void func_80161D88(s32 _arg0)
{
    if ((guess_g_CurrentEvent & 0x80FFFFFF) == 0 && (D_800AE6A8 & 0x80FFFFFF) == 0 &&
        (guess_TestGameFlag(0x141) & 0xFF) != 0) {
        guess_SetGameFlag(0x141, 0);
        guess_SetGameFlag(0x95, 1);
        func_800D1734(&D_80186748);
    }
}


extern s32 func_800291DC(s32);







void func_80161E08(s32 param_1) {
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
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
    extern u8 * D_801C8598[];
    extern u8 D_80186714[];
    extern u8 D_80186734[];
    extern u8 D_801C85A4[];
    extern u8 D_801C85CC[];
    extern u8 D_801C85E4[];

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
            p = D_801C8598[0] = base + 0x65A8;
            guess_SjisToGlyphCodes(&D_80186714, &D_801C85A4);
            func_8001CE28(p, &D_801C85A4);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x28;
        }

        if (guess_g_TargetTimeLabel2 == 0) {
            p = D_801C8598[1] = base + 0x65E0;
            guess_SjisToGlyphCodes(&D_80186734, &D_801C85CC);
            func_8001CE28(p, &D_801C85CC);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x30;
        }

        if (guess_g_TargetTimeDigits == 0) {
            p = D_801C8598[2] = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_801C85E4, 0x84);
            func_8001CE68(p, &D_801C85E4);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x10;
        }

        func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_801C85E4, 0x84);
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


void func_8016216C(void)
{

    extern int D_801C8598[];
    int *p;
    int i;

    func_800291C8(8, 0);
    i = 0;
    p = D_801C8598;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}



extern s32 func_800291DC(s32);

s32 func_801621CC(s32 arg0) {

    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
    extern u8 D_80078EB1;
    extern s32 D_80186748;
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
        return (s32)&D_80186748;
    }
    d = s1[0x39] - 1;
    i = 0;
    if (s0 <= 0) {
        return 0;
    }
    hi = (a2 >> 8) & 0xFF;
    last = s0 - 1;
    do {
        if ((s8)d < 0) {
            d = 0x17;
        }
        v = (s8)d;
        if (hi == v) {
            if (i != last) {
                return (s32)&D_80186748;
            }
            i++;
            if ((u32)s1[0x38] < (u32)(a2 & 0xFF)) {
                return (s32)&D_80186748;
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

void func_801622C4(void)
{

    extern int D_801C8598[];
    int *p;
    int i;

    ((int (*)(int, int))guess_SetGameFlag)(0x141, 1);
    ((int (*)(int, int))func_800291C8)(8, 0);
    i = 0;
    p = &D_801C8598;
    do {
        ((int (*)(int, int))guess_ZeroMemory)(*p, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}




void func_80162330(void *a0) {

    extern void (*D_8018676C[])(void);
    D_8018676C[((Unkstruct_80159698_2 *)a0)->unk15]();
}


#include "../shared/ov/func_8016236C.h"


#include "../shared/ov/func_801623B8.h"


#define SHARED_FN func_80162414
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN


extern s32 func_800291DC(s32);








/* $v0 at exit: result of func_80162760 or andi $v0, $s3, 0x8000 at ov_SC02_037:0x80162464 or andi $v0, $s3, 0x7FFF at ov_SC02_037:0x80162684; no caller reads $v0 (census unused); void failed to compile: void value not ignored as it ought to be */
s32 func_80162438(s32 _unused0) {
    extern u8 guess_g_ClockMinute; extern s16 aClockMinute_s __asm__("guess_g_ClockMinute"); // Names ledger: config/names.tsv guess_g_ClockMinute
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern s32 guess_SjisToGlyphCodes(void *, void *);
    extern void func_8001CE28(Unkstruct_800B5BD8 *, void *);
    extern void func_8001CE68(Unkstruct_800B5BD8 *, void *);
    extern void func_800242D0(s32, void *, s32);
    extern s32 guess_GetTimeUntilGameVar12(void);
    extern void func_80162760(void);
    extern u8 D_80186778[];
    extern s32 D_80186790;
    extern u8 D_801C85FC[];
    extern u8 D_801C8624[];
    extern u8 D_801C8640[];
    extern int D_801C85F0[];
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
            D_801C85F0[0] = (s32)(base + 0x65A8);
            item = base + 0x65A8;
            guess_SjisToGlyphCodes(D_80186778, D_801C85FC);
            func_8001CE28(item, D_801C85FC);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -guess_g_ScreenHeight / 2 + 0x28;
        }
        if (guess_g_TargetTimeLabel2 == 0) {
            D_801C85F0[1] = (s32)(base + 0x65E0);
            item = base + 0x65E0;
            guess_SjisToGlyphCodes(((u8 *)&D_80186790), D_801C8624);
            func_8001CE28(item, D_801C8624);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -guess_g_ScreenHeight / 2 + 0x30;
        }
        if (guess_g_TargetTimeDigits == 0) {
            D_801C85F0[2] = (s32)(base + 0x6618);
            item = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801C8640, 0x84);
            func_8001CE68(item, D_801C8640);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -guess_g_ScreenHeight / 2 + 0x10;
        }
        func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801C8640, 0x84);
        if ((uVar2 & 0x7FFF) == (s32)(aClockMinute_s)) {
            func_80162760();
        }
    }
}


#include "../shared/ov/func_801626B8.h"


#include "../shared/ov/func_80162714.h"



// @class: schedule
// @unstuck(P36): none — MATCH (do-while scan over 3-entry global; increments placed AFTER the call so p++ schedules between load and jal, i++ into the delay slot)

extern void func_800291C8(s32, s32);
extern void guess_ZeroMemory(void *a0, s32 a1);


void func_80162760(void)
{

    extern int D_801C85F0[];
    int *p;
    int i;

    func_800291C8(18, 0);
    i = 0;
    p = D_801C85F0;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}


#include "../shared/ov/func_801627C0.h"


extern void func_801627C0(void);

// @class: struct
// @unstuck(P36): none — MATCH (19 ins, relocation-masked)
//
// Tiny dispatcher: byte count at D_8011F750 (offset 0 of a 0x58-byte ctl struct;
// cf. func_801627C0 which calls guess_ZeroMemory(&D_8011F750, 0x58)). If nonzero,
// call D_801867B0[count - 1]() through a word-stride fn-pointer table.
//
// Two idioms combined to match gcc-2.7.2 -O2:
//  1. The target MATERIALIZES &D_8011F750 (lui;addiu %lo) into $a0 before the lbu
//     instead of folding %lo into the load. A direct global byte read always
//     %lo-folds (lui;lbu %lo), so force the full-address materialization with the
//     §21 re-tie barrier __asm__ __volatile__("":"=r"(p):"0"(p)) and pin the
//     pointer to $a0 with register __asm__("$4") to get the exact register.
//  2. Writing `idx = idx - 1;` as its OWN statement (not inline D_801867B0[count-1])
//     keeps the array index/decrement separate so %lo(D_801867B0) folds into the
//     dispatch load (lw %lo(...)($at)) — the inline form instead constant-folds the
//     -1*4 into a -4 load offset and drops the %lo fold (1 ins short, schedule off).


void func_801627E8(void)
{

    extern s32 D_8011F750;                 /* canonical: engine_core.h `extern s32 D_8011F750;` (read here as a byte) */
    extern void (*D_801867B0[])(u8 *);     /* word-stride table of dispatch fn pointers; each takes the ctl block */
    u8 *p = (u8 *)&D_8011F750;
    s32 idx;

    idx = *p;
    if (idx != 0) {
        idx = idx - 1;
        D_801867B0[idx](p);
    }
}




void func_80162834(void *a0) {

    extern void (*D_801867B4[])(void);
    D_801867B4[((Unkstruct_80162870 *)a0)->unk1]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (stub: alloc + global init + two calls; $s0 holds param_1 across calls)

extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);


void func_80162870(s32 param_1) {

    extern u8 D_800B5CB8;
    extern s32 D_801867A4;
    extern s32 D_800B5CBC;
    extern u8 D_800B5CDF;
    extern s32 D_800B5CEC;
    ((Unkstruct_80162870_2 *)param_1)->unk8.val = (s32)&D_800B5CB8;
    func_8001CB6C(&D_800B5CB8, (s32)&D_801867A4, 0x250, 0x1A0);
    D_800B5CEC = param_1 + 0xC;
    D_800B5CDF = 0x14;
    D_800B5CBC |= 0x60000000;
    func_80162968(param_1);
    func_80162ACC((u8 *)param_1);
}


#include "../shared/ov/func_801628F4.h"


#include "../shared/ov/func_80162968.h"


#include "../shared/ov/func_80162AC0.h"


#include "../shared/ov/func_80162ACC.h"


#include "../shared/ov/func_80162AE0.h"


#include "../shared/ov/func_80162AF4.h"


#include "../shared/ov/func_80162B1C.h"


void func_80162CC4(void) {
}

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




s32 func_80163408(Ent_80164930_80164930 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    extern s32 func_8016345C(Ent_80164930_80164930 *a0, u16 a1, s32 a2, u16 a3, s32 a4);
    extern char aD8018393C_80163408[8] __asm__("D_801C7E20");

    unsigned char sp18[8];
    memcpy(sp18, aD8018393C_80163408, 8);
    return func_8016345C(param_1, ((int)param_2), ((int)param_3), ((int)param_4), sp18);
}


#include "../shared/ov/func_8016345C.h"



// @class: struct
// @unstuck(P36): none — MATCH (unaligned 8-byte memcpy from global into stack buffer, then forward to callee)


extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_80163534(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 * a5);

void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5)
{

    extern char aD801C7E20_801634D8[8] __asm__("D_801C7E20");
    char buf[8];

    memcpy(buf, aD801C7E20_801634D8, 8);
    ((void (*)(s32, u16, u16, s32, u16, s32))func_80163534)(param_1, param_2, param_3, param_4, param_5, (s32)buf);
}


#include "../shared/ov/func_80163534.h"


#include "../shared/ov/func_80163664.h"


#include "../shared/ov/func_801636D0.h"


#include "../shared/ov/func_80163764.h"


#include "../shared/ov/func_8016380C.h"


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_80135004(s32 a0, Unkstruct_801343C4 *a1, SVECTOR *a2);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void *memcpy(void *, const void *, u32);
#include "../shared/ov/func_801638A0.h"


#include "../shared/ov/func_80163950.h"




#define SHARED_FN func_80163A58
#include "../shared/ov/cls_83618cd6aa78.h"
#undef SHARED_FN


#include "../shared/ov/func_80163A94.h"


#include "../shared/ov/func_80163C2C.h"


extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern void guess_NextStep(void *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_8014AD30(void *a0, u16 *a1, s32 a2, s32 a3);
extern s32 func_8014CA00(Unkstruct_801202A0 *a0);
extern u16 guess_RollActorEventValue(u16 a0);
extern void func_80162D88(s32 *a0);

void func_80163EC8(s32 param_1)
{
    extern Blk8 D_801C7E28;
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
    in = D_801C7E28;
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


#include "../shared/ov/func_8016432C.h"


void func_80164410(void) {
}

#include "../shared/ov/func_80164418.h"


#include "../shared/ov/func_80164530.h"



// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr table dispatch via u16 idx, $s0 holds *(s32*)(p+0x20) across the call)

extern void func_80162D28(Ent_80164930_80164930 *a0);

void func_80164744(s32 param_1)
{

    extern void (*D_80186810[])(void);
    s32 iVar1;

    iVar1 = ((Unkstruct_80164744_2 *)param_1)->unk20.val;
    D_80186810[((Unkstruct_80164744_2 *)param_1)->unk2.u]();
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


void func_801647A4(int param_1) {

    extern u16 D_800DF2E0;
    extern s32 D_801867D8;
    extern u16 D_8018680C;
    extern s16 D_8018680A;
    extern s16 D_80186808;
    s32 iVar1;

    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_801647A4_5 *)param_1)->unk20.val = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        *(s32 **)(iVar1 + 0x80) = &D_801867D8;
        ((Unkstruct_801647A4_4 *)iVar1)->head.unk4.u = ((Unkstruct_801647A4_4 *)iVar1)->head.unk4.u | 0x50000000;
        CAST_ALIAS(u16, iVar1, 0x2c) = ((Unkstruct_801647A4_4 *)iVar1)->head.unk2C.u | 0xb0;
        D_8018680C = 0x80;
        D_8018680A = 0x80;
        D_80186808 = 0x80;
        CAST_ALIAS(u16, iVar1, 0x1a) = 0;
        ((Unkstruct_801647A4_5 *)param_1)->unk60.u = 0;
        ((Unkstruct_801647A4_5 *)param_1)->unk62.u = 0x200;
        ((s32 (*)(s32))func_80164A74)(param_1);
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        func_80164930(param_1);
    }
}


#include "../shared/ov/func_80164864.h"


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
extern void func_80164ACC(s32 a0);

// @class: regalloc-order — wave-3 real-TU crack (§42a); cracked at Max.
// Fix: D_8018680C read needs direct-addressed `lhu` (u16). Cannot use `*(u16*)&D_8018680C`
// (forces &sym into a held reg -> drift) NOR a block-scoped `extern u16` (conflicting-types
// ERROR vs the ambient s16, cc1 exit 33). Solution: flip the file-scope decl (5802) to u16 —
// byte-neutral to the only other user (func_801647A4 store-only) — and reference directly.


void func_80164930(Ent_80164930_80164930 *param_1) {

    extern s32 D_8011F9D0;
    extern s16 D_80186808;
    extern s16 D_8018680A;
    extern u16 D_8018680C;
    RenderHead *iVar3 = param_1->unk20.h;
    if (param_1->f50.val == 0) {
        short sVar1 = iVar3->unk18.w.unk1C.u + 0x100;
        short nv;
        CAST_ALIAS(short, (u8 *)iVar3, 0x1c) = sVar1;
        CAST_ALIAS(short, (u8 *)iVar3, 0x18) = sVar1;
        CAST_ALIAS(short, (u8 *)iVar3, 0x12) = iVar3->unk10.w.unk12.u + 0x71;
        nv = D_8018680C - 8;
        D_8018680C = nv;
        D_8018680A = nv;
        D_80186808 = nv;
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




#define SHARED_FN func_80164BA0
#include "../shared/ov/cls_1a05fd31a81d.h"
#undef SHARED_FN



extern s32 func_80146578(void);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject(void);


void func_80164BDC(s32 param_1)
{

    extern u8 D_801C8650;
    extern u8 D_801C8651;
    extern u8 D_801C8652;
    extern u8 D_801C8653;
    extern u8 D_801C8654;
    extern u8 D_801C8655;
    extern u8 D_801C8656;
    extern u8 D_801C8657;
    s32 p1;
    s32 iVar1;  /* $s0 */
    s32 base;  /* $s2 */
    s32 param_12;
    param_12 = param_1;

    p1 = param_12;
    iVar1 = ((s32 (*)(void))func_80146578)();
    base = (s32)&D_801C8650;
    ((Ent_80164930_80164930 *)p1)->unk20.val = iVar1;
    if (iVar1 != 0) {
        func_8001CD50(iVar1, base);
        ((void (*)(s32, s32))guess_BuildCircle12Points)(base, 0x60);
        CAST_ALIAS(u32, iVar1, 4) = ((Unkstruct_80164BDC_3 *)iVar1)->head.unk4.u | 0x50000000;
        D_801C8651 = 0xf0;
        *(u8 *)base = 0xf0;
        D_801C8652 = 0xc0;
        D_801C8656 = 0;
        D_801C8655 = 0;
        D_801C8654 = 0;
        D_801C8657 = 0;
        D_801C8653 = 0;
        CAST_ALIAS(s16, iVar1, 0x1e) = 0xccc;
        ((Unkstruct_80164BDC_3 *)iVar1)->head.unk10.w.unk10.s = 0x400;
        ((Ent_80164930_80164930 *)p1)->unk60.s = 0x700;
        ((Ent_80164930_80164930 *)p1)->unk62.s = -0x60;
        func_80164DD0(p1);
        ((void (*)(s32))guess_NextStep)(p1);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject)(p1);
    }
}


#include "../shared/ov/func_80164CD4.h"


#include "../shared/ov/func_80164D4C.h"


#include "../shared/ov/func_80164DB0.h"


#include "../shared/ov/func_80164DD0.h"







s32 func_80164E40(void) {

    extern u8 D_801C8650;
    extern u8 D_801C8651;
    extern u8 D_801C8652;
    u8 *p = &D_801C8650;
    if (*p != 0) {
        *p -= 0x10;
    }
    if (D_801C8651 != 0) {
        D_801C8651 -= 0x10;
    }
    if (D_801C8652 != 0) {
        D_801C8652 -= 0x10;
    }
    return *(s32 *)p == 0;
}




#define SHARED_FN func_80164EA4
#include "../shared/ov/cls_c9bb17e121ee.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH

  /* stride 0x10 */

extern void func_80165124(Ent_80164930_80164930 *a0);
extern void guess_NextStep(void *a0);

void func_80164EE0(int param_1)
{

    extern Blk16_956C D_801C869C[];
    int i;

    for (i = 7; i >= 0; i--) {
        D_801C869C[i].a = 0;
    }
    ((Unkstruct_80164EE0_2 *)param_1)->unk24.h.unk2E = 0x4000;
    ((Unkstruct_80164EE0_2 *)param_1)->unk24.h.unk2C = 0x4000;
    ((Unkstruct_80164EE0_2 *)param_1)->unk60.s = 0;
    ((Unkstruct_80164EE0_2 *)param_1)->unk62.s = 0;
    ((void (*)(int))func_80165124)(param_1);
    ((Unkstruct_80164EE0_2 *)param_1)->unk66.s = 0;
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
// p = &D_801C8690[i] each iteration (NOT p++) so gcc reduces base+i*0x10 into
// a SINGLE pointer IV with immediate offsets 0/8/0xC. Hand-incrementing p makes
// combine_givs split the field offsets into a second pointer IV (+2 ins).




void func_80165140(s32 param_1) {
    extern Slot D_801C8690[8];

    int i;
    Slot *p;
    for (i = 0; i < 8; i++) {
        p = &D_801C8690[i];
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

void func_801651B8(void * param_1)
{
    extern s32 D_801C8690;
    Slot_80165140 *tbl = (Slot_80165140 *)&D_801C8690;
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
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern void func_80016ED4(void *a0);



void func_80165240(void *param_1, void *param_2, void *param_3)
{

    extern u8  D_80186840[];
    extern u32 D_80186860, D_80186864, D_80186868, D_8018686C;
    u8 prim[0x40];   /* $sp+0x10 .. 0x50 */
    u8 mat[0x20];    /* $sp+0x50 .. 0x70 */
    u8 *p = prim;

    func_80017DC4(param_2, mat);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mat, &D_80186840[0x00], p);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mat, &D_80186840[0x08], prim + 0x08);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mat, &D_80186840[0x10], prim + 0x10);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mat, &D_80186840[0x18], prim + 0x18);

    ((Unkstruct_80165240_2 *)prim)->v[0].vz = 3;
    prim[0x38] = 0x2c;
    ((Unkstruct_80165240_2 *)prim)->unk20.v1.unk0 = D_80186868;
    ((Unkstruct_80165240_2 *)prim)->unk20.v1.unk4 = D_80186860;
    ((Unkstruct_80165240_2 *)prim)->unk20.v1.unk8 = D_8018686C;
    ((Unkstruct_80165240_2 *)prim)->unk20.v1.unkC = D_80186864;
    *(CVECTOR *)(prim + 0x30) = *(CVECTOR *)param_3;
    ((Unkstruct_80165240_2 *)prim)->attr = 0x50000000;

    func_80016ED4(p);
}


#include "../shared/ov/func_8016533C.h"


#include "../shared/ov/func_80165374.h"


#include "../shared/ov/func_801653B8.h"


#include "../shared/ov/func_801653F4.h"



// @class: struct
// @unstuck(P36): none — MATCH (54 ins)

extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);

void func_801654A8(Unkstruct_80126B58 *arg0)
{

    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_80078EC1;
    extern void (*D_80186870[])(void);
    u8 *s1 = &guess_g_PlayerRecord;

    if (arg0->unk0 == 0x16) {
        return;
    }
    if (arg0->unk0 != 0x1A) {
        if ((arg0->unk1F8.s & 0x80FFFFFF) == 0) {
            if (func_80165658(arg0, D_80078EC1) & 0x80) {
                ((void (*)(s32))D_80186870[D_80078EC1 & 0x7F])(arg0);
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

extern void func_80165B28(void *a0);

void func_80165580(s32 _arg0)
{

    extern u8 D_80078EC5;
    extern u8 D_80078EC1;
    extern void (*D_80186870[])(void);
    if (D_80078EC5 & 0x80) {
        ((void (*)(void))func_80165B28)();
    } else {
        D_80186870[D_80078EC1 & 0x7F]();
    }
}


#include "../shared/ov/func_801655E4.h"


#include "../shared/ov/func_80165624.h"




u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1) {

    extern u8 D_801868EC[];
    return D_801868EC[a1 & 0x7F];
}




void func_80165670(s32 a0, s32 a1) {

    extern s32 D_8018690C[];
    extern s32 D_80078EC8;
    D_80078EC8 = D_8018690C[a1 & 0x7F];
}


#include "../shared/ov/func_80165694.h"




u8 func_801656D0(void *a0, s32 a1) {

    extern u8 D_80186988[];
    return D_80186988[a1 & 0x7F];
}




u8 func_801656E8(void *a0, s32 a1) {

    extern u8 D_801869A8[];
    return D_801869A8[a1 & 0x7F];
}




u8 func_80165700(Unkstruct_80126B58 *a0, s32 a1) {

    extern u8 D_801869C8[];
    return D_801869C8[a1 & 0x7F];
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


extern void (*D_801869E8[])(void);

/* $v0 at exit: result of an indirect call; no caller reads $v0 (census unused); void blocked: src/shared/ov/func_801554B8.h also declares it for ov_SC01_077 */
s32 func_801659DC(u8 *a0)
{
    D_801869E8[a0[0x1A0]]();
}


void func_80165A18(void) {
}

#include "../shared/ov/func_80165A20.h"


#include "../shared/ov/func_80165A50.h"


#include "../shared/ov/func_80165A78.h"




void func_80165AC8(void) {

    extern u8 D_80078EC1;
    extern void (*D_80186A64[])(void);
    D_80186A64[D_80078EC1 & 0x7F]();
}


void func_80165B08(void) {
}

void func_80165B10(void) {
}

void func_80165B18(void) {
}

void func_80165B20(void) {
}



void func_80165B28(void *a0) {

    extern void (*D_80186AE0[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_80186AE0[((Unkstruct_800CAE34 *)a0)->unk197]();
}


#include "../shared/ov/func_80165B6C.h"


#include "../shared/ov/func_80165BB4.h"


#include "../shared/ov/func_80165BFC.h"


#define SHARED_FN func_80165C58
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN


#include "../shared/ov/func_80165C78.h"


#include "../shared/ov/func_80165CA0.h"



void func_80165E2C(u16 *arg0) {

    extern M2C_UNK D_801C7E30;
    func_8001534C(0, &D_801C7E30, 0x80, 0x80, 0, 0);
    func_800153CC(1, *arg0, 0xA8, 0x80, 0x40, 0);
}


extern void func_80165FA4(s32 a0, s32 a1, s32 a2);
#include "../shared/ov/func_80165E90.h"


extern void func_80013F3C(s32 a0);
extern void func_80020F34(s32 a0, s32 a1);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
void func_80165FA4(s32 arg0, s32 arg1, s32 arg2)
{
    s32 buf[8];
    func_80013F3C((s32)buf);
    func_80020F34((s32)buf, ((Unkstruct_80126B58 *)arg0)->unk20.val + 0x18);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(buf, arg1, arg1);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(buf, arg2, arg2);
}




#define SHARED_FN func_80166018
#include "../shared/ov/cls_f8f8d224e73c.h"
#undef SHARED_FN


#include "../shared/ov/func_80166054.h"


s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void guess_AddVelocityToPos_4(void *a0);

#include "../shared/ov/func_801661CC.h"


#include "../shared/ov/func_80166244.h"


#include "../shared/ov/func_8016629C.h"


#include "../shared/ov/func_801662F4.h"


#include "../shared/ov/func_8016634C.h"


#include "../shared/ov/func_801663A4.h"




void func_801663FC(void *a0) {

    extern void (*D_80186AF4[])(void);
    D_80186AF4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80166438.h"


#include "../shared/ov/func_801665B4.h"




#define SHARED_FN func_80166618
#include "../shared/ov/cls_4d7193831716.h"
#undef SHARED_FN




void func_80166654(void *a0) {

    extern void (*D_80186BCC[])(void);
    D_80186BCC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



   /* 12-byte sub-table record (stride 0xC) */


extern void guess_AddPolyG4(void *a0, void *a1);

s32 func_80166690(s32 param_1, s32 param_2)
{

    extern Blk20 aD800AE620 __asm__("D_800AE620");
    extern u8 D_801C8710[];
    Frame_80166690 c;
    Blk20 blk;
    Rec_80166690 *sub;
    Rec_80166690 *pv;
    u8 *rec;
    int i6;
    int lt2;
    int p2;
    short uVar8;
    short uVar7;
    short uVar9;
    short iVar3;
    unsigned int w;
    unsigned char t;
    short sVar10;

    blk = aD800AE620;
    i6 = (short)param_1;
    c.flags.s = 0x50000000;
    rec = &D_801C8710[i6 * 0xC4];
    sVar10 = 0;
    if (rec[0] == 0) {
        return 0;
    }
    sub = (Rec_80166690 *)(rec + 4);
    uVar9 = rec[1];
    uVar8 = rec[3];
    uVar7 = uVar8 >> 1;
    iVar3 = rec[2];
    iVar3--;
    if (iVar3 != -1) {
        lt2 = i6 < 2;
        p2 = (short)param_2;
        do {
            pv = &sub[uVar9];
            c.unk0.v1.unk0.v0.v0.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v0.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v0.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v1.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v1.vy = pv->h[4];
            c.unk0.v1.unk0.v0.v1.vz = pv->h[5];
            sVar10 = sVar10 + 1;

            if (lt2) {
                if (p2 == 0) {
                    t = uVar8;
                    c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t;
                    t = uVar7;
                } else {
                    w = (uVar8 >> 1) + (uVar8 >> 3);
                    uVar7 = w;
                    c.unk20.v2.unk0.v0.c1.b = w; c.unk20.v2.unk0.v0.c0.b = w;
                    t = uVar8;
                }
                c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t; c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
            } else {
                t = uVar8;
                c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
                t = uVar7;
                c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t; c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t;
            }

            uVar9--;
            if (uVar9 < 0) {
                uVar9 = 0xF;
            }
            pv = &sub[uVar9];
            c.unk0.v1.unk0.v0.v2.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v2.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v2.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v3.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v3.vy = pv->h[4];
            uVar8 = uVar8 - 0x10;
            uVar7 -= 0x10;
            c.unk0.v1.unk0.v0.v3.vz = pv->h[5];
            if (uVar7 < 0) {
                uVar7 = 0;
            }

            if (lt2) {
                if (p2 == 0) {
                    t = uVar8;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = uVar7;
                } else {
                    t = uVar7;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = uVar8;
                }
                c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t; c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
            } else {
                t = uVar8;
                c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
                t = uVar7;
                c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t; c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t;
            }

            guess_AddPolyG4(&c, &blk);
            iVar3--;
        } while (iVar3 != -1);
    }
    return (short)sVar10;
}


extern void guess_GetPlayerFramePointsA(s32 a0, s32 a1);
extern void guess_GetPlayerFramePointsB(s32 a0, s32 a1);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80165FA4(s32 a0, s32 a1, s32 a2);

/* func_80166994 — trail/afterimage ring recorder (0xC4-stride Trail records at D_801C8710).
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
    extern u8 D_801C8710[];
    extern void RotTransSV(s32, s32, void*);
    extern s32 VectorNormalSS(void *a0, void *a1);

    Trail *p = &((Trail *)D_801C8710)[param_3];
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
    ((void (*)(void *, void *, void *))RotTransSV)(v18, v18, out);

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


extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4)
{
    extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
    extern unsigned char D_801C8710[];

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
    ((void(*)(void *, int))guess_ZeroMemory)(&D_801C8710[((short)param_4) * 0xc4], 0xc4);
}




extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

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

    extern u8  D_80186B10[];
    extern u8  D_80186AFC[];
    extern u8  D_80186B24[];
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
    p = D_80186B10;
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

    p = D_80186AFC;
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
        p = D_80186B24;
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


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);



 /* 0x20 bytes */






#include "../shared/ov/func_80167540.h"


#include "../shared/ov/func_80167714.h"




#define SHARED_FN func_801678B4
#include "../shared/ov/cls_05fe1cc3bc43.h"
#undef SHARED_FN


#include "../shared/ov/func_801678F0.h"




void func_80167A9C(void *a0) {

    extern void (*D_80186BE8[])(void);
    D_80186BE8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80167AD8(void) {
}






void func_80167AE0(s32 param_1, s32 param_2, s32 param_3) {

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern void guess_SetSegmentMatrixFacingCamera(s32 param_1, s16 *param_2, s16 *param_3, void *param_4);
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern u8 D_80186CF4;
    extern u8 D_80186D08[];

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

    p = ((u8 *)&D_80186CF4);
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
    p = D_80186D08;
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


extern void guess_AddPolyG4(void *a0, void *a1);
extern s32 guess_TestGameFlag(s32 arg);


// @class: schedule
// @unstuck(P36): none — MATCH. The between-loops f1/f2 store-swap (0x55/0x56) is fixed by writing f2's assign first, then the chained `buf[0x44] = buf[0x45] = buf[0x45] << 1;` — the chain keeps f1's read first (read order fixed by -0x12 in $v0) while emitting f2's store (0x56) ahead of the f1/f0 pair (0x55,0x54). 173/173.

extern void guess_SetSegmentMatrixFacingCamera(s32 a0, s16 *a1, s16 *a2, void *a3);

void func_80167DBC(s32 arg0, s32 arg1, s32 arg2) {

    extern u16  guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8   D_80186B48[];
    extern u8   D_80186B5C[];
    u8 buf[0x54];
    u8 *p;
    s16 i;

    guess_SetSegmentMatrixFacingCamera(arg0, ((s16 *)arg1), ((s16 *)arg2), buf);

    ((Unkstruct_80167DBC_2 *)buf)->unk3C = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk34 = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk24 = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk2C = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk2A = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk28 = 0;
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

    p = D_80186B48;
    buf[0x42] = 0;
    buf[0x41] = 0;
    buf[0x40] = 0;
    buf[0x4A] = 0;
    buf[0x49] = 0;
    buf[0x48] = 0;
    buf[0x4E] = 0;
    buf[0x4D] = 0;
    buf[0x4C] = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk50 = 0x50000000;

    for (i = 0; i < 4; i++) {
        ((Unkstruct_80167DBC_2 *)buf)->unk20 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk22 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk30 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk32 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk38 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk3A = (s8)*p--;
        guess_AddPolyG4(buf + 0x20, buf);
    }

    p = D_80186B5C;
    ((Unkstruct_80167DBC_2 *)buf)->unk2C = -0x12;
    ((Unkstruct_80167DBC_2 *)buf)->unk3A = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk32 = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk22 = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk2A = 0;
    ((Unkstruct_80167DBC_2 *)buf)->unk28 = 0;
    buf[0x46] = buf[0x46] << 1;
    buf[0x44] = buf[0x45] = buf[0x45] << 1;

    for (i = 0; i < 4; i++) {
        ((Unkstruct_80167DBC_2 *)buf)->unk20 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk24 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk30 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk34 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk38 = (s8)*p++;
        ((Unkstruct_80167DBC_2 *)buf)->unk3C = (s8)*p--;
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


extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern void RotMatrixYXZ(void *a0, void *a1);
extern s32 ratan2(s32 a0, s32 a1);
/* guess_SetSegmentMatrixFacingCamera: builds matrix a3 for the segment a1-a2 of object a0: at the midpoint (moved toward the camera), along the segment, rolled to face the camera
 * Confidence medium, xref chain: mid via guess_ObjRotTransSV, func_800D20C0 toward camera, t = mid; dir = a2-a1 by ApplyMatrixSV, func_800D23D0 angles, RotMatrixYXZ; roll -ratan2
 * Names ledger: config/names.tsv guess_SetSegmentMatrixFacingCamera */
void guess_SetSegmentMatrixFacingCamera(s32 param_1, s16 *param_2, s16 *param_3, void *param_4) {

    extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
    extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
    extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
    s16 mid[3];
    s16 dir[3];
    s32 pos[3];
    mid[0] = (param_2[0] + param_3[0]) >> 1;
    mid[1] = (param_2[1] + param_3[1]) >> 1;
    mid[2] = (param_2[2] + param_3[2]) >> 1;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(param_1, mid, mid);
    func_800D20C0(mid, dir, 8);
    func_80017E68(mid, param_4);
    dir[0] = (u16)param_3[0] - (u16)param_2[0];
    dir[1] = (u16)param_3[1] - (u16)param_2[1];
    dir[2] = (u16)param_3[2] - (u16)param_2[2];
    ((void (*)(void *, void *, void *))ApplyMatrixSV)((void *)(((Unkstruct_80126B58 *)param_1)->unk20.val + 0x34), dir, dir);
    func_800D23D0(dir);
    RotMatrixYXZ(dir, param_4);
    pos[0] = guess_g_MainCameraAppliedViewPointX - mid[0];
    pos[1] = guess_g_MainCameraAppliedViewPointY - mid[1];
    pos[2] = guess_g_MainCameraAppliedViewPointZ - mid[2];
    ApplyTransposeMatrixLV(param_4, pos, pos);
    dir[2] = -ratan2(pos[0], pos[1]);
    RotMatrixYXZ(dir, param_4);
}



extern s32 guess_TestGameFlag(s32 arg);
extern void func_80166F58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_801681FC(s32 param_1) {

    extern u8 D_80186BA0[];
    extern u8 D_80186B70[];
    extern u8 D_80186B71[];
    s32 iVar3;
    s32 a3;

    ((Unkstruct_801681FC_2 *)param_1)->unk24.w.unk28.s = guess_TestGameFlag(0x81) & 0xFF;
    ((Unkstruct_801681FC_2 *)param_1)->unk30.val.s = D_80186BA0[((Unkstruct_801681FC_2 *)param_1)->unk2C.val.s];
    iVar3 = (((Unkstruct_801681FC_2 *)param_1)->unk2C.val.s << 0x11) >> 0x10;
    ((Unkstruct_801681FC_2 *)param_1)->unk24.w.unk2A.s = D_80186B70[iVar3];
    ((Unkstruct_801681FC_2 *)param_1)->unk1C.s = D_80186B71[iVar3];
    a3 = ((Unkstruct_801681FC_2 *)param_1)->unk2C.val.s & 1;
    ((Unkstruct_801681FC_2 *)param_1)->unk2C.val.s = a3;
    func_80166F58(param_1, 4, 4, a3);
    ((Unkstruct_801681FC_2 *)param_1)->unk2.s = ((Unkstruct_801681FC_2 *)param_1)->unk2.s + 1;
}


void func_8016829C(s32 a0) {
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
    s32 *s0 = (s32 *)a0;
    if ((((Unkstruct_80126B58 *)*(s32 *)(a0 + 0x34))->unk44.s & 0x2) == 0) {
        ((void (*)(void))guess_FreeSmallObject)();
    } else {
        s16 v0 = ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u - 1;
        ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u = v0;
        if (v0 == 0) {
            func_80166994(a0, 0, ((Unkstruct_8011D030 *)a0)->unk2C.i.lo.s, 0);
            ((Unkstruct_8011D030 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
        }
    }
    (void)s0;
}


#include "../shared/ov/func_80168328.h"


#include "../shared/ov/func_801683D8.h"



extern void func_80166F58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_80168430(s32 param_1) {

    extern u8 D_80186BAC[];
    extern u8 D_80186B84[];
    extern u8 D_80186B85[];
    s32 iVar1;

    ((Unkstruct_80168430_2 *)param_1)->unk30.val.s = D_80186BAC[((Unkstruct_80168430_2 *)param_1)->unk2C.val.s];
    iVar1 = (((Unkstruct_80168430_2 *)param_1)->unk2C.val.s << 0x11) >> 0x10;
    ((Unkstruct_80168430_2 *)param_1)->unk24.w.unk2A.s = D_80186B84[iVar1];
    ((Unkstruct_80168430_2 *)param_1)->unk1C.s = D_80186B85[iVar1];
    func_80166F58(param_1, 5, 0x3B, 2);
    ((Unkstruct_80168430_2 *)param_1)->unk2.s = ((Unkstruct_80168430_2 *)param_1)->unk2.s + 1;
}


void func_801684B4(s32 a0) {
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
    s32 *s0 = (s32 *)a0;
    if ((((Unkstruct_80126B58 *)*(s32 *)(a0 + 0x34))->unk44.s & 0x2) == 0) {
        ((void (*)(void))guess_FreeSmallObject)();
    } else {
        s16 v0 = ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u - 1;
        ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u = v0;
        if (v0 == 0) {
            func_80166994(a0, 0, 2, 0);
            ((Unkstruct_8011D030 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
        }
    }
    (void)s0;
}


#include "../shared/ov/func_80168540.h"


extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
#include "../shared/ov/func_801685EC.h"


#define SHARED_FN func_80168640
#include "../shared/multi/cls_8c0cd28d1158.h"
#undef SHARED_FN




extern void func_80048EAC(void *a0, void *a1);
extern void  func_801670E4(Unkstruct_8011D030 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void RotMatrixX(int, void*);

void func_80168664(s32 param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern MATRIX D_800AE620;
    s32 node;

    node = ((Unkstruct_8011D030 *)param_1)->unk34.val;
    ((Unkstruct_8011D030 *)param_1)->unk1C.s = 0x20;
    ((Unkstruct_8011D030 *)param_1)->unk10.i.lo.u = 0x80;
    ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.u = 0;
    ((Unkstruct_8011D030 *)param_1)->unk30.val.s = 0x1800;
    *(Blk20 *)(param_1 + 0x38) = D_800AE620;
    ((s32 (*)(s32, void *))RotMatrixX)(0x400, (void *)(param_1 + 0x38));
    func_80048EAC((void *)(*(s32 *)(node + 0x20) + 0x34), (void *)(param_1 + 0x38));
    func_801670E4(param_1, -6, -0x44, -0x18);
    ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
}




void func_80168744(void *a0) {

    extern void (*D_80186C00[])(void);
    D_80186C00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80168780.h"


extern void func_80168828(Unkstruct_8011D030 *param_1);
#include "../shared/ov/func_801687CC.h"


extern void func_80017E68(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);



void func_80168828(Unkstruct_8011D030 *param_1)
{
    extern void func_80017DC4(void *a0, void *a1);
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void func_800173BC(void *a0, void *a1);
    extern u16 D_80186BF0[];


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
    p = D_80186BF0;
    for (i = 0; i < 4; i++) {
        svec[0] = *p++;
        svec[2] = *p++;
        ((void (*)(void *, void *))RotMatrixZYX)(svec, matA);
        func_80048EAC(matB, matA);
        func_800173BC(&thing, matA);
    }
}




#define SHARED_FN func_801689D8
#include "../shared/ov/cls_3cbd77629d50.h"
#undef SHARED_FN


#include "../shared/ov/func_80168A14.h"


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#define SHARED_FN func_80168A88
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN




#define SHARED_FN func_80168AA8
#include "../shared/ov/cls_074acf10fa12.h"
#undef SHARED_FN


extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
#include "../shared/ov/func_80168AE4.h"


void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

#include "../shared/ov/func_80168B70.h"


extern void func_800D2318(Unkstruct_8011D030 *p);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4)
{
    short mtx[16];
    short vec[4];
    Unkstruct_8011D030 *r;
    u16 i;     /* loop counter, survives the call -> $s1 */
    u16 tmp;    /* increment temp -> $v0 (the split-IV) */
    KR_AS(void, func_800D2318)();
    vec[0] = param_1->unk10.i.hi.s;
    vec[1] = param_1->unk14.i.hi.s;
    vec[2] = 0;
    RotMatrixYXZ(vec, mtx);
    vec[0] = 0;
    if (param_1->unk2C.val.s < 0) {
        vec[2] = -8;
        vec[1] = -4;
    } else {
        vec[2] = 2;
        vec[1] = -2;
    }
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mtx, vec, vec);
    param_1->unk4.i.hi.s = param_1->unk4.i.hi.s + vec[0];
    param_1->unk8.i.hi.s = param_1->unk8.i.hi.s + vec[1];
    param_1->unkC.i.hi.s = param_1->unkC.i.hi.s + vec[2];
    i = 0;
    if ((short)param_4 > 0) {
        do {
            r = guess_SpawnSmallObject((unsigned short)param_2, param_1,
                              (short)param_1->unk4.i.hi.s,
                              (short)param_1->unk8.i.hi.s,
                              (short)param_1->unkC.i.hi.s,
                              (short)param_3, 0);
            if (r != 0) {
                r->unk10.i.hi.s = param_1->unk10.i.hi.s;
                r->unk14.i.hi.s = param_1->unk14.i.hi.s;
                r->unk18.i.hi.s = param_1->unk18.i.hi.s;
            }
            tmp = i + 1;
            i = tmp;
        } while ((short)tmp < (short)param_4);
    }
}




void func_80168D58(void *a0) {

    extern void (*D_80186C18[])(void);
    D_80186C18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern int rand(void);
void func_80168D94(int a0) {
    int s1 = a0;
    short v10[4];   /* sp+0x10 SVECTOR */
    short v18[16];  /* sp+0x18 MATRIX_L48 */
    short v38[16];  /* sp+0x38 MATRIX_L48 */
    v10[0] = *(unsigned short *)(s1 + 0x12);
    v10[1] = *(unsigned short *)(s1 + 0x16);
    v10[2] = *(unsigned short *)(s1 + 0x1A);
    RotMatrixYXZ(v10, v38);
    if (((Unkstruct_8011D030 *)s1)->unk2C.val.s == 0) {
        int r = rand();
        v10[0] = (r & 0x7F) << 3;
        v10[1] = (int)((unsigned int)(r & 0x7F00) >> 5) + 0xC00;
    } else {
        int r = rand();
        v10[0] = ((r & 0x7F) << 3) + 0xE00;
        v10[1] = (int)((unsigned int)(r & 0x7F00) >> 5) + 0xE00;
    }
    v10[2] = 0;
    RotMatrixYXZ(v10, v18);
    func_80048EAC(v38, v18);
    v10[0] = 0;
    v10[1] = 0;
    v10[2] = 0x24;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(v18, v10, v10);
    {
        s32 a = *(unsigned short *)(s1 + 0x6);
        s32 b = *(unsigned short *)(s1 + 0xA);
        *(unsigned short *)(s1 + 0x12) = v10[0];
        *(unsigned short *)(s1 + 0x16) = v10[1];
        {
            s32 z = (unsigned short)v10[2];
            s32 t = *(unsigned short *)(s1 + 0x2);
            *(unsigned short *)(s1 + 0x10) = a;
            *(unsigned short *)(s1 + 0x14) = b;
            *(unsigned short *)(s1 + 0x18) = *(unsigned short *)(s1 + 0xE);
            ((Unkstruct_8011D030 *)s1)->unk1C.s = 0;
            *(unsigned short *)(s1 + 0x2) = t + 1;
            *(unsigned short *)(s1 + 0x1A) = z;
        }
    }
}


extern void func_80168F40(void *a0);
#include "../shared/ov/func_80168EC4.h"





extern void func_80016A5C(void *arg0, void *arg1);

void func_80168F40(void *a0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern MATRIX D_800AE620;
    Src_80016A7C s1;
    Blk20 s2;
    s32 pad[2];

    s1.unk0.v0.unk0.v1.unk0 = ((Unkstruct_8011D030 *)a0)->unk10.i.lo.u;
    s1.unk0.v0.unk0.v1.unk2 = ((Unkstruct_8011D030 *)a0)->unk14.i.lo;
    s1.unk0.v0.unk0.v1.unk4 = ((Unkstruct_8011D030 *)a0)->unk18.i.lo;
    s1.unk0.v0.unk0.v1.unk8 = ((Unkstruct_8011D030 *)a0)->unk4.i.hi.u;
    s1.unk0.v0.unk0.v1.unkA = ((Unkstruct_8011D030 *)a0)->unk8.i.hi.u;
    s1.unk0.v0.unk0.v1.unkC = ((Unkstruct_8011D030 *)a0)->unkC.i.hi.u;
    s1.unk10.v0.unk10.v1.unk0 = 8;
    s1.unk14.v0.unk14.v1.unk0 = 0xC0;
    s1.unk10.v0.unk10.v1.unk2 = 0;
    s1.unk10.v0.unk10.v1.unk1 = 0;
    s1.unk14.v0.unk14.v1.unk2 = 0x80;
    s1.unk14.v0.unk14.v1.unk1 = 0x80;
    s2 = D_800AE620;
    s1.attr.u = 0x50000000;
    func_80016A5C(&s1, &s2);
}




void func_8016901C(void *a0) {

    extern void (*D_80186C20[])(void);
    D_80186C20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern s32 rand(void);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
void func_80169058(s32 a0) {
    s32 s1 = a0;
    s16 v10[4];   /* sp+0x10 SVECTOR */
    s16 v18[4];   /* sp+0x18 SVECTOR */
    s16 v20[16];  /* sp+0x20 MATRIX_L48 */
    s16 v40[16];  /* sp+0x40 MATRIX_L48 */
    v10[0] = ((Unkstruct_8011D030 *)s1)->unk4.i.hi.u;
    v10[1] = ((Unkstruct_8011D030 *)s1)->unk8.i.hi.u;
    v10[2] = ((Unkstruct_8011D030 *)s1)->unkC.i.hi.u;
    func_800D20C0(v10, v18, 1);
    func_800D23D0(v18);
    RotMatrixYXZ(v18, (void *)(s1 + 0x38));
    v10[0] = ((Unkstruct_8011D030 *)s1)->unk10.i.hi.u;
    v10[1] = ((Unkstruct_8011D030 *)s1)->unk14.i.hi.u;
    v10[2] = ((Unkstruct_8011D030 *)s1)->unk18.i.hi.u;
    RotMatrixYXZ(v10, v40);
    if ((((Unkstruct_8011D030 *)s1)->unk2C.val.s & 0x2) == 0) {
        s32 r = rand();
        v10[0] = (r & 0x7F) << 3;
        v10[1] = (((u32)(r & 0x7F00)) >> 5) + 0xC00;
    } else {
        s32 r = rand();
        v10[0] = ((r & 0x7F) << 3) + 0xE40;
        v10[1] = (((u32)(r & 0x7F00)) >> 5) + 0xE00;
    }
    v10[2] = 0;
    RotMatrixYXZ(v10, v20);
    func_80048EAC(v40, v20);
    v10[0] = 0;
    v10[1] = 0;
    v10[2] = 0xA;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(v20, v10, v10);
    ((Unkstruct_8011D030 *)s1)->unk10.i.hi.u = v10[0];
    ((Unkstruct_8011D030 *)s1)->unk14.i.hi.u = v10[1];
    {
        s32 c = ((Unkstruct_8011D030 *)s1)->unk2.u;
        s32 z = (u16)v10[2];
        ((Unkstruct_8011D030 *)s1)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)s1)->unk2.u = c + 1;
        ((Unkstruct_8011D030 *)s1)->unk18.i.hi.u = z;
    }
}


#include "../shared/ov/func_801691B8.h"


#include "../shared/ov/func_80169228.h"




void func_801693CC(void *a0) {

    extern void (*D_80186C28[])(void);
    D_80186C28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 rand(void);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
void func_80169408(s32 a0) {
    s32 s2 = a0;
    s32 s1;
    s16 v10[4];   /* sp+0x10 SVECTOR */
    s16 out[4];   /* sp+0x18 SVECTOR */
    s16 m[32];    /* sp+0x20 MATRIX_L48 (+ trailing reserve to 0x60 — matches target frame) */
    if (CAST_WIDTH(s32, s2, 0x2C) == 0) {
        s32 r = rand();
        s1 = s2 + 0x38;
        v10[0] = (r & 0x7F) << 5;
        v10[1] = ((u32)(r & 0x7F00)) >> 3;
        v10[2] = 0;
        RotMatrixYXZ(v10, m);
        func_80048EAC((void *)s1, m);
        v10[0] = 0;
        v10[1] = 0;
        v10[2] = 2;
        ((void (*)(void *, void *, void *))ApplyMatrixSV)(m, v10, v10);
        ((Unkstruct_8011D030 *)s2)->unk10.i.hi.s = v10[0];
        *(u16 *)(s2 + 0x16) = v10[1];
        ((Unkstruct_8011D030 *)s2)->unk18.i.hi.s = v10[2];
        v10[0] = *(u16 *)(s2 + 0x6);
        v10[1] = CAST_SIGN(u16, s2, 0xA);
        v10[2] = *(u16 *)(s2 + 0xE);
        func_800D20C0(v10, out, 1);
        func_800D23D0(out);
        RotMatrixYXZ(out, (void *)s1);
    }
    do { func_80169584(s2); } while (0);
    ((Unkstruct_8011D030 *)s2)->unk2.s = CAST_SIGN(u16, s2, 0x2) + 1;
}


#include "../shared/ov/func_8016951C.h"


#include "../shared/ov/func_80169584.h"


#include "../shared/ov/func_801696D8.h"




void func_80169830(void *a0) {

    extern void (*D_80186C30[])(void);
    D_80186C30[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern s32 rand(void);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
void func_8016986C(s32 a0) {
    s32 s1 = a0;
    s16 v10[4];   /* sp+0x10 SVECTOR */
    s16 v18[4];   /* sp+0x18 SVECTOR */
    s16 v20[16];  /* sp+0x20 MATRIX_L48 */
    s16 v40[16];  /* sp+0x40 MATRIX_L48 */
    s32 v1;
    s32 t;
    v10[0] = ((Unkstruct_8011D030 *)s1)->unk4.i.hi.u;
    v10[1] = ((Unkstruct_8011D030 *)s1)->unk8.i.hi.u;
    v10[2] = ((Unkstruct_8011D030 *)s1)->unkC.i.hi.u;
    func_800D20C0(v10, v18, 1);
    func_800D23D0(v18);
    RotMatrixYXZ(v18, (void *)(s1 + 0x38));
    v10[0] = ((Unkstruct_8011D030 *)s1)->unk10.i.hi.u;
    v10[1] = ((Unkstruct_8011D030 *)s1)->unk14.i.hi.u;
    v10[2] = ((Unkstruct_8011D030 *)s1)->unk18.i.hi.u;
    RotMatrixYXZ(v10, v40);
    v1 = rand();
    v10[0] = (v1 & 0x1FC) + 0x180;
    if (((Unkstruct_8011D030 *)s1)->unk2C.val.s & 0x2) {
        v10[1] = (((u32)(v1 & 0x7F00)) >> 6) + 0x200;
    } else {
        v10[1] = (((u32)(v1 & 0x7F00)) >> 6) + 0xC00;
    }
    v10[2] = 0;
    RotMatrixYXZ(v10, v20);
    func_80048EAC(v40, v20);
    if ((((Unkstruct_8011D030 *)s1)->unk2C.val.s & 0x1) == 0) {
        ((Unkstruct_8011D030 *)s1)->unk2C.val.s = 0xE00;
    } else {
        ((Unkstruct_8011D030 *)s1)->unk2C.val.s = 0xA00;
    }
    v10[0] = 0;
    v10[1] = 0;
    v10[2] = 0xA;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(v20, v10, v10);
    ((Unkstruct_8011D030 *)s1)->unk10.i.hi.u = v10[0];
    ((Unkstruct_8011D030 *)s1)->unk14.i.hi.u = v10[1];
    {
        s32 tmp = ((Unkstruct_8011D030 *)s1)->unk2.u;
        s32 z = (u16)v10[2];
        ((Unkstruct_8011D030 *)s1)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)s1)->unk2.u = tmp + 1;
        ((Unkstruct_8011D030 *)s1)->unk18.i.hi.u = z;
    }
}


#include "../shared/ov/func_801699D0.h"


#include "../shared/ov/func_80169A4C.h"




void func_80169B80(void *a0) {

    extern void (*D_80186CE4[])(void);
    D_80186CE4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern void func_800D2318(Unkstruct_8011D030 *p);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern s32 ratan2(s32 a0, s32 a1);
extern void func_80048D9C(void *a0, void *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_80169BBC(s32 arg0) {

    extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
    extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
    extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
    extern u16 D_80186C38[];
    extern u8 D_80186CA8[];
    extern u8 D_80186CD8[];
    extern u8 D_801C99A0[];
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
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mtx, vec, vec);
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
    s2 = func_800D222C((void *)arg0, D_80186CD8, 0x17);
    if (s2 != 0) {
        *(s32 *)(arg0 + 0x20) = s2;
        rot[0] = rot[0] + D_80186C38[*(s32 *)(arg0 + 0x30)];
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
        CAST_WIDTH(s32, s2, 0x34) = (s32)D_801C99A0;
        RotMatrixYXZ(rot, D_801C99A0);
        func_80048D9C(D_801C99A0, mtx);
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = 0x5000;
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = 0x2000;
        CAST_WIDTH(s32, s2, 4) = CAST_WIDTH(s32, s2, 4) | 0xC000140;
        guess_StartPairSequence(s2, arg0 + 0x24, (s32)D_80186CA8);
        *(u16 *)(arg0 + 2) = *(u16 *)(arg0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


#include "../shared/ov/func_80169E44.h"




#define SHARED_FN func_80169F00
#include "../shared/ov/cls_5b09336f4f92.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (expected; simple straight-line + single branch, one call-crossing local in $s0)

extern void func_800D1FC8(s32 a0, s32 a1);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);


void func_80169F3C(int param_1)
{

    extern char D_80186C9C[];
    extern char D_80186C5C[];
    int iVar1;

    ((int (*)(int, int))func_800D1FC8)(param_1, 6);
    iVar1 = func_800D21C4(param_1, D_80186C9C, 0x16);
    if (iVar1 != 0) {
        *(int *)(param_1 + 0x20) = iVar1;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk26 = 0x60;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0x60;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk24.u = 0x60;
        *(unsigned int *)(iVar1 + 4) = *(unsigned int *)(iVar1 + 4) | 0x50000000;
        ((void (*)(int, int, void *))guess_StartPairSequence)(iVar1, param_1 + 0x24, D_80186C5C);
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    } else {
        ((void (*)(int))guess_FreeSmallObject)(param_1);
    }
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#define SHARED_FN guess_StepPairSequenceAndFree
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN




#define SHARED_FN func_8016A020
#include "../shared/ov/cls_d311e7f80aaf.h"
#undef SHARED_FN


#include "../shared/ov/func_8016A05C.h"


extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
#include "../shared/ov/func_8016A08C.h"


#include "../shared/ov/func_8016A1CC.h"


extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);





void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3) {
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
    extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
    extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
    extern u8 D_80186CF4;
    extern u8 D_80186D08[];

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

    p = ((u8 *)&D_80186CF4);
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
    p = D_80186D08;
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




#define SHARED_FN func_8016A700
#include "../shared/ov/cls_3d6953ee47d2.h"
#undef SHARED_FN


extern void func_80048EAC(void *a0, void *a1);

// Seed for func_8016A73C (ov_SC01_077 exemplar). Overlay-local struct guessed.





#include "../shared/ov/func_8016A73C.h"


extern void func_8016A8FC(s32 a0);
#include "../shared/ov/func_8016A890.h"


extern void func_80016A5C(void *arg0, void *arg1);
void func_8016A8FC(s32 a0)
{

    extern Blk20 aD800AE620 __asm__("D_800AE620");
    Src_80016A7C p;
    int ptr;
    ptr = ((Unkstruct_8011D030 *)a0)->unk34.val;
    p.unk0.v0.unk0.v3.unk0 = (short)((Unkstruct_8011D030 *)a0)->unk38.f.unk4C;
    p.unk0.v0.unk0.v3.unk2 = (short)((Unkstruct_8011D030 *)a0)->unk38.f.unk50;
    p.unk0.v0.unk0.v3.unk4 = (short)((Unkstruct_8011D030 *)a0)->unk38.f.unk54;
    p.unk0.v0.unk0.v3.unk8 = *(unsigned short *)(ptr + 6);
    p.unk0.v0.unk0.v3.unkA = *(unsigned short *)(ptr + 0xA);
    p.unk0.v0.unk0.v3.unkC = *(unsigned short *)(ptr + 0xE);
    p.unk0.v0.unk0.v3.unk0 = (short)(((int)((Unkstruct_8011D030 *)a0)->unk4.i.hi.s + ((Unkstruct_8011D030 *)a0)->unk38.f.unk4C) >> 1);
    p.unk0.v0.unk0.v3.unk2 = (short)(((int)((Unkstruct_8011D030 *)a0)->unk8.i.hi.s + ((Unkstruct_8011D030 *)a0)->unk38.f.unk50) >> 1);
    p.unk0.v0.unk0.v3.unk4 = (short)(((int)((Unkstruct_8011D030 *)a0)->unkC.i.hi.s + ((Unkstruct_8011D030 *)a0)->unk38.f.unk54) >> 1);
    ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s = (short)((Unkstruct_8011D030 *)a0)->unk38.f.unk4C;
    p.unk0.v0.unk0.v3.unk8 = (short)(((int)((Unkstruct_8011D030 *)a0)->unk4.i.hi.s + (int)((Unkstruct_8011D030 *)ptr)->unk4.i.hi.s) >> 1);
    ((Unkstruct_8011D030 *)a0)->unk38.f.unk4C = p.unk0.v0.unk0.v3.unk8;
    ((Unkstruct_8011D030 *)a0)->unk8.i.hi.s = (short)((Unkstruct_8011D030 *)a0)->unk38.f.unk50;
    p.unk0.v0.unk0.v3.unkA = (short)(((int)((Unkstruct_8011D030 *)a0)->unk8.i.hi.s + (int)((Unkstruct_8011D030 *)ptr)->unk8.i.hi.s) >> 1);
    ((Unkstruct_8011D030 *)a0)->unk38.f.unk50 = p.unk0.v0.unk0.v3.unkA;
    ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s = (short)((Unkstruct_8011D030 *)a0)->unk38.f.unk54;
    p.unk0.v0.unk0.v3.unkC = (short)(((int)((Unkstruct_8011D030 *)a0)->unkC.i.hi.s + (int)((Unkstruct_8011D030 *)ptr)->unkC.i.hi.s) >> 1);
    ((Unkstruct_8011D030 *)a0)->unk38.f.unk54 = p.unk0.v0.unk0.v3.unkC;
    p.unk10.v0.unk10.v1.unk1 = 0x10;
    p.unk14.v0.unk14.v1.unk1 = 0x80;
    p.unk14.v0.unk14.v1.unk2 = 0x20;
    p.unk14.v0.unk14.v1.unk0 = 0x20;
    p.unk10.v0.unk10.v1.unk2 = 0;
    p.unk10.v0.unk10.v1.unk0 = 0;
    p.attr.s = 0x50000000;
    ((s32 (*)(void *, void *))func_80016A5C)(&p, &aD800AE620);
}


#include "../shared/ov/func_8016AA50.h"




void func_8016AB30(void *a0) {

    extern void (*D_80186D78[])(void);
    D_80186D78[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
