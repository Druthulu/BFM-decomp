#include "common.h"
#include "../shared/engine_prelude.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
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
extern s32 D_801D2880;
extern s32 func_80128218(void);
extern void func_80128A28(void);
extern void func_80128228(void);
extern void func_80128AF4(void);
extern void func_80128248(void);
extern void func_801282EC(void);
extern void func_80128268(void);
extern u16 D_800B99F6;
extern void (*D_8019386C[])(void);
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
extern s32 D_801D3BDC;
extern void func_80029444(void);
extern void func_800D1754(void);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_801D5B30;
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
extern int D_801D2880;
extern int func_801288E8(int arg0);
extern u8 D_800AF560;
extern s32 func_80128940(s32 _arg0);
extern int D_800AECB0;
extern u8 D_800AECB8;
extern s32 guess_RequestResourceLoad(s32 a0, s32 a1, void *a2, s32 a3, s32 a4);
extern s16 D_800B9A00;
extern M2C_UNK (*D_801935A8)();
extern s16 (*D_801935AC)();
extern M2C_UNK (*D_801935B4)();
extern s32 (*D_801935B8)();
extern s32 D_801D3BD8;
extern void func_80010AE0(s32 a0);
extern s32 func_80018450(RenderHead *a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_80128D60(s32 a0, PairSeqCur_80128D60 *a1, s32 *a2);
extern s32 func_80128DB4(s32 a0, PairSeqCur_80128D60 *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern M2C_UNK D_801D2884;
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
extern BigCopy D_80126DB8;/* canonical (engine_core macro): struct BigCopy — (s32*)& at use */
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
extern BigCopy D_80126DB8;
extern BigCopy D_80114EE8;
extern void guess_BlendToPresetCamera(void);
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
extern M2C_UNK D_80193900;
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
extern void func_8012C724(struct S8012C658 *a0, s32 a1);
extern s32 func_8012C750(struct S8012C658 *a0);
extern s32 func_8012C820(struct S8012C658 *a0);
extern s32   D_80196DE4;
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
extern s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2);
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
extern M2C_UNK D_80193918;
extern M2C_UNK D_80193920;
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
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_8012E8C4(Unkstruct_801202A0 *a0);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern int D_80193928;
extern void func_8012E9C0(int param_1);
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
extern unsigned char D_80193944[];
extern void func_8012F828(int param_1);
extern void func_80131340(Unkstruct_801202A0 *a0);
extern void func_8012F87C(Unkstruct_801202A0 *a0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern u8 D_80193950[];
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
extern void (*D_80193964[])(void);
extern void func_80130D0C(Unkstruct_801202A0 *a0);
extern s32 rand(void);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 g_PlayerHpMax;
extern u16 g_PlayerHp;
extern s16 D_801939B4[];
extern s16 D_801939E4[];
extern s16 D_80193A44[];
extern s16 D_80193A4C[];
extern s16 D_80193A6C[];
extern void func_80130D48(Unkstruct_801202A0 *arg0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern void func_801312D0(s32 param_1, void *param_2);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 D_801D3C00;
extern s32 D_801D3C04;
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_LookupIdValue(s32 *a0, s32 a1);
extern int guess_HandleActorEventDefault(int a0, int a1);
extern void (*D_80193AA4[])(Unkstruct_801202A0 *a0);
extern void func_80131E38(Unkstruct_801202A0 *a0);
extern void func_80131E7C(Unkstruct_801202A0 *a0);
extern void func_80131EE4(void);
extern void (*D_80193AFC[])(void);
extern void func_80131EEC(void *a0);
extern void (*D_80193B44[])(void);
extern void func_80131F28(void *a0);
extern void (*D_80193B4C[])(void);
extern void func_80131F64(void *a0);
extern void (*D_80193B54[])(void);
extern void func_80131FA0(void *a0);
extern void (*D_80193B5C[])(void);
extern void func_80131FDC(void *a0);
extern void func_801320D0(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern int D_80193B04;
extern void func_801320D8(int param_1);
extern s32 func_80132144(s32 param_1);
extern int D_80193B24;
extern void func_801321B0(int param_1);
extern int D_80193B34;
extern void func_8013221C(int param_1);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern void func_801325B8(int a0, int a1, int a2, int a3, int a4);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern void func_801325B8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern void *memcpy();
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
extern void func_801330E0(void * param_1, s16 * param_2, s32 param_3);
extern void func_80133060(HiLo32 *a0, s32 *a1, s32 a2);
extern void func_8013339C(short *param_1, short *param_2);
extern s32 func_8013361C(Unkstruct_80135EB0 *a0, Unkstruct_80135EB0 *a1, SVECTOR *a2, SVECTOR *a3);
extern s32 D_801D3C48;
extern s32 D_801D3C4C[];
extern int D_801D3C50;
extern void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern void func_801336E8(void *a0, int a1, int a2);
extern void guess_RelocateHeaderOffsets(Map_80133AB0 *);
extern void func_8013373C(s16 arg0);
extern s32 func_80133784(s32 arg0, SVECTOR *arg1, SVECTOR *arg2);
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
extern s32 func_80135004(s32 arg0, Unkstruct_801343C4 *p1, SVECTOR *p2);
extern u8 D_80193B68;
extern u8 D_80193B64;
extern s16 *D_80193B6C;
extern u8 D_80193B70;
extern int D_801D3C48;
extern u16 D_801D3C58;
extern int func_80134A74(int, s16, s16, int);
extern int func_80135168(u16 arg0, u16 *p1, u16 *p2);
extern s16 func_80135480(void *param_1, s32 param_2, s16 *param_3, s16 *param_4);
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);


// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */
extern s16 func_80135480(void*, s32, s16*, s16*);
extern s32 func_80135EB0(void *arg0, s32 arg1_);
extern s32 func_801345F8(s32 arg);
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801D3C5C;
extern s32 D_801D3C7C;

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */
extern s16 func_80135480(void*, s32, s16*, s16*);
extern s32 func_80135EB0(void *arg0, s32 arg1_);
extern s32 func_801345F8(s32 arg);
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801D3C5C;
extern s32 D_801D3C7C;

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */
extern s16 func_80135480(void*, s32, s16*, s16*);
extern s32 func_80135EB0(void *arg0, s32 arg1_);
extern s32 func_801345F8(s32 arg);
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801D3C5C;
extern s32 D_801D3C7C;

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */
extern s16 func_80135480(void*, s32, s16*, s16*);
extern s32 func_80135EB0(void *arg0, s32 arg1_);
extern s32 func_801345F8(s32 arg);
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801D3C5C;
extern s32 D_801D3C7C;

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

/* func_80135D20 — "is <thing> visible/hittable from <pos>" gate (100 ins, ov_SC06_018 jr_8012ACE0).
 *
 * Builds a second probe point 0x300 above the caller's point on the stack, asks func_80135480 to
 * cull/transform it, then dispatches on that result (jtbl_801D2A90, cases 0..4; default falls
 * through with p/flag/q UNINITIALISED — reproduced by leaving the switch without a default).
 *
 * Load-bearing details (do not "clean up"):
 *  - `u8 dead[96];` is a DEAD aggregate whose only job is the frame layout: it forces the probe
 *    buffer to sp+0x70 and the frame to 0x98 (gcc-2.7.2 assign_stack_local runs at expand time, so
 *    an unreferenced aggregate still owns its slot). Remove it and every sp offset shifts by 0x60.
 *  - `__asm__ __volatile__("")` is the §5a CROSS-JUMP BARRIER: without it jump.c merges the peeled
 *    first func_80135EB0 probe into the list loop (100 ins -> 88).
 *  - the explicit goto layout (loop / hit / body / elsepath) reproduces the target's basic-block
 *    ORDER: the `hit` block sits physically between the loop test and the loop body. A structured
 *    while/do-while emits the inverted layout (-3 ins, 39 diffs).
 *  - `register s32 flag __asm__("$17")` is a §17 pin. WITHOUT it gcc ties `arg1`->$s1 / `flag`->$s2,
 *    the reverse of the target (12 diffs, everything else already byte-exact). Pin-free attempts
 *    (declaring `flag` before `p`; assigning `flag` first in every case body) were both tried and
 *    do NOT flip the tie-break. The pin's live range does cross calls, so prefer ×1 banking.
 *  - func_80135480 must be declared INT-returning here: the target does NOT re-extend the callee's
 *    result before the switch (`addu $v1,$v0,$zero` only), while an s16-returning prototype costs a
 *    `sll/sra 16` pair. The two //@EDIT lines flip the in-TU definition s16->s32 and narrow its local
 *    `result` to s16 instead — the narrowing simply moves from the return-type conversion to the
 *    assignment, so the WHOLE TU compiles byte-identically (objdump-diffed: only the filename line
 *    changes). Both edits are required; flipping the return type alone drops func_80135480's tail
 *    `sll/sra` and shortens it by one instruction.
 */
extern s16 func_80135480(void*, s32, s16*, s16*);
extern s32 func_80135EB0(void *arg0, s32 arg1_);
extern s32 func_801345F8(s32 arg);
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801D3C5C;
extern s32 D_801D3C7C;

s32 func_80135D20(s32 arg0, s32 arg1, u16 *arg2)
{
    u8 dead[96];
    u16 sp[3];
    s32 *p;
    s32 flag;
    s32 q;

    sp[0] = arg2[0];
    sp[1] = arg2[1] + 0x300;
    sp[2] = arg2[2];
    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, (s16 *)arg2, (s16 *)sp)) {
    case 0:
        return 0;
    case 1:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        do { flag = 0; } while (0);
        break;
    case 2:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        q = arg0 + 0x34;
        p = &D_801D3C7C;
        flag = 0;
        break;
    case 4:
        q = (s32)&D_801D3C5C;
        p = &D_801D3C7C;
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
    if (p == NULL) {
        return 0;
    }
loop:
    if (func_80135EB0(p, 0) == 0) {
        goto body;
    }
hit:
    func_80136A94(flag, arg0, (s32)arg2, q);
    return 1;
body:
    p = (s32 *)*p;
    if (p != NULL) {
        goto loop;
    }
    return 0;
elsepath:
    if (func_801345F8(arg1) != 0) {
        goto hit;
    }
    return 0;
}







// @class: struct
// @unstuck(P36): none — MATCH (289 ins). symcheck: only the cosmetic jtbl_801D81B8 floor (§8 carve).
//
// func_80135EB0 — h_seq family exemplar (x138 across the overlay fleet). Levers that made it:
//  1. m2 (the y-axis mask) MUST be the if/else form, NOT `m2=0x10; if (a8<=t3) m2=...`.
//     Both emit the same compact `bnez; li $s2,0x10` pair, but the pre-init form lets CSE carry
//     the D_80193B64 pointer load into the (m1|m2)==0 block; the if/else form ends the CSE
//     extended-BB so the block reloads `lui/lw D_80193B64` (target does). Worth 2 ins + the whole
//     big-block register assignment.
//  2. Zero-byte `__asm__ __volatile__("")` fences in case 1 and case 2 (DIFFERENT templates, "" vs " ")
//     block gcc-2.7.2 cross_jump from folding those two bodies into case 6's second-call tail
//     (they are byte-identical to it; the target keeps all three copies). Worth 10 ins.
//  3. Zero-byte fences between the three big-block coordinate groups stop sched2 hoisting the next
//     group's `lhu` into the previous group's load-delay nop (restores 2 nops).
//  4. `guess_g_BoxHitNormalY = 0;` AFTER the h0 statement: it shortens the [6]-field temp's local-alloc live
//     range so c0 wins $v1 and the field temps take $v0/$a0 (target), not $v1/$v0.
//  5. case 4 reaches case 8's tail through a shared `L288` label using `w = x << 16` / `w >> 16`
//     so the shared block is exactly `sra $a1,$a1,16` — that is target's .L80136288. `w` pinned to
//     $a1 ($5); it never spans a jal so §74 does not apply.
//  6. arg1 copied into a $s3-pinned local — without it global-alloc gives arg1 $s2 and m2 $s3
//     (arg1 has more refs; target's priority order is arg0, sext-temp, m2, arg1).
//  7. `ret0:` sits between case 8 and case 10 and `done:`/`case 0:` after case 10 — that is the
//     target's basic-block order; reorg then produces the inline `move $v0,$zero` delay slots.

extern u8 D_80193B64;
extern u8 D_80193B68;
extern s16 *D_80193B6C;
extern u8 D_80193B70;
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX

extern s32 VectorNormalSS(void *a0, void *a1);
extern s32 func_801365B8(void *arg0, s32 arg1, s32 arg2);
extern s32 func_80136334(void *arg0, s32 arg1, s32 arg2);
extern s32 func_80136824(s32, s32, s32);

s32 func_80135EB0(void *arg0, s32 arg1) {
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    s32 t1;
    s32 t2;
    s32 t3;
    s32 m1;
    s32 m2;
    s32 t4;
    s32 t5;
    s32 t6;
    s32 n1;
    s32 n2;
    s32 r;

    t1 = (*(s16 **)&D_80193B64)[0];
    if (t1 < ((Unkstruct_80135EB0 *)arg0)->unk4.s) {
        m1 = 1;
    } else {
        m1 = (((Unkstruct_80135EB0 *)arg0)->unk6.s < t1) << 1;
    }
    t2 = (*(s16 **)&D_80193B64)[2];
    if (t2 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        m1 |= 4;
    } else if (((Unkstruct_80135EB0 *)arg0)->unkE.s < t2) {
        m1 |= 8;
    }
    t3 = (*(s16 **)&D_80193B64)[1];
    /* The do-while(0) is NOT inert: flow.c counts every ref inside it at loop depth 2 (flow.c:2067), which
     * lifts m2 to 11 refs and ranks it above arg1 in global.c allocno_compare -> m2 $s2, arg1 $s3. */
    do {
        if (t3 < ((Unkstruct_80135EB0 *)arg0)->unk8.s) {
            m2 = 0x10;
        } else {
            m2 = -(((Unkstruct_80135EB0 *)arg0)->unkA.s < t3);
            m2 &= 0x20;
        }
    } while (0);
    if ((m1 | m2) == 0) {
        u16 *ac;
        s16 *b4;
        s32 c0;
        s32 c1;
        s32 h0;
        s32 h1;

        ac = *(u16 **)&D_80193B64;
        b4 = D_80193B6C;
        c0 = ac[0];
        b4[0] = c0;
        h0 = (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1;
        guess_g_BoxHitNormalY[0] = 0;
        guess_g_BoxHitCenterX.vx = h0;
        guess_g_BoxHitNormalX.vx = c0 - h0;
        c1 = ac[2];
        b4[2] = c1;
        h1 = (((Unkstruct_80135EB0 *)arg0)->unkC.s + ((Unkstruct_80135EB0 *)arg0)->unkE.s) >> 1;
        guess_g_BoxHitCenterZ[0] = h1;
        guess_g_BoxHitNormalZ[0] = c1 - h1;
        b4[1] = ac[1];
        guess_g_BoxHitCenterY[0] = (((Unkstruct_80135EB0 *)arg0)->unk8.s + ((Unkstruct_80135EB0 *)arg0)->unkA.s) >> 1;
        VectorNormalSS(&guess_g_BoxHitNormalX, &guess_g_BoxHitNormalX);
        guess_g_BoxHitFlags |= 1;
        return 1;
    }

    t4 = (*(s16 **)&D_80193B68)[0];
    if (t4 < ((Unkstruct_80135EB0 *)arg0)->unk4.s) {
        n1 = 1;
    } else {
        n1 = (((Unkstruct_80135EB0 *)arg0)->unk6.s < t4) << 1;
    }
    t5 = (*(s16 **)&D_80193B68)[2];
    if (t5 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        n1 |= 4;
    } else if (((Unkstruct_80135EB0 *)arg0)->unkE.s < t5) {
        n1 |= 8;
    }
    t6 = (*(s16 **)&D_80193B68)[1];
    if (t6 < ((Unkstruct_80135EB0 *)arg0)->unk8.s) {
        n2 = 0x10;
    } else {
        n2 = (((Unkstruct_80135EB0 *)arg0)->unkA.s < t6) << 5;
    }
    if (((m1 | m2) & (n1 | n2)) != 0) {
        goto ret0;
    }
    {
        u16 *b0 = *(u16 **)&D_80193B68;
        u16 *ac = *(u16 **)&D_80193B64;
        s16 *b8 = *(s16 **)&D_80193B70;

        b8[0] = b0[0] - ac[0];
        b8[1] = b0[1] - ac[1];
        b8[2] = b0[2] - ac[2];
    }

    switch (m1) {
    case 4:
        r = func_80136334(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unkC.s);
        goto test;
    case 1:
        if (func_801365B8(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk4.s) != 0) goto ret1;
        break;
    case 2:
        if (func_801365B8(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unk6.s) != 0) goto ret1;
        break;
    case 5:
        if (func_80136334(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unkC.s) != 0) goto ret1;
        if (func_801365B8(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk4.s) != 0) goto ret1;
        break;
    case 6:
        if (func_80136334(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unkC.s) != 0) goto ret1;
        if (func_801365B8(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unk6.s) != 0) goto ret1;
        break;
    case 9:
        if (func_801365B8(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk4.s) != 0) goto ret1;
        /* fallthrough */
    case 8:
        r = func_80136334(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unkE.s);
    test:
        if (r != 0) goto ret1;
        break;
    ret0:
        return 0;
    case 10:
        if (func_801365B8(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unk6.s) != 0) goto ret1;
        if (func_80136334(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unkE.s) != 0) goto ret1;
        break;
    case 0:
        break;
    default:
        goto ret1;
    }
    if (m2 == 0) {
        goto ret0;
    }
    if (m2 == 0x10) {
        if (((s32 (*)(void *, s32, s32))func_80136824)(arg0, (s16) arg1, ((Unkstruct_80135EB0 *)arg0)->unk8.s) == 0) {
            goto ret0;
        }
    } else {
        if (((s32 (*)(void *, s32, s32))func_80136824)(arg0, (s16) (arg1 | 1), ((Unkstruct_80135EB0 *)arg0)->unkA.s) == 0) {
            goto ret0;
        }
    }
ret1:
    return 1;
}


s32 func_80136334(void *arg0, s32 arg1, s32 arg2) {
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    u16 a1v;
    s16 a2v;
    s32 n;
    s16 *b4;
    s32 d;
    s32 dx;
    s32 denom;
    s32 result;
    s32 frame_pad[2];
    (void)&frame_pad;
    a1v = arg1;
    a2v = arg2;

    if (!(a1v & 1)) {
        dx = a2v - (*(s16 **)&D_80193B64)[2];
        d = dx;
        denom = -(*(s16 **)&D_80193B70)[2];
    } else {
        denom = (*(s16 **)&D_80193B70)[2];
        d = (*(s16 **)&D_80193B64)[2] - a2v;
        dx = -d;
    }
    n = -d;
    {
        s16 *b8 = *(s16 **)&D_80193B70;
        u16 *ac = *(u16 **)&D_80193B64;
        b4 = D_80193B6C;
        b4[0] = ac[0] + n * b8[0] / denom;
        b4[1] = ac[1] + n * b8[1] / denom;
        b4[2] = ac[2] + dx;
    }

    if (b4[0] < ((Unkstruct_80135EB0 *)arg0)->unk4.s) return 0;
    if (((Unkstruct_80135EB0 *)arg0)->unk6.s < b4[0]) return 0;
    if (b4[1] < ((Unkstruct_80135EB0 *)arg0)->unk8.s) return 0;
    if (((Unkstruct_80135EB0 *)arg0)->unkA.s < b4[1]) return 0;
    if (a1v & 0x8000) {
        u16 *b0 = *(u16 **)&D_80193B68;
        b4[0] = b0[0];
        b4[1] = b0[1];
    }
    guess_g_BoxHitNormalY = 0;
    guess_g_BoxHitNormalX.vx = 0;
    if (a1v & 1) {
        D_80193B6C[2] = a2v + 2;
        guess_g_BoxHitNormalZ[0] = 0xFFF;
    } else {
        guess_g_BoxHitNormalZ[0] = -0xFFF;
        D_80193B6C[2] = a2v - 2;
    }
    guess_g_BoxHitCenterX.vx = (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1;
    guess_g_BoxHitCenterY = (((Unkstruct_80135EB0 *)arg0)->unk8.s + M2C_FIELD(arg0, s16 *, 0xA)) >> 1;
    result = 1;
    guess_g_BoxHitCenterZ = (M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 0xE)) >> 1;
    return result;
}


// @class: regalloc-order — per-location family member of ov_SC01_077 exemplar func_801365B8 (x134).
// @unstuck(P36): none — MATCH expected; identical structure, only the 4 data ptrs differ (AC/B0/B4/B8 -> B64/68/6C/70).

// D_80193B64/68/70 file-scope `extern u8` holding pointers -> read via *(T**)&sym (§42c-2).
// D_80193B6C file-scope `extern s16*` -> use directly. guess_g_BoxHitCenterX file-scope `extern SVECTOR`
// -> single store via guess_g_BoxHitCenterX.vx. guess_g_BoxHitNormalX/AA/AC, guess_g_BoxHitCenterY/24 block-scope externs
// (siblings use block-scope; gcc-2.7.2 does not cross-conflict block-scope externs).
extern u8 D_80193B68;
extern u8 D_80193B64;
extern s16 *D_80193B6C;
extern u8 D_80193B70;
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX

s32 func_801365B8(void *arg0, s32 arg1, s32 arg2) {
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    u16 *ac;
    s16 *b8;
    s16 *b4;
    s16 temp_v0;
    s16 temp_v1;
    s32 var_a3;
    s32 temp_a1;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    u16 a1c;
    u16 a2c;

    a1c = arg1;
    a2c = arg2 + 0;
    if (!(arg1 & 1)) {
        var_v1 = (s16) arg2 - (*(s16 **)&D_80193B64)[0];
        var_a1 = var_v1;
        var_a3 = -(*(s16 **)&D_80193B70)[0];
    } else {
        var_a3 = (*(s16 **)&D_80193B70)[0];
        var_v1 = (*(s16 **)&D_80193B64)[0] - (s16) arg2;
        var_a1 = -var_v1;
    }
    ac = *(u16 **)&D_80193B64;
    b4 = D_80193B6C;
    b8 = *(s16 **)&D_80193B70;
    b4[0] = ac[0] + var_a1;
    temp_a1 = -var_v1;
    b4[1] = ac[1] + (temp_a1 * b8[1]) / var_a3;
    temp_v0 = ac[2] + (temp_a1 * b8[2]) / var_a3;
    b4[2] = temp_v0;
    var_v0 = 0;
    if (temp_v0 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        return var_v0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unkE.s < temp_v0) {
        return var_v0;
    }
    temp_v1 = b4[1];
    if (temp_v1 < ((Unkstruct_80135EB0 *)arg0)->unk8.s) {
        return var_v0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unkA.s < temp_v1) {
        return var_v0;
    }
    if (a1c & 0x8000) {
        b4[1] = (s16) (*(u16 **)&D_80193B68)[1];
        b4[2] = (s16) (*(u16 **)&D_80193B68)[2];
    }
    guess_g_BoxHitNormalZ = 0;
    guess_g_BoxHitNormalY = 0;
    if ((a1c & 1) != 0) {
        guess_g_BoxHitNormalX.vx = 0xFFF;
        ((SVECTOR *)D_80193B6C)->vx = a2c + 2;
    } else {
        guess_g_BoxHitNormalX.vx = -0xFFF;
        ((SVECTOR *)D_80193B6C)->vx = a2c - 2;
    }
    guess_g_BoxHitCenterX.vx = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1);
    guess_g_BoxHitCenterY = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk8.s + M2C_FIELD(arg0, s16 *, 0xA)) >> 1);
    guess_g_BoxHitCenterZ = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 0xE)) >> 1);
    return (1);
}



