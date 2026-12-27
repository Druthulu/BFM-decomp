#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

typedef void (*Handler)(Entry_tag *);
extern s32 guess_TestGameFlag(s32);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern Unkstruct_80126948 guess_g_MainCamera[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_MainCamera
extern u16 D_801270C0;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80015954(SVECTOR *a0, s32 a1);
extern M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern u16 D_80078EA6;
extern s16 g_PlayerHp[];
extern void func_80015954(SVECTOR *a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);
extern s32 guess_SjisToGlyphCodes(u8*, u8*);

#include "../shared/ov/func_80171B4C__tc692912b.h"

#include "../shared/ov/func_80171C64.h"


#include "../shared/ov/func_80171CC4.h"


#include "../shared/ov/func_80171D1C.h"


#include "../shared/ov/func_80171D78.h"


#include "../shared/ov/func_80171E08.h"


#include "../shared/ov/func_80171EC8.h"


#include "../shared/ov/func_80171FFC.h"


#include "../shared/ov/func_8017209C.h"


#include "../shared/ov/func_80172170.h"


#include "../shared/ov/func_801722CC.h"


#include "../shared/ov/func_80172304.h"


#include "../shared/ov/func_80172310.h"


#include "../shared/ov/func_80172358.h"


#include "../shared/ov/func_801723C4.h"


#include "../shared/ov/func_80172414.h"


#include "../shared/ov/func_8017248C.h"


#include "../shared/ov/func_801724EC.h"


#include "../shared/ov/func_8017250C.h"


#include "../shared/ov/func_80172560.h"


#include "../shared/ov/func_80172588.h"


#include "../shared/ov/func_80172590.h"


#include "../shared/ov/func_801725A4.h"


#include "../shared/ov/func_801725B8.h"


#include "../shared/ov/func_801725CC.h"


#include "../shared/ov/func_801725E0.h"


#include "../shared/ov/func_801725F4.h"


#include "../shared/ov/func_80172608.h"


#include "../shared/ov/func_8017261C.h"


#include "../shared/ov/func_80172630.h"


#include "../shared/ov/func_80172644.h"


#include "../shared/ov/func_80172658.h"


#include "../shared/ov/func_80172664.h"


#include "../shared/ov/func_80172670.h"


#include "../shared/ov/func_8017267C.h"


#include "../shared/ov/func_80172688.h"


#include "../shared/ov/func_80172694.h"


#include "../shared/ov/func_801726A0.h"


#include "../shared/ov/func_801726AC.h"


#include "../shared/ov/func_801726B8.h"


#include "../shared/ov/func_801726C4.h"


#include "../shared/ov/func_801726D0.h"


#include "../shared/ov/func_80172710.h"


#include "../shared/ov/func_80172738.h"


#include "../shared/ov/func_80172760.h"

#include "../shared/ov/func_80172780.h"


#define SHARED_FN func_801727D0
#include "../shared/ov/cls_e8106c2261bc.h"
#undef SHARED_FN


#include "../shared/ov/func_8017280C.h"


#include "../shared/ov/func_80172844.h"


#define SHARED_FN func_8017288C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172894.h"


#define SHARED_FN func_801728E4
#include "../shared/ov/cls_fc171935c3d1.h"
#undef SHARED_FN


#include "../shared/ov/func_80172920.h"


#include "../shared/ov/func_80172958.h"


#define SHARED_FN func_801729A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801729B0.h"


#define SHARED_FN func_801729F0
#include "../shared/ov/cls_67ea5cfb03af.h"
#undef SHARED_FN


#include "../shared/ov/func_80172A2C.h"


#include "../shared/ov/func_80172A8C.h"


#include "../shared/ov/func_80172ACC.h"


#define SHARED_FN func_80172B0C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172B14.h"


/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_80172B44(Unkstruct_80126B58 *a0) {

    D_80181928[a0->unk214.u]();
}


#include "../shared/ov/func_80172B80.h"


#include "../shared/ov/func_80172BC8.h"


#define SHARED_FN func_80172C48
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172C50.h"




void func_80172CA0(Unkstruct_80126B58 *a0) {

    D_80181934[a0->unk214.u]();
}


#include "../shared/ov/func_80172CDC.h"


#include "../shared/ov/func_80172D14.h"


#define SHARED_FN func_80172D60
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172D68.h"


/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_80172DAC(Unkstruct_80126B58 *a0) {

    ((void (**)())D_80181940)[a0->unk214.u]();
}


#include "../shared/ov/func_80172DE8.h"


#include "../shared/ov/func_80172E20.h"


#define SHARED_FN func_80172E8C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172E94.h"


#include "../shared/ov/func_80172ED4.h"


#include "../shared/ov/func_80172EFC.h"


#include "../shared/ov/func_80172F24.h"


#include "../shared/ov/func_80172F4C.h"


#include "../shared/ov/func_80172F9C.h"


#include "../shared/ov/func_80172FEC.h"

#include "../shared/ov/func_8017303C.h"


/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_80173078(Unkstruct_80126B58 *a0)
{
    D_8018194C[a0->unk214.u]();
}


#include "../shared/ov/func_801730B4.h"


#include "../shared/ov/func_801730FC.h"


#define SHARED_FN func_8017316C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80173174.h"

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_8017319C(Unkstruct_80126B58 *a0)
{
    D_80181958[a0->unk214.u]();
}

#include "../shared/ov/func_801731D8.h"

void func_80173220(Unkstruct_80126B58 *arg0)
{

    if (arg0->unkB8.u & 0x4000) {
        guess_PlaySoundUnlessSkipped(0x516);
        guess_StartPadVibration(&D_801818F8);
    }
    if (arg0->unkB8.u & 0x8000) {
        func_80171A1C(arg0);
        func_80174650(arg0);
    }
}


#define SHARED_FN func_80173294
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017329C.h"


#include "../shared/ov/func_801732C4.h"


#include "../shared/ov/func_801732F4.h"


#include "../shared/ov/func_8017331C.h"


#include "../shared/ov/func_8017334C.h"


#include "../shared/ov/func_80173374.h"


#include "../shared/ov/func_801733A4.h"


#include "../shared/ov/func_801733CC.h"



#include "../shared/ov/func_801733FC.h"


#include "../shared/ov/func_80173460.h"

#include "../shared/ov/func_801734BC__t834cdd6a.h"



void func_80173544(Unkstruct_80126B58 *a0) {

    D_80181964[a0->unk214.u]();
}


#include "../shared/ov/func_80173580.h"


#include "../shared/ov/func_801735B8.h"


#include "../shared/ov/func_801735EC.h"


#include "../shared/ov/func_80173648.h"


#define SHARED_FN func_801736A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801736B0.h"


/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_801736FC(Unkstruct_80126B58 *a0) {
    ((s32 (*)(void *))(*(&D_80181978 + a0->unk214.u)))(a0);
}


#include "../shared/ov/func_80173738.h"


#include "../shared/ov/func_80173770.h"


#define SHARED_FN func_801737B0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801737B8.h"

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_801737E8(Unkstruct_80126B58 *a0)
{
    ((void (**)(void *))D_80181984)[a0->unk214.u](a0);
}


#include "../shared/ov/func_80173824.h"


#include "../shared/ov/func_8017385C.h"


#define SHARED_FN func_801738D4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801738DC.h"


/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_8017390C(Unkstruct_80126B58 *a0) {

    D_80181990[a0->unk214.u]();
}


#include "../shared/ov/func_80173948.h"


#include "../shared/ov/func_80173980.h"


#include "../shared/ov/func_801739D8.h"


#define SHARED_FN func_80173A20
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80173A28.h"

#include "../shared/ov/func_80173A60.h"




void func_80173B4C(Unkstruct_80126B58 *a0) {

    D_801819A0[a0->unk214.u]();
}


#include "../shared/ov/func_80173B88.h"


#include "../shared/ov/func_80173BC0.h"


#define SHARED_FN func_80173C64
#include "../shared/ov/cls_0cb398776c32.h"
#undef SHARED_FN


#include "../shared/ov/func_80173CB4.h"


#include "../shared/ov/func_80173E1C.h"


#include "../shared/ov/func_80173EF8.h"


#include "../shared/ov/func_80174158.h"


#include "../shared/ov/func_80174188.h"


#include "../shared/ov/func_801741A8.h"


#include "../shared/ov/func_801741EC.h"


#define SHARED_FN func_80174274
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017427C.h"


extern void (*aD_801819C0[])(void) __asm__("D_801819C0");

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_801742A4(Unkstruct_80126B58 *a0) {
    aD_801819C0[a0->unk214.u]();
}


#include "../shared/ov/func_801742E0.h"


#include "../shared/ov/func_80174318.h"


#define SHARED_FN func_80174354
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017435C.h"


/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_80174384(Unkstruct_80126B58 *a0)
{

    D_801819CC[a0->unk214.u]();
}


#include "../shared/ov/func_801743C0.h"


#include "../shared/ov/func_801743F0.h"


#define SHARED_FN func_80174430
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80174438.h"

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_80174474(Unkstruct_80126B58 *a0)
{
    D_801819D8[a0->unk214.u]();
}


#include "../shared/ov/func_801744B0.h"


#include "../shared/ov/func_801744E0.h"


#define SHARED_FN func_80174524
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017452C.h"


#include "../shared/ov/func_80174554.h"


#include "../shared/ov/func_80174584.h"


#include "../shared/ov/func_801745AC.h"


#include "../shared/ov/func_801745DC.h"


#include "../shared/ov/func_80174604.h"


#include "../shared/ov/func_80174630.h"


#include "../shared/ov/func_80174650.h"


#include "../shared/ov/func_80174674.h"


#include "../shared/ov/func_80174684.h"


#include "../shared/ov/func_801746A4.h"


#include "../shared/ov/func_801746DC.h"


#include "../shared/ov/func_80174714.h"


#include "../shared/ov/func_80174754.h"


#include "../shared/ov/func_80174764.h"


#include "../shared/ov/func_80174774.h"

#include "../shared/ov/func_80174784.h"


#define SHARED_FN func_801747AC
#include "../shared/ov/cls_2e1be8624a8c.h"
#undef SHARED_FN


/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_801747CC(Unkstruct_80126B58 *a0)
{

    D_801819E4[a0->unk214.u]();
}


#define SHARED_FN func_80174808
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN


#define SHARED_FN func_8017481C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80174824.h"


#include "../shared/ov/func_8017484C.h"

s32 func_80174888(Unkstruct_80126B58 *a0)
{
    return D_801819EC[a0->unk214.u](a0);
}


#include "../shared/ov/func_801748C4.h"


#define SHARED_FN func_801748E4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801748EC.h"

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_8017496C(Unkstruct_80126948 *a0)
{
    D_801819F4[a0->unk4](a0);
}

#include "../shared/ov/func_801749A8.h"



// @class: schedule
// @unstuck(P36): none — MATCH (105 ins). Keys: (1) single-buffer struct for the RotMatrixZYX/guess_RotTransSVWithMatrix
//   out-params (local_2c..local_14 are fields of ONE stack buffer, not separate scalars — else gcc
//   DCEs the unread ones + overlaps the buffer -> wrong 0x40 frame); (2) $s2/$s1 pins for iVar5/iVar4
//   (call-crossing saved regs); (3) load guess_g_PlayerPosZ as RAW u16 (lhu) with (s16) sext at each USE —
//   this defeats gcc's lhu+sext->lh combine fold so the target's lhu+sll+sra reappears; (4) inline
//   `iVar5 = (s16)guess_g_PlayerPosX` into the f48 expression so the f28 operand load schedules first.


#include "../shared/ov/func_801749C8.h"

#include "../shared/ov/func_80174B6C.h"


#include "../shared/ov/func_80174BBC.h"



// @class: struct
// @unstuck(P36): none — MATCH (27 ins) via func-ptr array fold extern void(*D_801819F8[])()


void func_80174BF4(Unkstruct_80126948 *arg0)
{

    arg0->unkC.v0.unkC.val = 0x12C;
    arg0->unk14.v0.unk14 = 0x12C;
    arg0->unk20.s = 0x155;
    arg0->unk22.s = 0x800;
    arg0->unk24.s = 0;
    arg0->unk2E = 0;
    arg0->unk30 = -0x28;
    arg0->unk32 = 0;
    arg0->unk3C.w.unk54 = 0;
    D_801819F8[arg0->unk4]();
}


#include "../shared/ov/func_80174C60.h"

#include "../shared/ov/func_80174C80.h"


#include "../shared/ov/func_80174CB0.h"

#include "../shared/ov/func_80174E9C.h"


#define SHARED_FN func_80174ED4
#include "../shared/ov/cls_2146c321436c.h"
#undef SHARED_FN


#include "../shared/ov/func_80174EF0.h"

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
s32 func_80174F28(Unkstruct_80126948 *a0)
{
    D_80181A00[a0->unk4]();
}


#include "../shared/ov/func_80174F64.h"


#include "../shared/ov/func_80174FBC.h"


#include "../shared/ov/func_80175014.h"


#define SHARED_FN func_8017509C
#include "../shared/ov/cls_d229cf679613.h"
#undef SHARED_FN


#include "../shared/ov/func_80175114.h"

#include "../shared/ov/func_80175150.h"

void func_80175184(Unkstruct_80126B58 *arg0) {

    u16 v1 = arg0->unk2.u;
    if (v1 < 2) {
        engData_80182290[v1](arg0);
    } else {
        func_80175268((s32)arg0);
    }
}


#include "../shared/ov/func_801751D8.h"



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table indexed by D_80078EC0-1; param preserved in $s0 across 1st call)

