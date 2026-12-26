#include "common.h"
#include "md_MAIN_035.h"

void func_800CAE0C(void) {

    guess_AllocRenderWorkRecord(&D_800CB2C8);
}




void func_800CAE34(Unkstruct_80126B58 *a0) {

    a0->unk44.u |= 8;
    D_800CB278[a0->unk197]();
}


#include "../shared/slot_800CAE08/func_800CAE78__3873a7ac.h"


#define SHARED_FN func_800CAEB0
#include "../shared/slot_800CAE08/cls_9bb33f742822.h"
#undef SHARED_FN




void func_800CAEC4(void) {

    D_80078EC8 = 1;
}


#define SHARED_FN func_800CAED8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_800CAEE0(s32 *a0) {
    guess_SetState(a0, 35);
    func_800CAFBC(a0);
}

void func_800CAF14(s32 *a0) {
    guess_SetState(a0, 35);
    func_800CAF48(a0);
}




void func_800CAF48(Unkstruct_80126B58 *a0) {

    D_800CB284[a0->unk2.u]();
}

void func_800CAF84(int param_1)
{
    if (((int (*)(void))func_80161104)() != 0) {
        ((void (*)(int))func_800CAFBC)(param_1);
    }
}

    void func_800CAFBC(s32 a0) {
        KR_AS(void, func_801655E4)();
        ((void (*)(s32))guess_NextStep)(a0);
    }


void func_800CAFEC(s32 *a0) {

    s16 buf[3];
    s32 *p;

    p = (s32 *)guess_g_ActiveCamera;
    buf[0] = (s16)p[0xF];
    buf[1] = (s16)p[0x10];
    buf[2] = (s16)p[0x11];
    if (func_80171AB0((s32)a0, buf) != 0) {
        return;
    }
    guess_SetAnim((s32)a0, 0x1C);
    guess_SetTexAnim(a0, 0x19);
    a0[0x234 / 4] = 0;
    func_800CB13C((s32)a0);
    guess_PlaySoundUnlessSkipped(0x8F1);
    func_801553A8(a0);
    ((void (*)(s32))guess_NextStep)((s32)a0);
}

void func_800CB080(Unkstruct_80126B58 *arg0) {
    if (arg0->unkB8.u & 0x4000) {
        ((void (*)(void))func_800CB1F8)();
    }
    if (arg0->unkB8.u == 0x8000) {
        func_801599A4(arg0);
        func_80159B3C(arg0);
    } else {
        if (arg0->unk178 != 0) {
            func_800CB13C(arg0);
        }
        func_80161208(arg0);
    }
}

void func_800CB108(s32 *a0) {
    guess_SetTexAnim(a0, 17);
    func_800CB1F8(a0);
}



// @class: other
// @unstuck(P36): none — MATCH (proxy gate)

void func_800CB13C(Unkstruct_80126B58 *param_1) {

    s32 iVar1;
    Unkstruct_801202A0 *iVar2;

    iVar2 = param_1->unk178;

    iVar1 = param_1->unk234.val;
    param_1->unk234.val = iVar1 + 1;
    iVar2->unk4.i.hi.s = (s16)D_800CB290[iVar1] + iVar2->unk78->unkC.s;

    iVar1 = param_1->unk234.val;
    param_1->unk234.val = iVar1 + 1;
    iVar2->unk8.i.hi.s = (s16)D_800CB290[iVar1] + iVar2->unk78->unkE.s;

    iVar1 = param_1->unk234.val;
    param_1->unk234.val = iVar1 + 1;
    iVar2->unkC.i.hi.s = (s16)D_800CB290[iVar1] + iVar2->unk78->unk10.s;

    guess_TransformPosByObjMatrix(param_1, (u8 *)iVar2 + 4);
}


void func_800CB1F8(Unkstruct_80126B58 *a0) {

    s32 iVar1;
    u16 uVar2;
    s16 buf[4];

    iVar1 = (s32)a0->unk178;
    if (iVar1 != 0) {
        func_8014C1A0(a0, iVar1);
        guess_CopyVec3HighHalves(iVar1 + 4, (s32 *)buf);
        buf[3] = 0;
        uVar2 = guess_RollActorEventValue(0x29);
        guess_PostActorEvent(iVar1, 0x29, uVar2, buf, a0->unk20.m->head.unk10.w.unk12.s);
        a0->unk178 = 0;
    }
}