// @class: pointer-type — pointer-vs-array reconcile for func_80136824 (ov_SC01_077_a)
// D_80193B64/B0/B8 are file-scope `extern u8`, D_80193B6C is `extern s32 []`; each HOLDS a
// pointer value that the target loads via lw then derefs. Read as pointer via *(T**)&sym.
// D_80193B6C must be a SCALAR pointer (not s32[]) — as an array it decays and gcc CSEs the
// base address into a held reg (lui;addiu;lw 0(reg)) across the 3 reloads; as a scalar
// pointer it folds %lo (lui;lw %lo). Retype all 3 file-TU occurrences (byte-neutral: the
// siblings read it once via *(u16**)&sym == direct lw either way).

s32 func_80136824(s32 arg0, s32 arg1, s32 arg2) {
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ

    u16 *ac;
    s16 *b8;
    s16 *b4;
    s32 r;
    u16 pos;
    u16 a1v;
    s16 temp_v0;
    s16 temp_v1;
    s32 var_a3;
    s32 temp_a1;
    s32 var_t0;
    s32 var_v1;
    s16 *b4b;
    u16 *p;

    a1v = arg1;
    pos = arg2;
    if (!(arg1 & 1)) {
        var_t0 = (s16) arg2 - (*(s16 **)&D_80193B64)[1];
        var_v1 = var_t0;
        var_a3 = -(*(s16 **)&D_80193B70)[1];
    } else {
        var_a3 = (*(s16 **)&D_80193B70)[1];
        var_v1 = (*(s16 **)&D_80193B64)[1] - (s16) arg2;
        var_t0 = -var_v1;
    }
    b8 = (*(s16 **)&D_80193B70);
    ac = (*(u16 **)&D_80193B64);
    b4 = D_80193B6C;
    temp_a1 = -var_v1;
    r = (temp_a1 * b8[0]) / var_a3;
    b4[0] = ac[0] + r;
    b4[1] = ac[1] + var_t0;
    r = (temp_a1 * b8[2]) / var_a3;
    temp_v0 = ac[2] + r;
    b4[2] = temp_v0;
    temp_v1 = b4[0];
    if (temp_v1 < ((Unkstruct_80135EB0 *)arg0)->unk4.s) {
        return 0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unk6.s < temp_v1) {
        return 0;
    }
    if (temp_v0 < ((Unkstruct_80135EB0 *)arg0)->unkC.s) {
        return 0;
    }
    if (((Unkstruct_80135EB0 *)arg0)->unkE.s < temp_v0) {
        return 0;
    }
    if (a1v & 0x8000) {
        p = (*(u16 **)&D_80193B68);
        b4[0] = (s16) p[0];
        b4[2] = (s16) p[2];
    }
    guess_g_BoxHitNormalZ = 0;
    guess_g_BoxHitNormalX.vx = 0;
    if (a1v & 1) {
        b4b = D_80193B6C;
        guess_g_BoxHitNormalY = 0xFFF;
        b4b[1] = pos + 2;
    } else {
        b4b = D_80193B6C;
        guess_g_BoxHitNormalY = -0xFFF;
        b4b[1] = pos - 2;
    }
    guess_g_BoxHitCenterX.vx = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk4.s + ((Unkstruct_80135EB0 *)arg0)->unk6.s) >> 1);
    guess_g_BoxHitCenterY = (s16) ((s32) (((Unkstruct_80135EB0 *)arg0)->unk8.s + M2C_FIELD(((void *)arg0), s16 *, 0xA)) >> 1);
    guess_g_BoxHitCenterZ = (s16) ((s32) (M2C_FIELD(((void *)arg0), s16 *, 0xC) + M2C_FIELD(((void *)arg0), s16 *, 0xE)) >> 1);
    return 1;
}