/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x3C, ov_MAIN_012 objdump */
s32 func_80175218(void * param_1)
{

    s32 i = D_80078EC0 - 1;

    engData_80182298[i](param_1);
    ((void (*)(s32))guess_NextStep)(param_1);
}




/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x48, ov_MAIN_012 objdump */
s32 func_80175268(s32 param_1)
{

    extern VoidFn D_80181A28[]; s32 i;
    CAST_ALIAS(u32, param_1, 0x44) |= 2;
    i = D_80078EC0 - 1; D_80181A28[i]();
}


#include "../shared/ov/func_801752BC.h"


#include "../shared/ov/func_80175308.h"


#include "../shared/ov/func_80175414.h"


#include "../shared/ov/func_80175454.h"


#include "../shared/ov/func_80175494.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (37 ins, relocation-masked proxy)

void func_801754A8(void) {

    u8 *p = &guess_g_HudState.unk0;
    s32 r = guess_GetStoryProgress();
    s32 flag = 0;

    if (((guess_g_ActiveMenu == 0) && ((D_80126B9C & 0x80) == 0)) ||
        (0x4AF < (u32)(r - 10))) {
        flag = 1;
    }
    p[9] = flag;
    engData_801823F4[p[0]]((void *)p);
}

void func_8017553C(Unkstruct_8011F7A8 *param) {

    D_80181B78[param->unk1]();
    ((void (*)(void))func_801758FC)();
    ((void (*)(void))func_80175820)();
    ((void (*)(void))func_801759D8)();
}


