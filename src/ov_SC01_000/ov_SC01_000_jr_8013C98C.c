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
extern s32 D_801A3234;
extern s32 func_80128218(void);
extern void func_80128A28(void);
extern void func_80128228(void);
extern void func_80128AF4(void);
extern void func_80128248(void);
extern void func_801282EC(void);
extern void func_80128268(void);
extern u16 D_800B99F6;
extern void (*D_8017EEA0[])(void);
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
extern s32 func_80145CEC(void);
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
extern s32 D_801A43DC;
extern void func_80029444(void);
extern void func_800D1754(void);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_801A5878;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void guess_UpdateCamera(void);
extern void func_8017849C(void);
extern void func_8014FDF4(Unkstruct_80126B58 *a0);
extern s32 func_801505FC(s32 a0);
extern s32 func_801508B4(void *a0);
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
extern u8 D_800AEFD0;
extern int guess_g_CdReadList; // Names ledger: config/names.tsv guess_g_CdReadList
extern int *guess_g_CdReadListDest; // Names ledger: config/names.tsv guess_g_CdReadListDest
extern int D_800A2E20;
extern int D_800AF558;
extern int D_801A3234;
extern int func_801288E8(int arg0);
extern u8 D_800AF560;
extern s32 func_80128940(s32 _arg0);
extern int D_800AECB0;
extern u8 D_800AECB8;
extern s32 guess_RequestResourceLoad(s32 a0, s32 a1, void *a2, s32 a3, s32 a4);
extern s16 D_800B9A00;
extern M2C_UNK (*D_8017EBDC)();
extern s16 (*D_8017EBE0)();
extern M2C_UNK (*D_8017EBE8)();
extern s32 (*D_8017EBEC)();
extern s32 D_801A43D8;
extern void func_80010AE0(s32 a0);
extern s32 func_80018450(RenderHead *a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_80128D60(s32 a0, PairSeqCur_80128D60 *a1, s32 *a2);
extern s32 func_80128DB4(s32 a0, PairSeqCur_80128D60 *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern M2C_UNK D_801A3238;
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
extern void func_801299C8(s32 a, s32 b, s32 c);
extern void func_8012944C(void);
extern unsigned short D_800B99F0;
extern void func_8012A328(void);
extern void GsSetProjection(s32);
extern s32 func_80012F74(s32, s32, s32, s32);  /* canonical s32 (engine_core); (s16)-cast the return for the sll/sra */
extern void GsSetRefView2L(void *);
extern s8 D_801150D6;            /* canonical (engine_core macro): s8 — access via *(u8*)& for lbu */
extern u8 D_80127504;
extern s32 D_80126E60[];
extern s32 D_80126F04[];
extern Unkstruct_80126948 guess_g_MainCamera[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126FA8[];
extern Unkstruct_8012956C guess_g_RenderWork[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_RenderWork
extern MATRIX GsWSMATRIX[];
extern Unkstruct_80126948 *guess_g_ActiveCamera;           /* canonical (10 siblings): scalar s32 — store (s32)ptr */ // Names ledger: config/names.tsv guess_g_ActiveCamera
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_80129FF4(void);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_80126942;
extern s16 D_80126944;
extern s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, u8 a2);
extern void *memcpy(void *, const void *, unsigned int);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8012A100(s8 a0);
extern void func_8012A0E0(void);
extern s8 D_801150D6;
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
extern s8 D_801152C0;
extern void func_8012A2F4(void);
extern s16 D_80127080;
extern s16 D_801152C2;
extern void func_8012A304(s32 a0, s32 a1);
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern void guess_BlendToPresetCamera(void);
extern void func_8012A598(void *a0);
extern void func_8012A568(void (*a0)(void));
extern void func_8012A62C(s32);
extern void func_8012A5F8(void (*a0)(void), s32 a1);
extern void func_8012A62C(s32 a0);
extern void func_8012A7D4(SVECTOR *arg0, SVECTOR *arg1);
extern s32 func_8012A6D0(void *a0, void *a1);
extern s16 func_8012A68C(void);
extern s16 func_8012A79C(s16 *a0, s16 *a1);
extern s16 func_8012A758(void);
extern s32 ratan2(s32 a0, s32 a1);
extern void func_8012A7D4(SVECTOR *arg0, SVECTOR *arg1);
extern void func_8012AAAC(Unkstruct_801202A0 *arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012ACE0(Unkstruct_801202A0 *o);
extern void func_8012A860(Unkstruct_801202A0 *a0, int a1);
extern void guess_StartActorSequence_2(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012A8E8(void);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern u16 D_801270C0;
extern void func_8012A988(Unkstruct_801202A0 *a0);
extern void func_8012A908(void);
extern s32 func_8012ACE0(Unkstruct_801202A0 *o);
extern M2C_UNK D_8017EF34;
extern void func_8012ACA0(void *arg0);
extern s32 func_8012ACE0(Unkstruct_801202A0 *o);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8012AD64(Unkstruct_801202A0 *p, s16 v);
extern void func_8012AD6C(Unkstruct_801202A0 *a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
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
extern void guess_SetWaitTimer(Unkstruct_801202A0 *arg0, s32 arg1);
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
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void *func_8001CFDC(s32 a, s32 b);
extern s32 guess_AllocModelObject(void);
extern u8 D_800B3DF0[];
extern s32 func_8012C1DC(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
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
extern s32 func_8012C820(struct S8012C658 *a0);
extern s32   D_80182418;
extern s16 D_801270C4;
extern u16   D_801274E4[];
extern s32   D_8011DB08;
extern s32 func_8012CB64(SVECTOR *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2);
extern u8 D_800D3918[];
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
extern int func_8012D664(int arg0, int arg1, int arg2);
extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void func_8014C978(void);
extern M2C_UNK D_8017EF4C;
extern M2C_UNK D_8017EF54;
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
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_8012E8C4(Unkstruct_801202A0 *a0);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern int D_8017EF5C;
extern void func_8012E9C0(int param_1);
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
extern unsigned char D_8017EF78[];
extern void func_8012F828(int param_1);
extern void func_80131340(Unkstruct_801202A0 *a0);
extern void func_8012F87C(Unkstruct_801202A0 *a0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern u8 D_8017EF84[];
extern void func_8012F8C8(u8* arg0);
extern void func_8012F91C(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);
extern void func_8012F968(Unkstruct_801202A0 *param_1);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8012FB54(s32 a0);
extern void func_8012FC30(Unkstruct_801202A0 *a0);
extern void func_8012FCA4(int a0);
extern s32 func_8012FCC4(s32 param_1);
extern void func_8012FDA8(Unkstruct_801202A0 *param_1);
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
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80130740(void *a0, u16 *a1);
extern void func_801312D0(s32 a0, void *a1);
extern void func_801307B0(Unkstruct_801202A0 *a0);
extern void func_80130858(s32 a0);
extern void func_80130898(Unkstruct_801202A0 *a0);
extern void func_801308DC(Unkstruct_801202A0 *a0);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_80130974(Unkstruct_801202A0 *param_1);
extern void func_80130AC4(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80130AF0(Unkstruct_801202A0 *param_1);
extern void (*D_8017EF98[])(void);
extern void func_80130D0C(Unkstruct_801202A0 *a0);
extern s32 rand(void);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 g_PlayerHpMax;
extern u16 g_PlayerHp;
extern s16 D_8017EFE8[];
extern s16 D_8017F018[];
extern s16 D_8017F078[];
extern s16 D_8017F080[];
extern s16 D_8017F0A0[];
extern void func_80130D48(Unkstruct_801202A0 *arg0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern void func_801312D0(s32 param_1, void *param_2);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_LookupIdValue(s32 *a0, s32 a1);
extern void (*D_8017F0D8[])(Unkstruct_801202A0 *a0);
extern void func_80131E38(Unkstruct_801202A0 *a0);
extern void func_80131E7C(Unkstruct_801202A0 *a0);
extern void func_80131EE4(void);
extern void (*D_8017F130[])(void);
extern void func_80131EEC(void *a0);
extern void (*D_8017F178[])(void);
extern void func_80131F28(void *a0);
extern void (*D_8017F180[])(void);
extern void func_80131F64(void *a0);
extern void (*D_8017F188[])(void);
extern void func_80131FA0(void *a0);
extern void (*D_8017F190[])(void);
extern void func_80131FDC(void *a0);
extern void func_801320D0(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern int D_8017F138;
extern void func_801320D8(int param_1);
extern s32 func_80132144(s32 param_1);
extern int D_8017F158;
extern void func_801321B0(int param_1);
extern int D_8017F168;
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
extern s32 D_801A4448;
extern s32 D_801A444C[];
extern int D_801A4450;
extern void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern void func_801336E8(void *a0, int a1, int a2);
extern void guess_RelocateHeaderOffsets(Map_80133AB0 *);
extern void func_8013373C(s16 arg0);
extern s32 func_80133784(s32 arg0, SVECTOR *arg1, SVECTOR *arg2);
extern s32 func_80133CD4(int arg0, s16 * cmd, s16 * base, s32 * arr);
extern s32 guess_PlaneDistBelowLimit(s16 *a0, Vec3s *a1, s32 a2, s16 *a3);
extern s32 func_801343C4(s32 angle, s32 p1, s32 p2);
extern s32 func_80134510(SVECTOR *param);
extern s32 func_801345F8(s32 arg);
extern s32 func_801347A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 guess_Vec3sDotAdd_2(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern s32 func_80134C20(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 guess_Vec3sDotAdd_3(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern s32 func_80135004(s32 arg0, Unkstruct_801343C4 *p1, SVECTOR *p2);
extern u8 D_8017F19C;
extern u8 D_8017F198;
extern s16 *D_8017F1A0;
extern u8 D_8017F1A4;
extern int D_801A4448;
extern u16 D_801A4458;
extern int func_80134A74(int, s16, s16, int);
extern int func_80135168(u16 arg0, u16 *p1, u16 *p2);
extern s16 func_80135480(void *param_1, s32 param_2, s16 *param_3, s16 *param_4);
extern s32 func_80136334(void *arg0, s32 arg1, s32 arg2);
extern s32 func_80136824(s32 arg0, s32 arg1, s32 arg2);
extern s16 *D_8017F1A0;   /* holds a pointer value (*(u16**)&D_8017F1A0) */
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80136C3C(void);
extern void func_80136C1C(void);
extern void func_80136C44(void);
extern void func_80136C4C(void);
extern void (*D_8017F1B4[])(void);
extern void func_80136C54(void);
extern s32 func_80136C90(void);
extern void func_80136D00(void);
extern void SetLineG2(void *);
extern void func_80136D08(s32 arg0, s32 arg1);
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
extern struct S8013A0A4 *D_80127524;
extern struct S8013A0A4 *D_80127528;
extern void func_80137840(s32 a0);
extern void func_80139634(struct S8013A0A4 *a0);
extern void func_80139DC8(void);
extern s16 D_8012752E;
extern void func_801379D8(void);
extern void func_801379EC(void);
extern int D_8017F208;
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern void func_80138BE0(struct S8013A0A4 *p);
extern void func_80137B80(void);
extern void func_801392FC(struct S8013A0A4 *arg0, s32 arg1, u8 *arg2);
extern void func_801397B0(s32 a0);
extern void func_80137DD4(struct S8013A0A4 *ent, CVECTOR *arg, GsOT *work);
extern void func_80139680(struct S8013A0A4 *arg0, u8 * arg1);
extern u16 D_800B99D8;
extern void func_80137BD8(struct S8013A0A4 *a0);
extern unsigned char D_80126A0E;
extern short D_80126A0A;
extern s16 D_801269F4[][0x26];
extern int D_800A5E60;
extern int func_80137D08(int arg0, int arg1, short arg2);
extern void func_80137FD8(struct S8013A0A4 *a0, CVECTOR *a1, POLY_G4 *a2, s32 a3);
extern s32 func_801380E0(struct S8013A0A4 *arg0);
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
extern void (*D_8017F20C[])(void);
extern void func_80138C30(struct S8013A0A4 *a0);
extern void func_80139BE0(s32);
extern s32 func_80138C60(struct S8013A0A4 *arg0, s32 arg1);
extern void func_8013A9F8(Cursor_8013A9B4 *a0, s32 a1);
extern void func_80138D58(struct S8013A0A4 *a0, u16 a1);
extern s32 func_80014E80(s32 a0, s32 a1);
extern s32 func_80138ED0(struct S8013A0A4 *param_1, u32 param_2, u8 *param_3);
extern s32 func_8013914C(struct S8013A0A4 *a0, DVECTOR *a1);
extern void func_800599B8(u16 *);
extern u16 D_80127C0C[];
extern s32 guess_g_GlyphUploadsLeft[]; // Names ledger: config/names.tsv guess_g_GlyphUploadsLeft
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
extern u8 D_8017F250;
extern u8 D_8017F294;
extern void GsSortSprite(void *a0, u8 *a1, s32 a2);
extern void func_801397B0(s32 arg0);
extern void func_8013A8B0(Cursor_8013A9B4 *a0);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern u16 D_80126A08;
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
extern void func_8013A380(void);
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
extern s32 D_800A5E60;
extern s32 func_8013AB54(s32 a0, s32 a1, RECT *a2, s32 a3);
extern s16 D_800D45F4[];   /* src0 (flat: [2*i]=x, [2*i+1]=y) */
extern u8  D_8017F2D8[];   /* sign table, alt (when a1 < 0xC00) */
extern void func_8013AD38(DVECTOR *flag, s32 a1, DVECTOR *out2, s8 *out3);
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern s16 D_8017F350, D_8017F352, D_8017F354, D_8017F356, D_8017F358, D_8017F35A;
extern u16 D_800D45F6;


/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
extern void func_8016EC0C(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_8012B4B8(s32 a0);                        /* match-first, arity 1 */
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3); /* derive-decl, arity 4 */
extern void func_80169A4C(void *a0, void *a1);                /* match-first, arity 2 */
extern void func_8016A8FC(Unkstruct_8011D030 *a0);                        /* match-first, arity 1 */
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);                /* match-first, arity 2 */
extern s32 func_8015E1B8(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern s32 func_8015EE08(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern s32 func_8015F7D4(s32 a0);                        /* match-first, arity 1 */
extern s32 func_80160B34(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern void func_80165140(s32 a0);                        /* match-first, arity 1 */
extern void func_80161CD0(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_80175268(s32 a0);                        /* match-first, arity 1 */
extern s32 func_8017EC7C(s32 a0);                        /* match-first, arity 1 */
extern s32 func_801809BC(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_8012DE2C(s32 a0);                        /* derive-decl, arity 1 */
extern s32 func_8012DDA4(void);                          /* derive-decl, arity 0 */
extern s32 func_801759D8(void);                          /* derive-decl, arity 0 */
extern void func_80175820(void);                          /* derive-decl, arity 0 */
extern void func_801758FC(void);                          /* derive-decl, arity 0 */
/* ==== end canonical-sig layer ==================================================== */

extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 D_801A44C0;
extern s32 guess_g_MainCameraRefShakeY; // Names ledger: config/names.tsv guess_g_MainCameraRefShakeY
extern s32 guess_g_MainCameraViewShakeY; // Names ledger: config/names.tsv guess_g_MainCameraViewShakeY

void func_8013C98C(void) {
    guess_ZeroMemory(&D_801A44C0, 8);
    guess_g_MainCameraRefShakeY = 0;
    guess_g_MainCameraViewShakeY = 0;
}


extern M2C_UNK D_80062BC0;
extern s32 D_801A44C0;
extern s8 D_801A44C4;
extern s8 D_801A44C5;

void func_8013C9C4(void * arg0)
{
    D_801A44C0 = arg0;
    D_801A44C4 = 0;
    D_801A44C5 = 0;
    if (func_80019198() == 0) {
        guess_StartPadVibration(&D_80062BC0);
    }
}




extern s32 D_801A44C0;
extern s8 D_801A44C4;
extern s8 D_801A44C5;
extern s32 guess_g_MainCameraViewShakeY; // Names ledger: config/names.tsv guess_g_MainCameraViewShakeY
extern s32 guess_g_MainCameraRefShakeY; // Names ledger: config/names.tsv guess_g_MainCameraRefShakeY
void func_8013CA14(void)
{
  int *base = &D_801A44C0;
  signed char *p;
  unsigned char c;
  int t;
  if ((*base) != 0)
  {
    c = D_801A44C5;
    if (c == 0)
    {
      p = (signed char *) ((((unsigned int) ((unsigned char) D_801A44C4)) * 2) + D_801A44C0);
      t = (int) (*p);
      guess_g_MainCameraRefShakeY = t;
      guess_g_MainCameraViewShakeY = t;
      D_801A44C5 = (unsigned char) p[1];
      D_801A44C4 = D_801A44C4 + 1;
      if (D_801A44C5 == 0)
      {
        guess_g_MainCameraRefShakeY = 0;
        guess_g_MainCameraViewShakeY = 0;
        D_801A44C4 = 0;
        *base = 0;
      }
    }
    else
    {
      D_801A44C5 = c - 1;
    }
  }
  return;
}



extern s32 D_801A44E4;
extern s32 D_801A44D8;
extern s32 D_801A44DC;
extern s32 D_801A44E8;

void func_8013CABC(void) {
    D_801A44E4 = 1;
    D_801A44D8 = 1;
    D_801A44DC = 0;
    D_801A44E8 = 1;
}



extern s32 D_801A44D8;
extern s32 D_801A44DC;
extern s32 D_801A44E0;
extern s32 D_801A44E4;
extern s32 D_801A44E8;

void func_8013CAE8(void) {
    D_801A44D8 = 1;
    D_801A44E4 = 0;
    D_801A44DC = 0;
    D_801A44E0 = -1;
    D_801A44E8 = 0;
}



extern s32 D_801A44E4;
extern s32 D_801A44E8;
extern s32 D_801A4510;
extern s32 D_801A4514;

void func_8013CB20(void)
{
    D_801A4510 = D_801A44E8;
    D_801A4514 = D_801A44E4;
    D_801A44E8 = 1;
    D_801A44E4 = 0;
}



extern s32 D_801A4510;
extern s32 D_801A4514;
extern s32 D_801A44E8;
extern s32 D_801A44E4;

void func_8013CB5C(void) {
    D_801A44E8 = D_801A4510;
    D_801A44E4 = D_801A4514;
}




extern s16 currentLocationId;
extern s32 D_801A44E8;
extern s32 D_801A44E0;
extern s32 D_801A44E4;
extern s32 D_801A44D8;
extern s32 D_801A44DC;

extern void func_8013DBE4(int param_1);
extern void func_8013D9B0(int param_1);
extern void func_8013D330(void);
extern void func_8013D178(void);
extern void func_8013CF68(void);

void func_8013CB84(void) {

    extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod
    extern s32 D_801A44EC;
    extern s32 D_801A44F8;
    extern s32 D_801A4500;
    extern s32 D_801A5858;
    extern s32 D_801A57D8;
    extern s32 D_801A57CC[];
    extern u8 D_801A5799;
    extern u8 D_801A58E6;
    extern u8 D_801A5854;
    extern RecDA34 D_8017F570[];
    extern Rec9 D_8017F538[];
    extern u8 D_801A5830;  /* canonical (§8d); Rec9 block-move via cast-at-use */
    s32 loc = currentLocationId;
    s32 s0 = guess_g_DayPeriod;
    s32 ta, tb, tc, t;

    D_801A5858 = 0;
    if (D_801A44E8 == 0 && s0 != D_801A44E0) {
        ta = D_8017F570[s0].unk0.v1.unk0;
        tb = D_8017F570[s0].unk4.v1.unk0;
        tc = D_8017F570[s0].unk8.v1.unk0;
        D_801A44E0 = s0;
        D_801A5799 = tc;
        D_801A58E6 = ta;
        D_801A5854 = tb;
        *(Rec9 *)&D_801A5830 = D_8017F538[s0];
        D_801A44E4 = 1;
        D_801A44D8 = 1;
        if (D_801A44F8 & 2) {
            if (s0 == 4) { D_801A57CC[0] = 0x100; D_801A57D8 = 0x80; }
            if (s0 == 0) { D_801A57CC[0] = 0x100; D_801A57D8 = 0; }
        }
    }
    if (D_801A44E4 != 0) {
        t = D_801A44D8 - 1;
        D_801A44D8 = t;
        if (t == 0) {
            if (D_801A44E8 == 0) {
                if ((D_801A44F8 & 2) && s0 == 4) {
                    if (D_801A4500 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (D_801A4500 != 0) func_8013DBE4(s0);
                    else func_8013D9B0(s0);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                D_801A44D8 = 2;
                if (D_801A44E4 != 0) {
                    if (D_801A44F8 & 2) {
                        if (s0 == 4) {
                            s32 *p = &D_801A57D8;
                            t = *p - 8;
                            *p = t;
                            if (t < 0) *p = 0;
                        } else if (s0 == 0) {
                            s32 *p = &D_801A57D8;
                            t = *p + 0x20;
                            *p = t;
                            if (t >= 0x81) *p = 0x80;
                        }
                    }
                } else if (D_801A44F8 & 2) {
                    if (s0 == 4) D_801A57D8 = 0;
                    if (s0 == 0) D_801A57D8 = 0x80;
                }
            } else {
                if (D_801A4500 != 0) func_8013DBE4(5);
                else func_8013D9B0(5);
                D_801A44D8 = 1;
            }
        }
    }
    D_801A44EC = 0;
    if (loc == 0x1010) {
        if (s0 == 3) {
            if (D_801A44E4 != 0) D_801A44EC = D_801A44DC;
            else D_801A44EC = 0x1F;
        } else if (s0 == 4) {
            if (D_801A44E4 != 0) D_801A44EC = 0x1F - D_801A44DC;
            else D_801A44EC = 0;
        }
    }
}


// @class: struct
// @stuck: none — MATCH (63 ins)
//
// Sets up 3 consecutive 16-byte records (at D_800A5E88[0..2]: {s32 a,b,c; u8 d,e,f,g})
// and registers each via guess_SetFlatLightOrDefault(i, &rec[i]).
//
// Keys to the byte match:
//  (1) The base pointer is anchored at D_800A5E94 (= &rec0.d, i.e. rec0+0xC) and materialized
//      via a NON-volatile inline-asm `la` so gcc treats it as OPAQUE (not a const symbol).
//      Opacity is what makes the base-relative stores FOLD into `off($s0)` instead of
//      const-folding to a direct `lui $at; sw %lo(sym)`. A `__asm__ __volatile__` re-tie
//      barrier (cookbook §21) also launders base, but the barrier pins the schedule and
//      pushes the first call's `a0=0` down; the non-volatile `la` avoids the barrier so the
//      scheduler still hoists `addu $a0,$zero,$zero` to the top (matches target idx1).
//  (2) rec0's inner fields (E8C/E90 ints, E95/E96 bytes) are written as DIRECT globals, not
//      base-relative — in the entry block gcc emits them as `lui $at; sw/sb %lo(sym)`. Only
//      the address-taken E88 (= call arg base-0xC) and the offset-0 E94 fold via $s0. rec1/rec2
//      fold entirely (base opaque, all offsets small).
//  (3) The three source bytes per record are loaded into temps t0/t1/t2 BEFORE the stores so
//      gcc keeps them live in three registers ($v1/$a2/$a3) as a group (not one-at-a-time in $v0).
//  (4) Statement order matches the target scheduler: rec1 stores b(=7) before the loads;
//      rec2 stores b(=-0x12) AFTER the loads (the differing constants drive the scheduler).
#include "common.h"


void func_8013CF68()
{
    extern void guess_SetFlatLightOrDefault(s32 a0, void *a1);
    extern u8 D_800A5E94[];
    extern s32 D_800A5E8C;
    extern s32 D_800A5E90;
    extern u8 D_800A5E95;
    extern u8 D_800A5E96;
    extern u8 D_801A5790;
    extern u8 D_801A5791;
    extern u8 D_801A5792;
    extern u8 D_801A5793;
    extern u8 D_801A5794;
    extern u8 D_801A5795;
    extern u8 D_801A5796;
    extern u8 D_801A5797;
    extern u8 D_801A5798;

    u8 t0, t1, t2;
    u8 *base;
    __asm__("la %0, D_800A5E94" : "=r"(base));  // !FAKE: instruction la — NEEDED DIFFERS (P36 rung B t8_tus1) wall:cse-const-addr

    *(s32 *)(base - 0xC) = 0;
    t0 = D_801A5790; t1 = D_801A5791; t2 = D_801A5792;
    D_800A5E8C = 0x1E;
    D_800A5E90 = 0;
    base[0] = t0; D_800A5E95 = t1; D_800A5E96 = t2;
    guess_SetFlatLightOrDefault(0, base - 0xC);

    *(s32 *)(base + 4) = 0; *(s32 *)(base + 8) = 7;
    t0 = D_801A5793; t1 = D_801A5794; t2 = D_801A5795;
    *(s32 *)(base + 0xC) = 0x14;
    base[0x10] = t0; base[0x11] = t1; base[0x12] = t2;
    guess_SetFlatLightOrDefault(1, base + 4);

    *(s32 *)(base + 0x14) = 0;
    t0 = D_801A5796; t1 = D_801A5797; t2 = D_801A5798;
    *(s32 *)(base + 0x18) = -0x12;
    *(s32 *)(base + 0x1C) = 0;
    base[0x20] = t0; base[0x21] = t1; base[0x22] = t2;
    guess_SetFlatLightOrDefault(2, base + 0x14);
}




// @class: schedule
// @unstuck(P36): testing if/else-if with ==2 placed as the else (tail) block

extern s32 D_801A44F0;
extern s32 D_801A44D8;
extern s32 D_801A44F4;
extern s32 D_801A44E4;
extern void func_8013D9B0(int param_1);  /* §17a-1: K&R empty-args — compatible with the (int param_1) def + the 0-arg/fn-ptr-cast call sites (byte-neutral) */

void func_8013D064(void)
{
    if (D_801A44F0 != 0) {
        if (D_801A44F0 != 2) {
            if (((D_801A44F0 < 3) && (D_801A44F0 == 1)) &&
                (D_801A44F4 = D_801A44F4 + 1, 0x23a < D_801A44F4)) {
                D_801A44D8 = D_801A44F0;
                D_801A44F0 = 2;
            }
        } else {
            D_801A44D8 = D_801A44D8 + -1;
            if (D_801A44D8 == 0) {
                D_801A44D8 = D_801A44F0;
                ((void (*)(s32))func_8013D9B0)(2);
                if (D_801A44E4 == 0) {
                    D_801A44F0 = D_801A44F0 + 1;
                }
            }
        }
    }
    return;
}




extern void func_8013D9B0(int param_1);  /* §17a-1: K&R empty-args — compatible with the (int param_1) def + the 0-arg/fn-ptr-cast call sites (byte-neutral) */
extern s32 D_801A44E4;

s32 func_8013D13C(void) {
    KR_AS(void, func_8013D9B0)();
    return D_801A44E4;
}


extern s32 D_801A44F0;

void func_8013D164(void) {
    D_801A44F0 = 1;
}



void func_8013D178(void) {

    extern u8 D_801A5790, D_801A5791, D_801A5792, D_801A5793, D_801A5794, D_801A5795, D_801A5796, D_801A5797, D_801A5798;
    extern u8 D_801A5830, D_801A5831, D_801A5832, D_801A5833, D_801A5834, D_801A5835, D_801A5836, D_801A5837, D_801A5838;

    {
        u8 *p = &D_801A5790;
        u8 v = *p, t = D_801A5830;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5791;
        u8 v = *p, t = D_801A5831;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5792;
        u8 v = *p, t = D_801A5832;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5793;
        u8 v = *p, t = D_801A5833;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5794;
        u8 v = *p, t = D_801A5834;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5795;
        u8 v = *p, t = D_801A5835;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5796;
        u8 v = *p, t = D_801A5836;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5797;
        u8 v = *p, t = D_801A5837;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A5798;
        u8 v = *p, t = D_801A5838;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
}



// @class: other
// @unstuck(P36): none — MATCH (three step-toward-target byte clamps + word store)

extern u8 D_801A5872;
extern u8 D_801A58E6;
extern u8 D_801A579A;
extern u8 D_801A5854;
extern u8 D_801A5778;
extern u8 D_801A5799;
extern s32 D_801A5858;

void func_8013D330(void) {
    if ((D_801A5872 & 0xff) != D_801A58E6) {
        D_801A5872 = ((D_801A5872 & 0xff) < D_801A58E6) ? (D_801A5872 + 1) : (D_801A5872 - 1);
    }
    if ((D_801A579A & 0xff) != D_801A5854) {
        D_801A579A = ((D_801A579A & 0xff) < D_801A5854) ? (D_801A579A + 1) : (D_801A579A - 1);
    }
    if ((D_801A5778 & 0xff) != D_801A5799) {
        D_801A5778 = ((D_801A5778 & 0xff) < D_801A5799) ? (D_801A5778 + 1) : (D_801A5778 - 1);
    }
    D_801A5858 = 1;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 90/90); base &guess_g_PlayerRecord cached in a pointer local so gcc pins it into callee-saved $s1 and hoists the addr to the prologue (live across all 4 calls); direct array access guess_g_PlayerRecord[0x37] instead folds %lo per use (no $s1, frame 0x18 not 0x20)

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord

extern void *D_801A44C8;
extern void *D_801A44CC;
extern void *D_801A44D0;
extern s32 D_801A44F8;
extern s32 D_801A44FC;
extern s32 D_801A4500;
extern s32 D_801A57CC[];

extern u8 D_8017F448[];
extern u8 D_8017F4F0[];
extern u8 D_8017F3A0[];
extern u8 D_8017F49C[];
extern u8 D_8017F51C[];
extern u8 D_8017F3F4[];

extern void func_8013D53C(void *arg0v);
extern void func_8013DD68(void);
extern void func_8013D8FC(void);
extern void func_8013CF68(void);

void func_8013D3D4(int param_1, int param_2)
{
    u8 *p = &guess_g_PlayerRecord;

    D_801A44F8 = param_2;
    D_801A44FC = (param_2 >> 2) & 3;
    D_801A4500 = (param_2 >> 4) & 1;
    if (((param_2 >> 2) & 3) == 0) {
        D_801A44C8 = D_8017F448;
        D_801A44CC = D_8017F4F0;
        D_801A44D0 = D_8017F3A0;
    } else {
        D_801A44C8 = D_8017F49C;
        D_801A44CC = D_8017F51C;
        D_801A44D0 = D_8017F3F4;
    }
    KR_AS(void, func_8013D53C)();
    if ((param_2 & 1) != 0) {
        if (D_801A4500 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((D_801A44F8 & 2) != 0) {
            D_801A57CC[0] = 0x140;
            D_801A57CC[3] = 0x80;
            if (p[0x37] == 4) {
                D_801A57CC[0] = 0x140;
                D_801A57CC[3] = 0;
            }
            if (p[0x37] == 0) {
                D_801A57CC[0] = 0x140;
                D_801A57CC[3] = 0x80;
            }
        }
    }
}



   /* 9-byte, align-1 -> unaligned block copy */


extern s32 D_801A44F8;
extern s32 D_801A44E0;


extern u8 D_801A5872;
extern u8 D_801A58E6;
extern u8 D_801A579A;
extern u8 D_801A5854;
extern u8 D_801A5778;
extern u8 D_801A5799;


extern s32 D_801A5858;
extern s32 D_801A44F4;
extern s32 D_801A44F0;
extern s32 D_801A44D8;
extern s32 D_801A44E4;
extern s32 D_801A44E8;

extern void *D_801A44C8;
extern s32 D_801A4500;
extern void *D_801A44D0;

void func_8013D53C(void *arg0v) {

    extern Rec9 D_8017F538[];
    extern RecDA34 D_8017F570[];
    extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod
    extern u8 D_801A5830;
    extern s32 D_801A44EC;
    Cmd_8013D53C *arg0 = arg0v;

    extern u8 D_8017F574[];
    extern u8 D_8017F578[];
    extern unsigned char D_801A5790;
    extern s16 *D_801A44D4;
    extern s32 D_801A4504;
    extern s32 D_801A4508;
    extern s32 D_801A450C;
    s32 s0v;
    s32 t9v;
    s32 t8v;
    u8 b0, b1, b2;
    u8 pad[8];   /* dead BLKmode local: frame 0x10 -> 0x18, zero code */

    if (!(D_801A44F8 & 1)) {
        D_801A44E0 = 1;
    } else {
        D_801A44E0 = guess_g_DayPeriod;
    }

    b0 = ((u8 *)D_8017F570)[D_801A44E0 * 12];
    D_801A5872 = b0;
    D_801A58E6 = b0;
    b1 = D_8017F574[D_801A44E0 * 12];
    D_801A579A = b1;
    D_801A5854 = b1;
    b2 = D_8017F578[D_801A44E0 * 12];
    D_801A5778 = b2;
    D_801A5799 = b2;

    (*(Rec9 *)&D_801A5790) = ((Rec9 *)D_8017F538)[D_801A44E0];
    (*(Rec9 *)&D_801A5830) = *(Rec9 *)(&D_801A5778 + 0x18);  /* same addr as (*(S9 *)&D_801A5790); distinct sym defeats cse, keeps %hi/%lo */

    D_801A5858 = 1;
    D_801A44F4 = -1;
    D_801A44F0 = 0;
    D_801A44EC = -1;
    D_801A44D8 = 0;
    D_801A44E4 = 0;
    D_801A44E8 = 0;

    if ((D_801A44F8 & 2) && (D_801A44E0 == 4)) {
        s0v = (*(s32 * *)&D_801A44C8)[18];
        t9v = (*(s32 * *)&D_801A44C8)[19];
        t8v = (*(s32 * *)&D_801A44C8)[20];
    } else {
        s32 *p = (s32 *)(D_801A44E0 * 12 + (s32) (*(s32 * *)&D_801A44C8));  /* block-local: local-alloc ties sum into mul chain */
        s0v = p[0];
        t9v = p[1];
        t8v = p[2];
    }

    (*(Cmd_8013D53C * *)&D_801A44D4) = arg0;
    if (arg0 != 0) {
        if (D_801A4500 != 0) {
            s32 *p = (s32 *)(D_801A44E0 * 12 + (s32) (*(s32 * *)&D_801A44D0));
            D_801A4504 = p[0];
            D_801A4508 = p[1];
            D_801A450C = p[2];
        } else {
            while ((arg0->cmd & 0xFFFF) != 0xFF) {
                if ((arg0->cmd & 0xFFFF) == 9) {
                    s32 n;
                    s32 i;
                    u16 *src;
                    u16 *dst;
                    n = arg0->w * arg0->h;
                    i = 0;
                    src = arg0->data;
                    dst = src + n;
                    if (n > 0) {
                        do {
                            u16 px;
                            s32 r, g, b, out;
                            px = *src;
                            r = ((px & 0x1F) * s0v) / 2560;
                            g = (((px & 0x3E0) * t9v) / 2560) & 0x3E0;
                            b = (((px & 0x7C00) * t8v) / 2560) & 0x7C00;
                            out = r | g | b | (px & 0x8000);
                            if (out == 0 && px != 0) {
                                out = 0x8000;
                            }
                            *dst = out;
                            dst++;
                            do { i++; } while (0);
                            src++;
                        } while (i < n);
                    }
                }
                arg0++;
            }
        }
    }
}







extern s16 *D_801A44D4;
extern void func_800599B8(u16*);

void func_8013D8FC(void)
{
    s16 *psVar3;
    s32 c9;
    s32 cff;
    u16 sVar1;
    s16 buf[4];

    psVar3 = D_801A44D4;
    if (psVar3 != (s16 *)0x0 && (sVar1 = (u16)*psVar3, sVar1 != 0xff)) {
        c9 = 9;
        cff = 0xff;
        do {
            if (sVar1 == c9) {
                s32 arg2 = *(s32 *)(psVar3 + 6) + psVar3[4] * 2;
                buf[0] = psVar3[2];
                buf[1] = psVar3[3];
                buf[2] = psVar3[4];
                buf[3] = psVar3[5];
                ((void (*)(s32, s32))func_800599B8)((s32)buf, arg2);
            }
            psVar3 = psVar3 + 8;
            sVar1 = (u16)*psVar3;
        } while (sVar1 != cff);
    }
}


/* func_8013D9B0 @ 0x8013d9b0 — ov_SC01_000 (shared engine fn; golden sibling = ov_SC01_077).
 * 141-ins handwritten GTE color-interp loop. Identical to the confirmed-MATCH
 * src/ov_SC01_077/ov_SC01_077.c:func_8013D9B0 modulo four data-symbol renames:
 *   D_801D957C->D_801A44D4  D_801D9574->D_801A44CC  D_801D9594->D_801A44EC  D_801D958C->D_801A44E4
 * common.h (u8/u16/u32/s16/s32) is auto-prepended by match_one.py. */

extern s16 *D_801A44D4;   /* pointer table       (ov_077: D_801D957C) */
extern void *D_801A44CC;  /* base array          (ov_077: D_801D9574) */
extern s32 D_801A44EC;    /* set to -1           (ov_077: D_801D9594) */
extern s32 D_801A44E4;    /* accumulated result  (ov_077: D_801D958C) */

extern void func_800599B8(u16 *);


void func_8013D9B0(int param_1)
{
    extern s16 *D_801A44D4;
    extern s32 D_801A44EC;
    s16 rect[4];    /* LoadImage rect: x, y, w, h */
    u32 gte[6];     /* [0] fog colour (RGB), [1] source pixel (IRGB), [2] DPCL result (ORGB); [3..5] unused (frame 0x48) */
    Cmd_8013D53C *p;
    u32 *fc;
    u16 cmd;
    s32 flag;
    s32 any;
    s32 n;
    s32 i;
    u16 *src;
    u16 *img;
    u16 *dst;
    s32 r, g, b;
    s32 tr, tg, tb;
    u32 pix;
    u32 out;
    u32 result;

    p = (Cmd_8013D53C *)D_801A44D4;
    if (p != 0) {
        cmd = p->cmd;
        gte[0] = (*(u32 **)&D_801A44CC)[param_1];
        D_801A44EC = -1;
        any = 0;
        if (cmd != 0xff) {
            fc = gte;
            do {
                if (cmd == 9) {
                    i = 0;
                    rect[0] = p->pad4;
                    rect[1] = p->pad6;
                    rect[2] = p->w;
                    rect[3] = p->h;
                    n = p->w * p->h;
                    flag = 0;
                    src = p->data;
                    img = src + n;
                    dst = img;
                    if (n > 0) {
                        do {
                            gte[1] = *src;
                            pix = *dst;
                            r = pix & 0x1f;
                            g = pix & 0x3e0;
                            b = pix & 0x7c00;
                            gte_mtc2_lwc2x2_1fc7(fc, &gte[1]);  // !FAKE: asm gte_ldIR0z+gte_ldrgb+gte_ldIRGB — the header spells these as three volatile asms (sched.c:1957 barriers), so the IRGB address lands after lwc2 $6, and a pointer set before mtc2 has life 4 and is hoisted (loop.c:1631); one asm keeps its addiu adjacent (life 1) and before mtc2 (P36 S103 c47 minimum-lever)
                            gte_dpcl();
                            gte_move_swc2_e610(&gte[2]);  // !FAKE: asm gte_stORGB — the header macro does not write $12 itself; the target's move t4,v0 needs it (S103 c17; the header respelling is Drew's T5 call) (P36 S103 c47 minimum-lever)
                            out = gte[2];
                            tr = out & 0x1f;
                            tg = out & 0x3e0;
                            tb = out & 0x7c00;
                            if (r != tr) {
                                if (r < tr) { flag = 1; r += 1; } else flag = 1;
                                if (tr < r) r -= 1;
                            }
                            if (g != tg) {
                                if (g < tg) { flag = 1; g += 0x20; } else flag = 1;
                                if (tg < g) g -= 0x20;
                            }
                            if (b != tb) {
                                if (b < tb) { flag = 1; b += 0x400; } else flag = 1;
                                if (tb < b) b -= 0x400;
                            }
                            result = r | g | b | (gte[1] & 0x8000);
                            if (result == 0 && gte[1] != 0) {
                                result = 0x8000;
                            }
                            *dst = result;
                            dst++;
                            i++;
                            src++;
                        } while (i < n);
                    }
                    if (flag != 0) {
                        ((void (*)(s16 *, u16 *))func_800599B8)(rect, img);
                    }
                    any |= flag;
                }
                p++;
                cmd = p->cmd;
            } while (cmd != 0xff);
        }
        D_801A44E4 = any;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (match_one 97/97). Two levers: (1) offset-first pointer arith
//   `(int*)(param_1*12 + (int)D_801A44D0)` makes the addu `offset+base` (dest=v0) so x/y/z
//   load into a0/a1/a2 and each global loads LATE into v1 (base-first gave addu dest=v1 →
//   global hoisted into a0, shifting x/y/z to a1/a2/a3). (2) the clamp must be NESTED
//   if/else (slti dup'd inside each <,>= branch), NOT a merged `if(diff<5)` after the
//   branch — gcc cross-jumps the identical `G=x` and `G=t` store tails into the two shared
//   sites; the merged form emits one slti + unconditional store and diverges.

extern void *D_801A44D0;
extern s16 *D_801A44D4;
extern s32 D_801A44E4;
extern s32 D_801A4504;
extern s32 D_801A4508;
extern s32 D_801A450C;

extern void func_8013DD68(void);

void func_8013DBE4(int param_1)
{
    int *p;
    int x, y, z;
    int flag;

    if (D_801A44D4 != 0) {
        D_801A44E4 = 0;
        p = (int *)(param_1 * 12 + (int)D_801A44D0);
        x = p[0];
        y = p[1];
        z = p[2];
        flag = 0;
        if (D_801A4504 != x) {
            flag = 1;
            if (D_801A4504 < x) {
                if (x - D_801A4504 < 5) {
                    D_801A4504 = x;
                } else {
                    D_801A4504 = D_801A4504 + 4;
                }
            } else {
                if (D_801A4504 - x < 5) {
                    D_801A4504 = x;
                } else {
                    D_801A4504 = D_801A4504 - 4;
                }
            }
        }
        if (D_801A4508 != y) {
            flag = 1;
            if (D_801A4508 < y) {
                if (y - D_801A4508 < 5) {
                    D_801A4508 = y;
                } else {
                    D_801A4508 = D_801A4508 + 4;
                }
            } else {
                if (D_801A4508 - y < 5) {
                    D_801A4508 = y;
                } else {
                    D_801A4508 = D_801A4508 - 4;
                }
            }
        }
        if (D_801A450C != z) {
            flag = 1;
            if (D_801A450C < z) {
                if (z - D_801A450C < 5) {
                    D_801A450C = z;
                } else {
                    D_801A450C = D_801A450C + 4;
                }
            } else {
                if (D_801A450C - z < 5) {
                    D_801A450C = z;
                } else {
                    D_801A450C = D_801A450C - 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        D_801A44E4 = flag;
    }
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (187 ins). Levers: struct-assign DRAWENV copy (align via type); pbase local for $s2-relative guess_g_DoubleBufferIndex; two-biv SPRT loop (q anchored one-above -> gcc re-anchors, no bare-deref); P_TAG_8013DD68 addPrim; single p var coalesces puVar7->puVar15; pins uVar2=$v1,iVar14=$a3,c5=$t3; biv-increment order sets q-init-before-puVar10-init; Buf_8013DD68 0x68 -> frame 0xA0.

              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */


#define IDVAL (*(u16 *)(pbase + 0xA3D2))
#define OTE ((P_TAG_8013DD68 *)(D_800BA0E4 + IDVAL * 0x10))

void func_8013DD68() {
    extern void SetDrawEnv(void *p, void *env);
    extern u16 D_800AF7B8;
    extern u8 D_800BA0E4[];
    extern u8 D_8017F5AC[];

    u32 *p;
    u16 uVar1;
    u16 *puVar16;
    u16 *q;
    u16 *puVar10;
    u16 uVar2;
    int uVar5;
    int iVar14;
    DrawEnv_8013DD68 buf;
    s32 tail[1]; /* T21.c18: frame tail of the 0x68 env buffer (never touched); split 1+2 keeps 4-byte placement */
    s32 tail2[2];
    u8 *pbase;
    u8 *base;

    pbase = ((u8 *)guess_g_RenderWork);
    puVar16 = (*(u16 * *)&D_801A44D4);
    p = (*(u32 * *)&D_800A5E60);
    uVar1 = *puVar16;
    puVar16 = puVar16 + 1;
    base = pbase + (u32)D_800AF7B8 * 0x5C;
    buf = *(DrawEnv_8013DD68 *)(base + 0x38);
    *((u8 *)&buf + 0x18) = 0;
    SetDrawEnv(p, &buf);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    iVar14 = 0;
    if (uVar1 != 0) {
        int c5 = 5;
        puVar10 = (u16 *)((int)p + 0x18);
        q = puVar16 + 8;
        do {
            *(u8 *)((int)puVar10 + -0x15) = c5;
            uVar2 = q[-6];
            *(u8 *)((int)puVar10 + -0xd) = 100;
            *(u8 *)((int)puVar10 + -0x10) = (u8)(*(int*)&D_801A4504);
            *(u8 *)((int)puVar10 + -0xf) = (u8)(*(int*)&D_801A4508);
            uVar5 = (*(int*)&D_801A450C);
            *(u32 *)((int)puVar10 + -0x14) = uVar2 & 0x9ff | 0xe1000400;
            *(u8 *)((int)puVar10 + -0xe) = (u8)uVar5;
            *(u16 *)((int)puVar10 + -0xc) = q[-4];
            iVar14 = iVar14 + 1;
            *(u16 *)((int)puVar10 + -0xa) = q[-3];
            *(u8 *)((int)puVar10 + -8) = (u8)*puVar16;
            *(u8 *)((int)puVar10 + -7) = (u8)q[-7];
            *(u16 *)((int)puVar10 + -6) = 0x7800;
            puVar16 = puVar16 + 8;
            *(u16 *)((int)puVar10 + -4) = q[-2];
            *(u16 *)((int)puVar10 + -2) = q[-1];
            ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
            puVar10 = puVar10 + 0xc;
            OTE->addr = (u32)p;
            p = p + 6;
            q = q + 8;
        } while (iVar14 < (int)(u32)uVar1);
    }
    SetDrawEnv(p, D_8017F5AC);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    (*(u32 * *)&D_800A5E60) = p;
    return;
}



extern s32 D_801A44EC;

s32 func_8013E054(void) {
    return D_801A44EC;
}


#include "../shared/ov/func_8013E064.h"

#include "../shared/ov/func_8013E0FC.h"

#include "../shared/ov/func_8013E194.h"

#include "../shared/ov/func_8013E22C.h"

#include "../shared/ov/func_8013E298.h"

#include "../shared/ov/func_8013E2C4.h"

#include "../shared/ov/func_8013E370.h"

#include "../shared/ov/func_8013E410.h"

#include "../shared/ov/func_8013E448.h"

#include "../shared/ov/func_8013E4B4.h"

#include "../shared/ov/func_8013E558.h"

#include "../shared/ov/func_8013E588.h"


extern void func_80029444(void);
extern void func_801754A8(void);
extern s32 func_80014ED4(s32);
extern s32 func_80015018(s32);
extern void func_800190AC(void);
extern void func_80141C04(void);


void func_8013E5E8(void)
{
    extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
    extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
    extern void (*D_8017FFBC[])(void);
    void (**new_var)(void);
    void (*fp)(void);
    func_80029444();
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    new_var = &D_8017FFBC[guess_g_MenuStep];
    fp = *new_var;
    fp();
    func_800190AC();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}


#include "../shared/ov/func_8013E67C.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (90 ins, relocation-masked)

extern u8 D_80078EC0;
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 D_80115124; extern s16 aD80115124_s __asm__("D_80115124");
extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern u8 guess_g_MenuPanelScrollTops[]; // Names ledger: config/names.tsv guess_g_MenuPanelScrollTops
extern s32 D_8017FFA8;
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern s32 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
extern s16 currentLocationId;
extern s16 D_8017FF80;
extern s16 D_8017FF82[];
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

extern void func_8013E83C(void);
extern s32 guess_GetStoryProgress(void);

void func_8013E6AC(void) {
    short i;

    func_8013E83C();
    guess_g_MenuPanel = 0;
    D_80115124 = D_80078EC0;
    for (i = 0; i < 8; i++) {
        *(s16 *)((char *)&guess_g_MenuPanelCursors + (i << 1)) = 0;
        guess_g_MenuPanelScrollTops[i] = 0;
    }
    if (!((u32)guess_GetStoryProgress() < 5 || currentLocationId == 0x302A || currentLocationId == 0x3073)) {
        s32 *ep;
        s32 *fp;
        fp = (s32 *)&guess_g_OpenMenuId;
        ep = (s32 *)&D_8017FFA8;
        for (i = 0; i < 5; i++) {
            s32 *fa;
            s32 v;
            fa = (s32 *)(i * 4 + (s32)fp);
            v = ep[i] * 3 >> 2;
            fa[0x16] = v;
            *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
        }
        D_8017FF80 = 2;
        D_8017FF82[0] = 1;
        { u16 *q = &guess_g_MenuStep; *q += 1; }
    } else {
        func_8013E83C();
        guess_g_MenuPanel = 7;
        D_8017FF82[0] = 0;
        D_8017FF80 = 0;
        guess_g_MenuStep = 6;
    }
}


#include "../shared/ov/func_8013E814.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (direct u16 global reads fold to lui/lhu; scheduler hoists the guess_g_MenuPanel read above the prologue, reproduced by -O2)

void func_8013E83C() {
    extern void func_80141C0C(int);
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern unsigned short guess_g_MenuCategory[]; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern unsigned short guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern unsigned int guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern unsigned short guess_g_MenuPanelSizes; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern unsigned short D_8011515A;
    extern unsigned short D_8011515C;
    extern unsigned short D_8011515E;
    extern unsigned short D_80115162;
    extern unsigned short D_80115166;
    extern void * D_801A4520;
    extern void * D_801A4524;
    extern unsigned char D_8017FC20;
    extern unsigned char D_8017FC38;
    extern unsigned char D_8017FCAC;
    extern unsigned char D_8017FCB4;


    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (guess_g_MenuPanel >= 4) {
        guess_g_MenuPanel = guess_g_MenuPanel - 3;
    }
    guess_g_MenuPanelSizes = 0x106;

    if ((((int(*)(int))guess_TestGameFlag)(0x1c) & 0xFF) == 0) {
        D_801A4520 = &D_8017FC20;
        D_801A4524 = &D_8017FCAC;
    } else {
        D_801A4520 = &D_8017FC38;
        D_801A4524 = &D_8017FCB4;
    }

    D_8011515A = 0x104;
    D_8011515C = 0x104;
    D_8011515E = 0x129;
    D_80115162 = 0x103;
    D_80115166 = 0x105;
    guess_g_MenuCategory[0] = 0;
    guess_g_MenuSwapSlot = 0;

    if (guess_g_OpenMenuId == 3) {
        ((void(*)(int, int))guess_RequestSound)(0x46e, 0);
    } else {
        func_80141C0C(0);
    }
}



// @class: schedule
// @unstuck(P36): none — MATCH (63 ins). The idx-32+ residual was a THIRD held base pointer for the
// guess_g_MenuPanelSlideStep store: the draft's `((Cell*)&guess_g_MenuPanelSlideStep)[i].v = v` allocates a pointer, so gcc kept
// three bases (guess_g_OpenMenuId/D_8017FFA8/guess_g_MenuPanelSlideStep) and buried the branch-delay `sll` (i<<16 carry)
// under the extra store. Switching to the sibling func_8013E6AC's relocation-masked form
// `*(s32*)((char*)&guess_g_MenuPanelSlideStep + (i<<2))` recomputes that address via per-iteration %hi/%lo, leaving
// only TWO held pointers (fp=&guess_g_OpenMenuId -> $t0, ep=&D_8017FFA8 -> $a3) and freeing the delay slot
// to carry `i<<16` in $a0 exactly as the target does. Head (idx 0-31) already matched; i naturally
// lands in $a2 from the goto-loop delay slots, driving the fp/ep/fa=$8/$7/$5 alloc with no pins.

void func_8013E958()
{
    extern void func_8014AA28(void);
    extern s32 func_800D0488(s32);
    extern void func_80141C0C(s32);


    s16 *p = &(aD80115124_s);
    s16 i;
    s32 v;
    s16 m;

    D_800B9A15 = 0;
    guess_CloseTextWindow0();
    if (D_80078EC0 != *p) {
        func_8014AA28();
        if ((D_80078EC0 & 0x7F) != 0) {
            m = D_80078EC0 & 0x7F;
            *p = m;
            if (m == 0 || func_800D0488(m) == 0)
                goto loop;
        }
    }
    *p = 0;
loop:
    for (i = 0; i < 5; i++) {
        s32 *q = &((s32 *)&guess_g_OpenMenuId)[i];
        v = ((s32 *)&D_8017FFA8)[i] >> 6;
        q[0x16] = v;
        *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
    }
    func_80141C0C(7);
    (*(u16*)&guess_g_MenuStep) = 4;
}



#include "../shared/ov/func_8013EA54.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (sVar2 pinned to $v0 forces in-place sll/sra sign-ext scratch)


extern s32 func_80141C50(void);
extern s32 func_8013F350(void);   /* §30#2 widened: def returns live $v0; callers discard */
extern void func_8013FAF8(s16 a0, s16 a1);
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
extern s32 func_8014032C(s32 a0, s32 a1);
extern void guess_CloseTextWindow0(void);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);
extern void func_80137B80(void);
extern unsigned char *guess_GetStoryGoalText(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013E958(void);

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
extern short guess_g_MenuCategory[0]; // Names ledger: config/names.tsv guess_g_MenuCategory
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern unsigned char D_8017FF84[];

void func_8013EB7C(void) {
    s32 sp10[2];
    short sVar1;
    s32 iVar4;

    if ((s16)func_80141C50() == 0) {
        guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
        sVar1 = ((short (*)(void))func_8013F350)();
        if (guess_g_MenuPanel >= 4) {
            func_8013FAF8((s16)guess_g_MenuPanel, (s16)(guess_g_MenuPanel + 1));
        }
        func_8013FAF8(0, 5);
        if (guess_g_MenuPanel == 5) {
            iVar4 = func_8014032C((2), (((short (*)(s32))guess_GetMenuPanelCursorIndex)(2)));
        } else {
            iVar4 = func_8014032C(((s16)guess_g_MenuPanel), (((short (*)(s32))guess_GetMenuPanelCursorIndex)((s16)guess_g_MenuPanel)));
        }
        if (iVar4 != 0) {
            s32 *p130 = &guess_g_MenuHelpText;
            if (iVar4 != *p130) {
                *p130 = iVar4;
                guess_CloseTextWindow0();
                guess_OpenTextWindowCenteredAt(iVar4, (s32)&(D_8017FF84[0]));
            }
        }
        func_80137B80();
        if ((guess_g_MenuPadPressed & 0x10) != 0 && guess_g_MenuPanel < 5 && sVar1 == 0) {
            (guess_g_MenuCategory[0]) = 0;
            guess_RequestSound(0x466, 0);
            if (guess_g_MenuPanel != 4) {
                guess_OpenTextWindowCenteredAt((s32)((s32 (*)(void))guess_GetStoryGoalText)(), (s32)&(*(u8 *)D_8017FF84));
            }
            (*(unsigned short *)&guess_g_MenuStep) -= 1;
        } else {
            if ((guess_g_MenuPadPressed & 0x800) != 0 || guess_g_MenuExitRequest != 0) {
                func_8013E958();
            }
        }
    }
    (void)sp10;
}


#include "../shared/ov/func_8013ED6C.h"

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern s16 D_8017FF80;
extern s16 D_8017FF82[0];
extern unsigned char D_8017FF84[0];
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);
extern void func_8013FAF8(s16 a0, s16 a1);
extern unsigned char *guess_GetStoryGoalText(void);

// @class: struct
// @unstuck(P36): none — MATCH (94 ins, relocation-masked). Keys: (1) §18 array-of-STRUCT fold
//   `typedef struct{s32 f0;} E4; extern E4 arr[]; arr[i].f0` defeats gcc's base-CSE/loop-hoist so each
//   global-array access stays a per-access `lui %hi; addu idx; lw/sw %lo(sym)($at)` (a plain `s32 arr[];
//   arr[i]` HOISTS the base into a reg → wrong). (2) §21 global-RMW: the conditional `D_8017FF82` bump and
//   the `guess_g_MenuStep` increment keep the address in ONE reg → access via a pointer var, not the bare global.
//   (3) the 2nd-loop base `q = p-8` (=&guess_g_MenuTransitionTimer kept in $s0 across the calls) is declared INSIDE the loop
//   so loop.c hoists it to the preheader slot AFTER `i=0` (an explicit pre-loop `q=` emits it BEFORE i=0,
//   +2 off). (4) dead `s32 sp10[2];(void)sp10;` reserves the extra 8 frame bytes (0x28, not 0x20).
//   Conflict-safe externs: asm-alias `aD80115188` (file-scope decl is scalar `s32 guess_g_MenuPanelSlideStep`); `(u16)`
//   cast on the `s16 D_8017FF80` read for the `lhu`; `guess_g_MenuPanelSlide` is undeclared elsewhere in the TU.




/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_SC01_000:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_SC01_000:0x8013EF6C; asm body, no C return */
s32 func_8013EE10() {
    extern E4 aD80115188[] __asm__("guess_g_MenuPanelSlideStep"); // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern E4 guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer

    short i;
    u16 *p;
    u16 old;
    s16 *r;
    u16 *c;
    s32 sp10[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
    func_8013FAF8(0, 5);
    for (i = 0; i < 5; i++) {
        s32 t = guess_g_MenuPanelSlide[i].f0 * 3 >> 2;
        aD80115188[i].f0 = t;
        guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 - t;
    }
    r = D_8017FF82;
    if (*r < 3) {
        *r = *r + 1;
    }
    D_8017FF80 = (u16)D_8017FF80 + 2;
    p = &guess_g_MenuTransitionTimer;
    old = *p;
    *p = old + 1;
    if (old >= 5) {
        ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_8017FF84);
        for (i = 0; i < 5; i++) {
            s32 *q = (s32 *)((char *)p - 8);
            *(s32 *)((char *)&q[i] + 0x78) = 0;
            guess_g_MenuPanelSlide[i].f0 = 0;
        }
        c = &guess_g_MenuStep;
        *c += 1;
    }
    (void)sp10;
}









extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern E4  aD80115188[] __asm__("guess_g_MenuPanelSlideStep"); // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
extern E4  guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
extern u16 D_80115124;
extern u16 D_80115114;
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s16 D_8017FF82[0];
extern s16 D_8017FF80;

extern void func_8013FAF8(s16 a0, s16 a1);
extern s32  func_800D0488(s16 a0);
extern void func_800D2624(void);

void func_8013EF88(void)
{
    u16 *p = &guess_g_MenuTransitionTimer;
    u16 old = *p;
    short i;

    if (old != 0) {
        u16 nw = old - 1;
        *p = nw;
        if (nw != 0) {
            guess_g_MenuPacketPtr = *(s32 *)((char *)&guess_g_MenuTransitionTimer + 0xB0 + (u16)guess_g_DoubleBufferIndex * 4);
            func_8013FAF8(0, 5);
            for (i = 0; i < 5; i++) {
                s32 t = aD80115188[i].f0 * 3;
                aD80115188[i].f0 = t;
                guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 + t;
            }
            if (guess_g_MenuTransitionTimer < 3) {
                u16 *s = &(D_8017FF82[0]);
                *s -= 1;
            }
            {
                u16 *w = &(*(u16 *)&D_8017FF80);
                *w -= 2;
                if ((s16)*w < 0) {
                    *w = 0;
                }
            }
        }
    }

    {
        s16 *pv = &(aD80115124_s);
        if (*pv != 0) {
            if (func_800D0488(*pv) == 0) return;
            *pv = 0;
        }
    }

    if (guess_g_MenuTransitionTimer == 0) {
        if (D_80115114 == ((u16)guess_g_DoubleBufferIndex ^ 1)) {
            func_800D2624();
        } else {
            guess_g_MenuStep += 1;
        }
    }
}



// @class: struct
// @unstuck(P36): none — MATCH expected (u16* base materialization for read+write, %lo-folded single-access globals)


extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern unsigned char D_8017FF84[0];

extern unsigned char *guess_GetStoryGoalText(void);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);

void func_8013F138(void) {
    u16 *p = &guess_g_MenuTransitionTimer;
    *p += 0x10;
    if ((u16)*p >= 0x40) {
        if (guess_g_OpenMenuId == 0) {
            ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_8017FF84);
        }
        guess_g_MenuStep += 1;
    }
}


#include "../shared/ov/func_8013F1BC.h"

#include "../shared/ov/func_8013F244.h"