// @class: schedule
// @unstuck(P36): none — MATCH (76 ins, relocation-masked). Key lever: the guess_g_BoxHitCenterX/22/24 tail is a
//   global-short RMW `+=`. Writing it via a cast `*(u16*)&SYM = *(u16*)&SYM + x` makes gcc CSE
//   the address into a base reg (base-reuse) for ALL three — but the target only base-reuses
//   guess_g_BoxHitCenterX (a SCHEDULER artifact: its addr-lui fills the load-delay slot after the pb4[4]
//   load, and since $v0 is live it lands in $a0, reused for load+store). guess_g_BoxHitCenterY/24 use the
//   plain inline 2-lui form. Fix = DIRECT scalar RMW `SYM = SYM + x` (no &/cast) → inline %hi/%lo;
//   the scheduler alone forces base-reuse on #1. Also: `s16 guess_g_BoxHitCenterZ = guess_g_BoxHitCenterZ + int` emits
//   LHU (gcc-2.7.2 drops the sign-extend because the sum is truncated to 16b on the sh) — so the
//   canonical s16 decl is byte-safe here (no u16 retype needed, keeps the sign-sensitive callers).


extern s16 *D_80193B6C;   /* holds a pointer value (*(u16**)&D_80193B6C) */

void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3) {
    extern void ApplyMatrixSV(void *m, void *v0, void *v1);
    extern void ApplyRotMatrix(void *v0, void *v1);
    extern u16 guess_g_BoxHitCenterY; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ

    s32 out[4];
    u16 *pb4;

    if (a0) {
        ApplyMatrixSV((void *)a3, *(void **)&D_80193B6C, *(void **)&D_80193B6C);
        ApplyMatrixSV((void *)a3, &guess_g_BoxHitCenterX, &guess_g_BoxHitCenterX);
        ApplyRotMatrix((void *)&guess_g_BoxHitNormalX, (void *)out);
        guess_g_BoxHitNormalX.vx = out[0];
        guess_g_BoxHitNormalY = out[1];
        guess_g_BoxHitNormalZ = out[2];
    }

    pb4 = *(u16 **)&D_80193B6C;
    ((Vec3s *)a2)->x     = pb4[0] + *(s32 *)(a1 + 0x48);
    ((Vec3s *)a2)->y = pb4[1] + *(s32 *)(a1 + 0x4C);
    ((Vec3s *)a2)->z = pb4[2] + *(s32 *)(a1 + 0x50);

    guess_g_BoxHitCenterX.vx = guess_g_BoxHitCenterX.vx + *(s32 *)(a1 + 0x48);
    guess_g_BoxHitCenterY = guess_g_BoxHitCenterY + *(s32 *)(a1 + 0x4C);
    guess_g_BoxHitCenterZ = guess_g_BoxHitCenterZ + *(s32 *)(a1 + 0x50);
}