#include "../shared/ov/func_80175590.h"


#include "../shared/ov/func_80175624.h"


#include "../shared/ov/func_80175668.h"

void func_80175690(Unkstruct_8011F7A8 *param) {

    D_80181B84[param->unk1]();
    ((void (*)(void))func_801758FC)();
    ((void (*)(void))func_80175820)();
    ((void (*)(void))func_801759D8)();
}


#include "../shared/ov/func_801756E4.h"


#define SHARED_FN func_80175798
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801757A0.h"


#include "../shared/ov/func_801757E0.h"


#include "../shared/ov/func_80175820.h"


#include "../shared/ov/func_801758FC.h"





   /* size 0x14 */
    /* size 0x0C */

#include "../shared/ov/func_801759D8.h"



void func_80175AB8(param_1)
    s16 param_1;
{
   /* size 0x0C */

    extern u16 guess_g_HudHpPanelX; // Names ledger: config/names.tsv guess_g_HudHpPanelX
    extern u16 guess_g_HudHpPanelY; // Names ledger: config/names.tsv guess_g_HudHpPanelY
    extern s16 guess_g_HudGoldPanelX; extern u16 aHudGoldPanelX_u __asm__("guess_g_HudGoldPanelX"); // Names ledger: config/names.tsv guess_g_HudGoldPanelX
    extern s16 guess_g_HudGoldPanelY; extern u16 aHudGoldPanelY_u __asm__("guess_g_HudGoldPanelY"); // Names ledger: config/names.tsv guess_g_HudGoldPanelY

    extern u32 *func_80177B5C(u32 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
    extern s32 guess_SjisToGlyphCodes(u8*, u8*);

    u8 local[24];
    u8 *base;
    Unkstruct_8011F7A8 *arr;
    u32 *slot;
    u32 *p;
    s16 q;
    s32 a2v;
    s32 t;
    s32 idx;
    s16 sv;

    p = (u32 *)(guess_g_PacketBufferBase[param_1].vx + guess_g_PacketBufferUsed[param_1].vx * 4);
    base = &guess_g_HudPlayerRecord;
    arr = (Unkstruct_8011F7A8 *)(base - 0x48);
    slot = (u32 *)(param_1 * 4 + (s32)arr);
    *(volatile u32 *)&slot[6] = (u32)p;
    p = func_80176D94(p, (s16)(guess_g_HudHpPanelX - 0x71), (s16)(guess_g_HudHpPanelY + 0x51));
    p = func_801770E0(p, (s16)(guess_g_HudHpPanelX - 0x71), (s16)(guess_g_HudHpPanelY + 0x65));
    t = guess_IntToBcd(D_8011F804, 0);
    p = func_80177EA4(p, t,
                      (s16)((aHudGoldPanelX_u) + 0x39), (s16)((aHudGoldPanelY_u) + 0x51));
    sv = (s16)guess_IntToBcd((D_8011F824 < 1000) ? D_8011F824 : 0x3E7, 4);
    p = func_80177B5C(p, sv, D_8011F832,
                      (s16)(arr->unk14 + 0x39),
                      (s16)(arr->unk16 + 0x65));
    q = (s16)D_8011F80A / 15;
    a2v = (q & 3) * 15;
    t = guess_IntToBcd(q >> 2, 8) + guess_IntToBcd(a2v, 0);
    p = ((u32 * (*)(u32 *, s32, s32, s32))func_80177940)(
            p, (s16)t,
            (s16)(arr->unk14 + 0x76),
            (s16)(arr->unk16 + 0x65));
    idx = D_8011F83A & 0x7F;
    D_8011F83A = idx;
    guess_SjisToGlyphCodes(*(u8 **)((u8 *)D_80181AA0 + idx * 4), local);
    p = func_80178298(p, local,
                      (s16)(arr->unk14 + 0x39),
                      (s16)(arr->unk16 + 0x5B));
    func_8005A600((s32)p, 0, 0, 0x15, 0);
    *p = (((u32)p - 0x14) & 0xFFFFFF) | 0x2000000;
    slot[8] = (u32)p;
    p += 5;
    guess_g_PacketBufferUsed[param_1].vx += ((s32)p - (s32)slot[6]) >> 2;
}



   /* size 0x0C */

  /* 0x14 */

void func_80175DA8(param_1)
    u16 param_1;
{

    Unkstruct_80078E78 *base = (Unkstruct_80078E78 *)(&guess_g_HudPlayerRecord);
    Unkstruct_8011F7A8 *s = (Unkstruct_8011F7A8 *)((u8 *)base - 0x48);
    u16 *src = D_80181A40;
    Sp_80175DA8 *p;
    s16 i;
    s32 arg;
    s32 t;
    s32 fl;
    u16 v;

    p = (Sp_80175DA8 *)(guess_g_PacketBufferBase[(s16)param_1].vx + guess_g_PacketBufferUsed[(s16)param_1].vx * 4);
    s->unk28[(s16)param_1] = p;
    i = 0;
    do {
        p->tag = ((u32)(p - 1) & 0xFFFFFF) | 0x4000000;
        p->code.w = LOWU(*src);
        src += 2;
        if (i < 2) {
            p->xy.p.x = *src++ + s->unkC;
            p->xy.p.y = *src++ + s->unkE;
        } else if (i == 2) {
            p->xy.p.x = *src++ + s->unk10;
            p->xy.p.y = *src++ + s->unk12;
        } else {
            p->xy.p.x = *src++ + s->unk14;
            p->xy.p.y = *src++ + s->unk16;
        }
        p->uv.w = LOWU(*src);
        src += 2;
        p->wh.w = LOWU(*src);
        src += 2;
        p++;
        i++;
    } while (i < 5);

    s->unk7 = guess_g_ActiveMenu;
    p = (Sp_80175DA8 *)func_8017742C((u32 *)p,
                                     (s16)(s->unk10 - 0x98),
                                     (s16)(s->unk12 + 9));
    func_8005A600((s32)p, 0, 0, 0x16, 0);
    p->tag = ((u32)(p - 1) & 0xFFFFFF) | 0x2000000;
    s->unk30[(s16)param_1] = p;
    p++;
    {
        s32 acc = guess_g_PacketBufferUsed[(s16)param_1].vx;
        guess_g_PacketBufferUsed[(s16)param_1].vx =
            acc + (((s32)p - (s32)s->unk28[(s16)param_1]) >> 2);
    }

    p = s->unk28[(s16)param_1];
    if (base->unk48 != 0) {
        p->uv.t.v0 = 0;
    } else {
        p->uv.t.v0 = 0xA0;
    }

    {
        Sp_80175DA8 *q1 = s->unk28[(s16)param_1];
        q1[1].uv.t.clut = 0x6CD6;
        if (base->unk48 & 0x80) {
            q1[1].uv.tile.w = D_80181A9C;
            arg = (s32)&D_800D45D4;
        } else {
            u16 *tt = D_80181A90;
            s32 k = base->unk48;
            if (k != 0) {
                k--;
                tt += k;
            }
            q1[1].uv.tile.w = *tt;
            arg = D_80181B48[base->unk48];
        }
    }
    guess_AllocRenderWorkRecord(arg);

    {
        Sp_80175DA8 *q2 = s->unk28[(s16)param_1];
        t = (s32)(base->unk2C.v0.tiredness_raw.i.hi << 16);
        if (t != 0) {
            q2[3].uv.t.v0 = D_80181B30[t >> 20];
        } else {
            q2[3].uv.t.v0 = 0xA0;
        }
    }

    {
        Sp_80175DA8 *q3 = s->unk28[(s16)param_1];
        v = base->bp_current.u;
        if (v < 100) {
            q3[4].uv.t.v0 = D_80181B1C[v / 5];
        } else {
            q3[4].uv.t.v0 = 0;
        }
    }

    do { fl = base->unk1C.v0.unk1C.i.hi & 0x8000; } while (0);
    /* §5a zero-byte sched fence: without it sched1 hoists the `la D_800D43D4`
       into the lh's load-delay slot, dropping the target's nop (-1 ins). */
    arg = (s32)&D_800D43D4;
    if (fl != 0) {
        arg = (s32)&D_800D4414;
    }
    guess_AllocRenderWorkRecord(arg);
}


#include "../shared/ov/func_80176144.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (327/327 ins, match_one MATCH; symcheck SYMS-OK 18 symbols)
//
// STRUCTURE (byte-derived, all verified against the .s):
//   $s3=st=&guess_g_HudState (int base), $s1=st+0x48 (cach), $s2=st+0xE0 (flag), $s5=&(*(u8 *)guess_g_PlayerRecord) (src), $s4=param.
//   6 HUD fields synced src->cach with a chg-flag at [flag]: pairs 0x3A/0x3C and 0x3E/0x40, then 0x14(s32),
//   0x34(u16)+0x42(u8), 0x1A(s16), 0x4A(u8). Each: `if (cach==src) { if(!chg) goto skip; chg=0; } else {adjust}` + draw.
// KEY FINDINGS (reusable):
//   * The index add is OFFSET-FIRST (`addu rd,off,st`): the member array `st->unk18[(s16)param_1]` gives it (T22.c61); a
//     byte-offset add on a `u8 *` base yields `addu rd,st,off`. Matches Ghidra's `(...>>0xe) + -0x7fee0840`.
//   * buf is 24 bytes, NOT Ghidra's 32: MIPS STARTING_FRAME_OFFSET = outgoing_args_size(20), so get_frame_size()
//     counts the 4-byte args-alignment gap. var=MIPS_STACK_ALIGN(4+24)=32 -> 32+24+28 -> 0x58. buf[32] gives 0x60.
//   * Block 1 uses RAW GLOBALS (guess_g_HudShownHp...) -> absolute lui/%lo; the ne-block uses `st+0x82`/`st+0x11C`
//     ($s3-relative) — both byte-confirmed; cse blocks end at labels so each region picks its own form.
//   * `ne` pinned to $v0 (+6 aligned).
//
// THE TWO LEVERS THAT CLOSED IT (SESSION-21, both byte-proven here; 18 -> 7 -> 3 -> 1 -> 0):
//   (L1) BLOCK-5 STORE DUPLICATED INTO BOTH ARMS (`if (f&1) *(e+0x32A)=0x200; else *(e+0x32A)=...+0x65;`)
//        instead of computing a phi `sv` and storing once after the merge.  Reason: sched1 is a BACKWARD list
//        scheduler and a store is a memory-unit user, so `potential_hazard` floats it to the FRONT of the
//        backward ready list => it is EMITTED ~8 insns late, which stretches the `sv`/`e` live ranges over
//        $v0/$v1/$a0/$a1 and pushes them out to $a2/$a3.  Writing the store in both arms lets cross_jump
//        merge the common tail, so the store lands first at the merge label, `sv`->$v0 and `e`->$a0, and the
//        `lui $a0` anti-dependence then PINS the schedule.  (18 mismatches -> 7.)
//   (L2) THE COMMUTATIVE-ADD OPERAND SWAP.  Target is `addu $a1,$s0,$v0` = plus(ret1, ret2) into a FRESH
//        non-call-crossing quantity that inherits the $a1 arg copy-suggestion.  Plain `sum = i6 + i4` lets
//        local_alloc TIE the dest to the dying `i6` (which crosses call2) => the whole chain is forced
//        call-saved => `addu $s0,$s0,$v0` (3 mismatched).  Accumulating (`i4 = i6 + i4`) frees $a1 but
//        expand_binop SWAPS a commutative op when target==op1, printing `addu $a1,$v0,$s0` (1 mismatched).
//        Fix: route the second call's value through a copy temp first —
//            sum = i4;  i4 = i6 + sum;
//        target(i4) != op1(sum) at EXPAND time so no swap; cse then folds sum back and deletes the copy.
//        => `addu $a1,$s0,$v0`.  MATCH.

extern s32   guess_SjisToGlyphCodes(u8 *, u8 *);

void func_80176218(s32 param_1)
{ extern union { s16 s; u16 u; } aPlayerHp_v __asm__("g_PlayerHp");

    extern s16 g_PlayerHp[0]; extern u16 ag_PlayerHp_u __asm__("g_PlayerHp");
    Unkstruct_8011F7A8 *st = &guess_g_HudState;   /* $s3 */
    Unkstruct_80078E78 *cach = &st->unk48;     /* $s1 */
    Unkstruct_80078E78 *flag = &st->unkE0;          /* $s2 */
    Unkstruct_80078E78 *cur = &guess_g_PlayerRecord; /* $s5 */
    u8 buf[24];
    s32 ne;
    s32 t;
    u16 sA;

    /* ---- block 1: raw-global pair 0x3A/0x3C ---- */
    sA = g_PlayerHpMax;
    t = (sA != D_8011F82A);
    if (guess_g_HudShownHp == aPlayerHp_v.u) {
        ne = t;
        if (ne == 0 && D_8011F8C4 == 0) goto L340;
    } else {
        s32 d = (s16)(guess_g_HudShownHp - aPlayerHp_v.s);
        u16 nv;
        if (d < 0) {
            if (d < -10) nv = guess_g_HudShownHp + 2;
            else         nv = guess_g_HudShownHp + 1;
        } else {
            if (d > 10)  nv = guess_g_HudShownHp - 2;
            else         nv = guess_g_HudShownHp - 1;
        }
        guess_g_HudShownHp = nv;
        flag->hp_current.u = 1;
        { u16 *q = &cur->hp_max.u; cach->hp_max.u = *q; }
        goto L328;
    }
    if (ne) {
        st->unk48.hp_max.u  = sA;
        st->unkE0.hp_current.u = 1;
    } else {
        st->unkE0.hp_current.u = 0;
    }
L328:
    func_80176FF4((s32)st->unk18[(s16)param_1]);
L340:

    /* ---- block 2: pair 0x3E/0x40 ---- */
    sA = cur->bp_max.u;
    t = (sA != cach->bp_max.u);
    if (cach->bp_current.u == cur->bp_current.u) {
        ne = t;
        if (ne == 0 && flag->bp_current.u == 0) goto L444;
    } else {
        s32 d = (s16)(cach->bp_current.u - cur->bp_current.u);
        u16 nc;
        if (d < 0) {
            if (d < -10) nc = cach->bp_current.u + 2;
            else         nc = cach->bp_current.u + 1;
        } else {
            if (d > 10)  nc = cach->bp_current.u - 2;
            else         nc = cach->bp_current.u - 1;
        }
        cach->bp_current.u = nc;
        flag->bp_current.u = 1;
        cach->bp_max.u = cur->bp_max.u;
        goto L3E8;
    }
    if (ne) {
        cach->bp_max.u = sA;
        flag->bp_current.u = 1;
    } else {
        flag->bp_current.u = 0;
    }
L3E8:
    {
        u16 cc;
        Sp_80175DA8 *pp;
        func_80177340((s32)&st->unk18[(s16)param_1][13]);
        cc = cach->bp_current.u;
        pp = st->unk28[(s16)param_1];
        if (cc < 100)
            pp[4].uv.t.v0 = D_80181B1C[cc / 5];
        else
            pp[4].uv.t.v0 = 0;
    }
L444:

    /* ---- block 3: field 0x14 (s32) ---- */
    if (cach->gold.s == cur->gold.s) {
        if (flag->gold.s == 0) goto L4D0;
        flag->gold.s = 0;
        goto L4A8;
    } else {
        s32 d = cur->gold.s - cach->gold.s;
        s32 nd;
        if (d > 0) {
            if (d < 10) nd = cach->gold.s + 1;
            else        nd = cach->gold.s + 10;
        } else {
            if (d < -9) nd = cach->gold.s - 10;
            else        nd = cach->gold.s - 1;
        }
        cach->gold.s = nd;
        flag->gold.s = 1;
    }
L4A8:
    {
        u32 r = guess_IntToBcd(cach->gold.s, 0);
        func_80177F84((s32)&st->unk18[(s16)param_1][26], r);
    }
L4D0:

    /* ---- block 4: field 0x34 (u16) + 0x42 (u8) ---- */
    if (cur->dayCounter.u != cach->dayCounter.u) {
        cach->dayCounter.u = cur->dayCounter.u;
        flag->dayCounter.u = 1;
        cach->dayOfWeek = cur->dayOfWeek;
    } else {
        if (flag->dayCounter.u == 0) goto L558;
        flag->dayCounter.u = 0;
    }
    {
        u16 e = 999;
        s16 r;
        if (cach->dayCounter.u < 1000) e = cach->dayCounter.u;
        r = (s16)guess_IntToBcd((s16)e, 4);
        func_80177DA8(&st->unk18[(s16)param_1][33],
                      (s32)r, cach->dayOfWeek);
    }
L558:

    /* ---- block 5: field 0x1A (s16) ---- */
    if (cach->unk18.v0.unk1A != cur->unk18.v0.unk1A) {
        cach->unk18.v0.unk1A = cur->unk18.v0.unk1A;
        flag->unk18.v0.unk1A = 1;
    } else {
        if (flag->unk18.v0.unk1A == 0) goto L63C;
        flag->unk18.v0.unk1A = 0;
    }
    {
        u16 f = cach->unk18.v3.unk2;
        Sp_80175DA8 *e = st->unk18[(s16)param_1];
        s32 i6, i4, sum;
        /* L1: the store is written into BOTH arms so cross_jump merges the tail (see header). */
        if (f & 1) e[40].xy.p.y = 0x200;
        else       e[40].xy.p.y = st->unk16 + 0x65;
        {
            s32 t = (((s16)f / 15) & 3) * 15;
            i6 = guess_IntToBcd(((s16)f / 15) * 0x10000 >> 0x12, 8);
            i4 = guess_IntToBcd((t * 0x10000) >> 16, 0);
        }
        /* L2: copy temp defeats expand_binop's commutative swap; cse folds it back (see header). */
        sum = i4;
        i4 = i6 + sum;
        ((void (*)(s32, s32))func_80177AD4)((s32)&st->unk18[(s16)param_1][40],
                      i4 * 0x10000 >> 0x10);
    }
L63C:

    /* ---- block 6: field 0x4A (u8) ---- */
    if (cur->unk4A != cach->unk4A) {
        cach->unk4A = cur->unk4A & 0x7F;
        flag->unk4A = 1;
    } else {
        if (flag->unk4A == 0) return;
        flag->unk4A = 0;
    }
    {
        u8 *arg = D_80181AA0[cach->unk4A];
        u32 *p = &st->unk18[(s16)param_1][45].tag;
        guess_SjisToGlyphCodes(arg, buf);
        p = ((u32 * (*)(u32 *, u8 *, s32, s32))func_80178298)(p, buf,
                          (s16)(st->unk14 + 0x39),
                          (s16)(st->unk16 + 0x5B));
        func_8005A600((s32)p, 0, 0, 0x15, 0);
        *p = ((u32)((u8 *)p - 0x14) & 0xffffff) | 0x2000000;
        st->unk20[(s16)param_1] = p;
    }
}



void func_80176734(s32 param_1)
{
    extern s16 D_80126CE0; extern u16 aD80126CE0_u __asm__("D_80126CE0");
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    Unkstruct_8011F7A8 *st;
    Unkstruct_80078E78 *cach;
    Unkstruct_80078E78 *flag;
    Unkstruct_80078E78 *cur;
    s16 chg;        /* s16: every `(s32)chg` is a sign extension that combine reduces to a copy ($v1) */
    s16 amp;        /* s16, and reused as block I's change flag (the target keeps both in $s0) */
    u16 tgt;
    s32 pv;                                  /* the param copy that owns $s6 */
    Unkstruct_8011F7A8 *ix;                                 /* block A's index, hoisted out of the block */
    u8  dum[8];                              /* dead frame slot (target .frame vars=8) */
    Sp_80175DA8 *p;        /* ONE sprite-list pointer for blocks A, B and C: its conflicts leave it $a1 */

    st  = &guess_g_HudState;
    ix  = (Unkstruct_8011F7A8 *)(((param_1 << 16) >> 14) + (s32)st);
    pv  = param_1;
    cach = &st->unk48;
    flag = &st->unkE0;
    cur  = &guess_g_PlayerRecord;

    /* ---- block A: pulse byte ---- */
    {
        Sp_80175DA8 *q;
        p = ix->unk28[0];
        q = p + 3;              /* must live in the entry BB */
        if (D_801152BA != 0) {
            u8 b = D_8011F7B0;
            u8 v;
            if (b < 0x80) v = b - 0x80;
            else          v = ~b - 0x80;
            q->code.c.r0 = v;
            p->code.c.r0 = v;
            st->unk8 = st->unk8 + D_80115214;
        } else {
            p[3].code.c.r0 = 0x80;
            p->code.c.r0 = 0x80;
        }
    }

    /* ---- block B: 0x48 animation already running ---- */
    if (flag->unk48 != 0) {
        p = st->unk28[(s16)pv];
        p->uv.t.v0 = D_80181B3C[flag->unk48];
        if (flag->unk48 < 4) {
            flag->unk48 = flag->unk48 + 1;
        } else {
            u8 c = cach->unk48;
            s32 arg;
            p = st->unk28[(s16)pv];
            if (c & 0x80) {
                p[1].uv.tile.w = D_80181A9C;
                arg = (s32)&D_800D45D4;
            } else if (c != 0) {
                p[1].uv.tile.w = D_80181A8E[c];
                arg = D_80181B48[cach->unk48];
            } else {
                goto Lskip;
            }
            guess_AllocRenderWorkRecord(arg);
        Lskip:
            if (flag->unk48 == 5) {
                if (cach->unk48 == 0) flag->unk48 = 0;
                else flag->unk48 = flag->unk48 + 1;
            } else if (flag->unk48 == 10) {
                flag->unk48 = 0;
            } else {
                flag->unk48 = flag->unk48 + 1;
            }
        }
    /* ---- block C: 0x48 changed -> start the animation ---- */
    } else if (cach->unk48 != cur->unk48) {
        u8 k;                                /* gives the `andi $v1,$v1,0xFF` index mask */
        if (cach->unk48 == 0 && cur->unk48 != 0)
            flag->unk48 = 5;
        else
            flag->unk48 = 0;
        cach->unk48 = cur->unk48;
        p = st->unk28[(s16)pv];
        k = flag->unk48;
        flag->unk48 = k + 1;
        p->uv.t.v0 = D_80181B3C[k];
    }

    /* ---- block D: field 0x2E (equality-first: the ne-arm must be out of line) ---- */
    if (cach->unk2C.v2.unk2E == cur->unk2C.v2.unk2E) {
        if (flag->unk2C.v2.unk2E == 0) goto L9C0;
        flag->unk2C.v2.unk2E = 0;
    } else {
        cach->unk2C.v2.unk2E = cur->unk2C.v2.unk2E;
        flag->unk2C.v2.unk2E = 1;
    }
    {
        Sp_80175DA8 *pp = st->unk28[(s16)pv];
        s32 t = (s32)(cach->unk2C.v0.tiredness_raw.i.hi << 16);
        if (t != 0) pp[3].uv.t.v0 = D_80181B30[t >> 20];
        else        pp[3].uv.t.v0 = 0xA0;
    }
L9C0:

    /* ---- block E: field 0x1E sign flip ---- */
    {
        s32 fa = cach->unk1C.v0.unk1C.i.hi & 0x8000;
        s32 fb = cur->unk1C.v0.unk1C.i.hi & 0x8000;
        if (fa != fb) {
            s32 arg;
            if (fa != 0) {
                cach->unk1C.v0.unk1C.i.hi = 0;
                arg = (s32)&D_800D43D4;
            } else {
                cach->unk1C.v0.unk1C.i.hi = -0x8000;
                arg = (s32)&D_800D4414;
            }
            guess_AllocRenderWorkRecord(arg);
        }
    }

    /* ---- block F: mode byte -> chg ---- */
    {
        u8 m = guess_g_ActiveMenu;
        if (m != 3) {                        /* inverted: `chg = 0` belongs out of line */
            chg = (st->unk7 != m);
            if (chg != 0) st->unk7 = m;
        } else {
            chg = 0;
        }
    }

    /* ---- block G: switch on cur[0x48] (cases 3/4/5 cross-jump onto one tail) ---- */
    amp = 0;
    switch (cur->unk48) {
    case 3:
        if (func_801619D0(&guess_g_PlayerActor) != 0) amp = 0xFF;
        break;
    case 4:
        if (func_80161A00((s32)&guess_g_PlayerActor) != 0) amp = 0xFF;
        break;
    case 5:
        if (func_80161A30((s32)&guess_g_PlayerActor) != 0) amp = 0xFF;
        break;
    case 6:
        if (func_80161A60((s32)&guess_g_PlayerActor) != 0) amp = 0xBA;
        break;
    }

    /* ---- block H: amp != 0 short-circuit ---- */
    {
        if (amp != 0) {
            flag->unk47 = 1;
            cach->unk4B = cur->unk48 | 0xF0;
            cach->unk47 = ((s32)D_80126D20 << 7) / amp;
            goto Ltail;
        }
    }

    if (cach->unk4B >= 0xF0) cach->unk4B = 0;

    /* ---- block I: target level + change flag.  The lhu is unconditional (target loads
       both the signed and the unsigned view of D_80126CE0 up front). ---- */
    tgt = aD80126CE0_u;
    if (D_80126CE0 != 0) {
        u8 v;                                /* u8: a SUBREG copy cse keeps; masked in place at the compare */
        v = tgt;
        cach->unk4B = v;
        amp = (cach->unk47 != v);
    } else {
        u32 cv = cach->unk47;       /* one load, two compares, no re-mask */
        tgt = cur->unk47;
        amp = 0;
        if (cv != tgt || cv == 0x80) amp = 1;
        if (cur->unk47 != 0 && cach->unk4B != 0) {
            cach->unk4B = 0;
            cach->unk47 = cur->unk47;
        }
    }

    /* ---- block J/K: slew cach[0x47] toward tgt when anything changed.  The inner test re-reads
       chg after the flag load (cse cannot see through the label), jump threading sends the outer
       `chg != 0` past it. ---- */
    if (amp != 0 || chg != 0 || flag->unk47 != 0) {
        if (amp != 0 || chg != 0) {
            u32 c = cach->unk47;
            s32 sv = (s16)tgt;
            if ((s32)c < sv) {
                cach->unk47 = tgt;
            } else {
                if (sv != 0) cach->unk47 = c - 3;   /* store in BOTH arms */
                else         cach->unk47 = c - 8;
                c = cach->unk47;        /* stays a real lbu because of the two stores */
                if (c == 0 || c > 0x80) {
                    cach->unk47 = 0;
                    cach->unk4B = 0;
                } else if ((s32)c < (s16)tgt) {  /* fresh EBB -> the sll/sra is recomputed */
                    cach->unk47 = tgt;
                }
            }
            flag->unk47 = 1;
        } else {
            flag->unk47 = 0;
        }
    }
Ltail:

    /* ---- block L: tail.  m+5 / m+9 are separate temps: `lhu + (m+5)`, not `(lhu + m) + 5`. ---- */
    {
        Unkstruct_8011F7A8 *b = (Unkstruct_8011F7A8 *)(((pv << 16) >> 14) + (s32)st);
        s32 m = (st->unk7 != 0) << 8;
        s32 m5 = m + 5;
        s32 m9 = m + 9;
        b->unk28[0][2].xy.p.y = st->unk12 + m5;
        func_801775E0((s32)&b->unk28[0][5], (s16)(st->unk12 + m9));
    }
}


#include "../shared/ov/func_80176D00.h"


#include "../shared/ov/func_80176D94.h"


#include "../shared/ov/func_80176FF4.h"


#include "../shared/ov/func_801770E0.h"


#include "../shared/ov/func_80177340.h"


#include "../shared/ov/func_8017742C.h"


#include "../shared/ov/func_801775E0.h"


#include "../shared/ov/func_801776EC.h"


#include "../shared/ov/func_80177784.h"


#include "../shared/ov/func_801777BC.h"





// @class: regalloc-order
// @stuck: none — MATCH
#include "../shared/ov/func_801778A8.h"


#include "../shared/ov/func_80177940.h"


#include "../shared/ov/func_80177AD4.h"



/* func_80177B5C - MATCH (147/147 ins), wave23.
 *
 * Seed: scratch:near6/func_80177B5C_ils.c (permuter-improved, closeness 7).
 * Two residual clusters remained; both cracked, each by a sourced gcc-2.7.2 mechanism.
 *
 * CLUSTER C (idx 86-89) - the "cl | ((n*8+8) | 0x4000)" re-association.
 *   NOT a cse fold. It happens in the FRONT END: fold-const.c fold(), the `associate:`
 *   arm at :3685. For `A | (X | C)`, split_tree(arg1) (:3759, decomposer at :882) splits
 *   arg1 into var=X / con=C because TREE_CONSTANT(op1) holds, then rebuilds it as
 *   `(A | C) | X` at :3785. Verified in the FIRST RTL dump (t.i.rtl insn 215 already
 *   reads `(ior v1 16384)`), so no RTL-level lever (the cse if/else diamond, tie or
 *   volatile barriers, operand swap, shift-vs-multiply) can ever reach it.
 *   ANTIDOTE: hoist the inner IOR into its own statement. The outer arg1 is then a
 *   VAR_DECL, split_tree returns 0, and the associate arm is skipped. (This function
 *   already proved the shape at `tt = uv | 0x1000; p[3] = cl | tt;`, which matched.)
 *
 *   That exposed a REGALLOC residual: the chain landed in $a3 (`sll a3,a3,3`) instead
 *   of $v0. Cause: `n` was pinned to a HARD reg, and local-alloc.c combine_regs():1798
 *   unconditionally records a dying hard-reg SOURCE in qty_phys_sugg[] for the dest
 *   pseudo, so the shift dest inherited $a3. A *pseudo* source cannot do that - :1763
 *   bails when reg_qty[ureg] < 0 (i.e. not block-local), and the target's `n` crosses
 *   the join, so it is exactly such a pseudo.
 *   ANTIDOTE: move the pin off `n` (which dies into the shift) onto `nn` (the tested
 *   value). `nn` pinned to $2 keeps the two distinct so the `addu $a3,$v0,$zero` copy
 *   survives (combine_regs :1841 refuses to tie when the DEST is non-block-local),
 *   while `n` stays a pseudo and the shift chain gets an ordinary local quantity ->
 *   $v0 - which also restores the target schedule, because the $v0 anti-dependence on
 *   `sw $v0,-0x4($a1)` is what stops sched2 hoisting the chain above the store.
 *   [7 -> 8 -> 3]
 *
 * CLUSTER B (idx 24-27) - `lui $t0,0x300` two slots early.
 *   Pure sched1 LUID tie-break, read straight off the -da trace (t.i.sched, T-36):
 *   ready = { 58 (7f000001), 72 (7f000001), ... } - insn 58 (lui $t0) IS birthing-
 *   boosted (sched.c birthing_insn_p:2469 works on hard regs too; reg_n_sets[$t0]==1),
 *   so 58/71/72 all tie at max_priority and rank_for_schedule:2427 falls through to
 *   DESCENDING LUID. Source order put `ca = 0x3000000;` before the mask, so
 *   LUID(58) < LUID(72) and the lui was placed first.
 *   (The companion mask 0xFFFFFF correctly stays at idx 6-7 because lui+ori is TWO
 *   sets of $t1 -> reg_n_sets==2 -> no boost -> it sinks to the block head. Same
 *   mechanism, opposite sign - the model predicts both.)
 *   ANTIDOTE: split the mask into its own statement (`gg`) and materialise the
 *   constant BETWEEN it and the OR, so expand emits addiu, and, lui, or in that order
 *   and LUID(58) > LUID(72). Sweeping the plain statement position of `ca = ...` was
 *   inert (all 11 slots scored 3) - only interposing the temp moves the LUID past the
 *   AND. [3 -> 0]
 *
 * Dead ends measured, not guessed: pin nv to $2 = 27; reuse tt = 24; reuse uv = 29;
 * two-step |= = 15; unpin n = 84 (146 ins, the copy coalesces away); unpin ca = 139;
 * ca as a bare literal = 139 (145 ins - cse merges it with the loop copy, so the hard
 * pin is what keeps the pre-loop and in-loop constants separate); both literal = 143;
 * `(ca = 0x3000000)` as an assignment-EXPRESSION = 114 (148 ins, extra move); reusing
 * the existing `g` for the mask temp instead of a fresh one = 8 (g has a 2nd set later).
 */
u32 *func_80177B5C(p, bits, tbli, x, y)
u32 *p;
u32 bits;
s16 tbli;
s16 x;
s16 y;
{
    u32 *q;
    u32 v;
    u32 cl;
    u32 cs;
    u32 cl2;
    u32 tt2;
    u32 cs2;
    u32 ca;
    u32 mk1;
    u32 cc1;
    u32 flag;
    u32 n;
    u8 m;
    u16 t;
    s16 i;
    u32 col;
    u32 uv;
    u32 tt;
    u32 nv;
    u32 x1;
    u32 x2;
    u32 gg;
    s32 yt;
    u32 yl;
    u32 c;
    u16 bb;
    u32 c0;
    u32 w;

    mk1 = 0xFFFFFF;
    cc1 = 0x74808080;
    bb = bits;
    t = x + 0xE;
    flag = 0x1000000;
    i = 0;
    v = D_80181B64[tbli];
    gg = ((u32)(p - 5)) & mk1;
    ca = 0x3000000;
    p[0] = gg | ca;
    x1 = (u16)(x - 3);
    x2 = (u16)(x + 5);
    p[1] = cc1;
    yt = y;
    c0 = yt + 1;
    c0 <<= 16;
    w = c0 | x1;
    __asm__("" : "=r"(w) : "0"(w));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_rj2) wall:sched1-birth-boost
    c = v << 6;
    c |= 0x4016;
    cl = c << 16;
    p[2] = w;
    p[3] = cl | 0x1800;
    p += 5;
    p[0] = (((u32)(p - 5)) & mk1) | ca;
    p[1] = cc1;
    p[2] = c0 | x2;
    p[3] = cl | 0x1808;
    p += 5;
    q = p;
    yl = yt << 16;
    do {
        n = (u32)(bb << 16) >> 28;
        m = n;
        if (n != 0 || i == 2 || i == 0xFF) {
            flag = 0;
        }
        q[0] = (((u32)(q - 5)) & 0xFFFFFF) | 0x3000000;
        q[2] = (yl | t) | flag;
        col = 0x74808080;
        q[1] = col;
        nv = ((m * 8) + 8) | 0x4000;
        q[3] = cl | nv;
        q += 5;
        t += 8;
        i++;
        bb <<= 4;
    } while (i < 3);
    p = q;
    p[0] = (((u32)(p - 5)) & 0xFFFFFF) | 0x3000000;
    cs = y << 16;
    p[2] = cs | (u16)(x + 0x2A);
    cl2 = ((v << 6) | 0x4016) << 16;
    uv = tbli << 4;
    tt = uv | 0x1000;
    p[1] = col;
    p[3] = cl2 | tt;
    p += 5;
    p[0] = (((u32)(p - 5)) & 0xFFFFFF) | 0x3000000;
    cs2 = cs | (u16)(x + 0x32);
    tt2 = uv | 0x1008;
    p[1] = col;
    p[2] = cs2;
    p[3] = cl2 | tt2;
    p += 5;
    return p;
}