#include "../shared/ov/func_80136BC4.h"

#include "../shared/ov/func_80136C1C.h"

#include "../shared/ov/func_80136C3C.h"

#include "../shared/ov/func_80136C44.h"

#include "../shared/ov/func_80136C4C.h"


extern unsigned short D_800B99F0;
extern void (*D_80193B80[])(void);

void func_80136C54(void)
{
    D_80193B80[D_800B99F0]();
}


// @class: struct
// @unstuck(P36): none — MATCH (28 ins). 10-byte 1-aligned struct copy (S10_80136C90{char s[10]}) from global D_801D2AD4 into a stack buffer, then func_8001534C(0,&buf,0x78,0x10,0,0). gcc emits the block move as 2 unaligned words (lwl/lwr+swl/swr) + 2 bytes (lb/sb).


/* $v0 at exit: result of func_8001534C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x64, ov_SC06_018 objdump */
s32 func_80136C90()
{
    extern void func_8001534C(int, void *, int, int, int, int);
    extern char D_801D2AD4[10];

    char buf[10];

    __builtin_memcpy(buf, D_801D2AD4, 10);
    func_8001534C(0, &buf, 0x78, 0x10, 0, 0);
}



#include "../shared/ov/func_80136D00.h"

#include "../shared/ov/func_80136D08.h"

#include "../shared/ov/func_80136DFC.h"

#include "../shared/ov/func_80136EC4.h"

#include "../shared/ov/func_80136ECC.h"

#include "../shared/ov/func_80136F3C.h"

#include "../shared/ov/func_80137030.h"

#include "../shared/ov/func_80137178.h"

#include "../shared/ov/func_801372B0.h"

#include "../shared/ov/func_801375EC.h"

extern void func_801375EC(s32 a0, s16 a1);

// @class: schedule (arg-copy placement) — PIN-FREE
// match_one: MATCH (26 ins).  rtu: MATCH (26 ins) with NO //@EDIT and NO header edit.
//
// ---- RECONCILE 2026-08-01 (uc2 -> uc3) ---------------------------------------------------
// GATE ERROR was:
//   jr_80135D20.c:1412 conflicting types for guess_OpenTextWindowWithFlags || :1362 previous declaration
// :1362 is `DEFINE_func_801375EC()`, whose expansion (src/shared/engine_core.h:2819) carries
//   extern void guess_OpenTextWindowWithFlags(s32 a0, s32 a1, s32 a2);
// and it is instantiated two lines ABOVE this function's INCLUDE_ASM splice point (:1364).
// :1412 is this draft's own definition.  So the conflicting symbol is guess_OpenTextWindowWithFlags ITSELF
// and the axis is the §73 RETURN type: the shared header says `void`, the target ends
// `addu $v0, $s0, $zero` and callers in other overlays consume the result
// (ov_SC03_099_jr_80178D40.c already declares it `extern s32 guess_OpenTextWindowWithFlags(s32,s32,s32)`),
// so the definition MUST stay s32.  Re-voiding the definition is the decay loop: gcc-2.7.2
// silently drops the $v0 set and you get 25/26 ins, class LENGTH-DRIFT/-1.
//
// ESCAPE USED: §37/§124 ASM-LABEL ALIAS (escape #2).  The definition is given a distinct C
// identifier `aF80137614` with __asm__("guess_OpenTextWindowWithFlags"), so it never collides with the
// header's `extern void guess_OpenTextWindowWithFlags` while still emitting the canonical symbol.  Zero
// header edits, zero TU edits, blast radius 0 — this replaces uc2's //@EDIT §65b de-macroize
// of DEFINE_func_801375EC, which would have had to be repeated at all 138 sweep sites.
// The TU already uses this exact idiom 60-odd lines below
// (`void *aF801376E8(int a0, int a1) __asm__("guess_OpenTextWindowCenteredAt");`), so it travels to siblings.
// The in-TU call from func_801375EC still binds to the header's extern declaration and
// resolves to the same symbol at link time; func_801375EC's own 10 instructions are unchanged.
//
// ---- CODEGEN (unchanged from uc2 — do not touch) -----------------------------------------
// Residual before the lever: 4 mismatched, the (sw $sN / addu $sN,$aX) prologue PAIRS mirrored —
// target births $s2<-a2 then $s3<-a1; the naive draft births $s3<-a1 then $s2<-a2 (parm order),
// and drags `sw $s3` above `sw $s2` with it.  Register ASSIGNMENT was already right in both, so
// this is NOT a regalloc problem.  Measured INERT: body statement order, extra plain locals,
// K&R parm-declaration order (incl. declaring a2 before a1 in the K&R decl block).
//
// LEVER — cookbook §67 (arg-copy PLACEMENT).  One zero-instruction launder of the a1 parameter
// pins WHERE its entry copy materialises; a2's copy then takes the earlier slot and the register
// saves fall back into ascending order.  DIRECTION MATTERS and is the opposite of the intuition:
// laundering a2 (the copy that must move EARLIER) is inert — launder the copy that must land
// LATER.  §67 rule 1 respected: the laundered local is NOT pinned.  A pinned variant
// (register s32 __asm__("$18") / __asm__("$19") on a2/a1) also MATCHes, but pins are strictly
// worse for the ×138 family sweep (§42e/§86 pin guard), so the pin-free single launder is banked.
//
// Shape copied from the matched next-door sibling DEFINE_func_8013767C() (engine_core.h),
// which is this function minus the 0xD8 mask and the +0x1C halfword store.