void func_80177DA8(p, v, idx)
Sp_80175DA8 *p;
u32 v;
s16 idx;
{

    Sp_80175DA8 *r;
    u16 c;
    u16 flag;
    u32 n;
    u8 m;
    s16 i;
    u8 t;
    u32 x;
    u32 uv;
    u32 w1;
    u32 w2;

    flag = 0x100;
    i = 0;
    t = D_80181B64[idx];
    c = (t << 6) | 0x4016;
    p->uv.tile.h = c;
    p += 1;
    p->uv.tile.h = c;
    p += 1;
    r = p;
    do {
        n = (v << 16) >> 28;
        m = n;
        if (n != 0 || i == 2 || i == 0xFF) {
            flag = 0;
        }
        v <<= 4;
        i++;
        r->xy.p.y = flag | ((s16)r->xy.p.y & ~0x100);
        r->uv.t.u0 = m * 8 + 8;
        r += 1;
    } while (i < 3);
    p->uv.tile.h = c;
    p += 1;
    p->uv.tile.h = c;
    p += 1;
    p->uv.tile.h = c;
    p += 1;
    x = ((t << 6) | 0x4016) << 16;
    uv = idx << 4;
    w1 = uv | 0x1000;
    p->uv.w = x | w1;
    w2 = uv | 0x1008;
    p[1].uv.w = x | w2;
}