extern s32 func_801399A8(void);
extern void func_801377B4(s32 a0, s32 a1, s32 a2);

extern s32 guess_OpenTextWindowWithFlags(s32 a0, s32 a1, s32 a2);

#include "../shared/ov/func_80137614.h"


#include "../shared/ov/func_8013767C.h"

#include "../shared/ov/func_801376C8.h"


/* @class: plumbing (globals-around-two-calls)
 * @unstuck(P36): none — MATCH (51 ins).
 *
 * RECONCILE (§37/§124 ASM-LABEL ALIAS) — no TU / header edit required.
 *   Gate error: ov_SC01_077_jr_80135D20.c:1415: conflicting types for `guess_OpenTextWindowCenteredAt'
 *               || previous declaration at :1368
 *   :1368 is DEFINE_func_801376C8(), the shared engine-core macro that carries
 *   `extern void guess_OpenTextWindowCenteredAt(int a0, int a1);` — a VOID return. The target's last
 *   pre-epilogue instruction is `addu $v0, $s1, $zero`, i.e. it RETURNS &guess_g_TextBoxes,
 *   so the definition MUST be non-void; a `void` definition makes gcc-2.7.2 merely warn
 *   and DROP the returned value, killing that instruction (LENGTH-DRIFT/-1, 50 ins).
 *   The conflict is on guess_OpenTextWindowCenteredAt ITSELF and is a pure RETURN-type disagreement
 *   (params already agree: int,int), so the §37/§124 alias applies verbatim:
 *   define under the C name aF801376E8 with __asm__("guess_OpenTextWindowCenteredAt") so the C-level
 *   declaration never collides, while the emitted symbol is still guess_OpenTextWindowCenteredAt.
 *   Codegen is untouched — an asm label renames the symbol, nothing else.
 *   (The earlier draft's `//@EDIT` widening of the shared extern to `void *` is a
 *   T2 fleet-shared edit; the alias is T0 draft-only. Cookbook §124: fix the reader,
 *   not the source.)
 *
 * Byte levers (unchanged from the passing draft):
 *  - `obj` local holding (s32)&guess_g_TextBoxes: the address is CSEd ONCE into $s1 and reused
 *    for both jal args and the return (same idiom as the neighbouring func_80137B80).
 *  - D_80126A24 is s16 (`lh`) but D_80126A26 is u16 (`lhu`) with an explicit (s16) cast
 *    at the use site: gcc combines the cast's `sll 16; sra 16` with the `>>1` into
 *    `sll 16; sra 17`, which is exactly what the target emits. A plain s16 D_80126A26
 *    would give `lh; sra 1` instead.
 *  - D_80126A14 as u16[2] (`lhu` loads, `%lo(D_80126A14 + 0x2)` for element 1).
 */