#include "../shared/ov/func_80177EA4.h"


#include "../shared/ov/func_80177F84.h"




#include "../shared/ov/func_80178004.h"


#include "../shared/ov/func_80178298.h"


#define SHARED_FN guess_IntToBcd
#include "../shared/multi/cls_7933fb568904.h"
#undef SHARED_FN



void func_80178438(u16 *arg0) {

    func_8001534C(2, &D_80183B94, 0x80, 0x88, 0, 0);
    func_800153CC(3, *arg0, 0xA8, 0x88, 0x40, 0);
}


#include "../shared/ov/func_8017849C.h"


#include "../shared/ov/func_80178608.h"


#include "../shared/ov/func_8017869C.h"


#include "../shared/ov/func_80178744.h"


#include "../shared/ov/func_801787D4.h"



// @class: regalloc-order
// @unstuck(P36): sll $v0,$s1,2 must be recomputed AFTER the call (target nops the delay slot)

void func_80178840(int param_1)
{
    int p;
    int s1byte;
    p = param_1;
    if (((*((unsigned short *) (p + 0x5c))) & 1) != 0)
    {
        s1byte = *((unsigned char *) (p + 0x5e));
        if (s1byte == 0xc)
        {
            ((void (*)(int)) guess_StartPadVibration)((int) (&engData_8018244C));
        }
        ((void (*)(int, int)) func_80131E00)(p, engData_80182458[s1byte]);
        p = param_1;
    }
}


#include "../shared/ov/func_801788B8.h"



// @class: regalloc-order
// @stuck: none — MATCH (result pinned to $v0 forces call-result copy to $v1 + delay-slot zero)

int func_80178970(void)
{
    if (((s32 (*)(void))func_801789AC)() && !D_80185C08)
        return 1;
    return 0;
}