extern void func_801377B4(s32 a0, s32 a1, s32 a2);
extern void func_80139BE0(s32 a0);

s32 aF801376E8(int a0, int a1) __asm__("guess_OpenTextWindowCenteredAt");

#include "../shared/ov/func_801376E8.h"


#include "../shared/ov/func_801377B4.h"

#include "../shared/ov/func_80137840.h"


extern void guess_ZeroMemory(void *a0, s32 a1);
extern void func_8013A860(void);

void func_801378F0(void) {

    extern u8 D_80127520[];
    extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
    extern u8 D_80126A28[];
    extern u8 D_80193B88[];
    s32 i;
    s32 si;
    s32 di;
    u8 *p;

    guess_ZeroMemory(D_80127520, 0xBFC);
    i = 0;
    si = 0;
    p = guess_g_TextBoxes;
    di = 0;
    do {
        guess_ZeroMemory(p, 0x4C);
        *(u16 *)&D_80126A28[di]     = *(u16 *)&D_80193B88[si];
        *(u16 *)&D_80126A28[di + 2] = *(u16 *)&D_80193B88[si + 2];
        *(u16 *)&D_80126A28[di + 4] = *(u16 *)&D_80193B88[si + 4];
        *(u16 *)&D_80126A28[di + 6] = *(u16 *)&D_80193B88[si + 6];
        p += 0x4C;
        i += 1;
        si += 8;
        di += 0x4C;
    } while (i < 3);
    func_8013A860();
}


#include "../shared/ov/func_801379D8.h"

#include "../shared/ov/func_801379EC.h"


// @class: regalloc-order (walker-family, §52/§52a) — PIN-FREE
// Role-swap ($s0<->$s2 between loop1 and loops2/3) is driven by DENSITY (K2), not pins:
//  - loop1 pointer has an extra ref (p != D_80127524 compare) -> wins $s0; index -> $s2
//  - loop2/3 index has >= pointer refs -> wins $s0; pointer -> $s2
// Separate per-loop pointer/index vars => separate pseudos => can take different regs.


#include "../shared/ov/func_801379FC.h"



// @class: remat
// @unstuck(P36): target CSEs &guess_g_TextBoxes once for load+call arg; force via local pointer
extern s32 guess_g_GlyphUploadsLeft[]; // Names ledger: config/names.tsv guess_g_GlyphUploadsLeft
extern int D_80193BD4;
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern void func_80138BE0(struct S8013A0A4 *p);

void func_80137B80(void) {
    int *p = &guess_g_TextBoxes[0].unk0.val;
    (*(int *)&guess_g_GlyphUploadsLeft) = 0x24;
    if (*p != 0) {
        ((void (*)(int *))func_80138BE0)(p);
    }
    D_80193BD4 += 1;
}


#include "../shared/ov/func_80137BD8.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins). Three globals stored/loaded around 3 calls; &guess_g_TextBoxes held in $s1, arg1 in $s0 across calls; return reloads global D_800A5E60.

extern unsigned char D_80126A0E;
extern short D_80126A0A;
extern s16 D_801269F4[][0x26];
extern int D_800A5E60;
extern int D_80193BD4;
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes

extern void func_801392FC(struct S8013A0A4 *arg0, s32 arg1, u8 *arg2);
extern void func_80137DD4(struct S8013A0A4 *ent, CVECTOR *arg, GsOT *work);
extern void func_80139680(struct S8013A0A4 *arg0, u8 * arg1);

int func_80137D08(int arg0, int arg1, short arg2)
{
    unsigned char buf[3];

    D_800A5E60 = arg0;
    D_80126A0A = arg2;
    ((void (*)(void *, int, int))func_801392FC)(guess_g_TextBoxes, D_80126A0E, arg1);
    if (D_801269F4[0][0] == 7) {
        buf[0] = 0x39;
        buf[1] = 0xFF;
        buf[2] = 0x71;
        ((void (*)(void *, void *, int))func_80137DD4)(guess_g_TextBoxes, buf, arg1);
    } else if (D_801269F4[0][0] == 3) {
        if (D_80193BD4 & 4) {
            ((void (*)(void *, int))func_80139680)(guess_g_TextBoxes, arg1);
        }
    }
    return D_800A5E60;
}


#include "../shared/ov/func_80137DD4.h"

#include "../shared/ov/func_80137FD8.h"


