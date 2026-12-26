#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_011.h"


typedef void (*Handler)(struct Entry_8016E95C *);
   /* 0x20; .t @ +0x14 */
       /* 0x08 */
         /* 0x20 */
 /* 0x0C */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern s32 func_800D0F4C(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 func_800D0F4C(s32 arg);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
void func_80180358(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180B68(void *a0) {

    s32 v0;
    u16 state;
    void *obj;
    void *p1;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        v0 = v0 < 0xE6;
        goto check_timeout;
    case 1:
        guess_SetForwardVelocity((s32)a0, -0x60000);
        guess_ApplyAccelAndVelocity((s32)a0);
        if (CAST_SIGN(s16, (s32)a0, 0xE) < -0x3C0) {
            return;
        }
        obj = a0;
        state = ((Unkstruct_801202A0 *)obj)->unk34.u;
        p1 = &D_801859BC;
        ((Unkstruct_801202A0 *)obj)->unk1C.s = 0;
        goto call_a828;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unkFC.s != 1) {
            return;
        }
        goto reset_state;
    case 3:
        v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if (v0 <= 0) {
            return;
        }
        obj = a0;
        state = ((Unkstruct_801202A0 *)obj)->unk34.u;
        p1 = &D_80185A14;
        ((Unkstruct_801202A0 *)obj)->unk1C.s = 0;
    call_a828:
        state = state + 1;
        ((Unkstruct_801202A0 *)obj)->unk34.u = state;
        guess_StartActorSequence((s32)obj, p1);
        break;
    case 4:
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0xC00, 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u + v0;
        v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        v0 = v0 < 0x10;
    check_timeout:
        if (v0) {
            return;
        }
    reset_state:
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    case 5:
        guess_SetForwardVelocity((s32)a0, -0x40000);
        guess_ApplyAccelAndVelocity((s32)a0);
        if (((Unkstruct_801202A0 *)a0)->unkFC.s == 2) {
            state = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = state;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80185DDC);
        }
        break;
    case 6:
        guess_SetForwardVelocity((s32)a0, -0x40000);
        guess_ApplyAccelAndVelocity((s32)a0);
        if (((Unkstruct_801202A0 *)a0)->unkFC.s == 3) {
            state = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = state;
            guess_HideObjectModel((u8 *)a0);
        }
        break;
    case 7:
        break;
    }
}

void func_80180D38(void *a0) {
    D_80185DE4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180D74(void) {
    guess_StartActorSequence(D_801A2284, &D_80185ABC);
    guess_StartActorSequence((s32)D_801A2280, &D_801859BC);
}

void func_80180DBC(void) {
    guess_StartActorSequence(D_801A2284, &D_801859BC);
    guess_StartActorSequence((s32)D_801A2280, &D_80185ABC);
}

void func_80180E04(void) {
    guess_StartActorSequence(D_801A2284, &D_801859BC);
    guess_StartActorSequence((s32)D_801A2280, &D_801859BC);
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");

void func_80180E4C(void *arg0) {
    s32 r;

    r = func_8012B6D4(&aD80126B5C_s, (s16 *)((s32)arg0 + 4));
    r = guess_GetAngleStepToward(guess_g_PlayerModelPtr->head.unk10.w.unk12.s, r, 6);
    guess_g_PlayerModelPtr->head.unk10.w.unk12.s = guess_g_PlayerModelPtr->head.unk10.w.unk12.u + r;
}

extern s32 func_800D0F4C(s32);

void func_80180EA8(void) {
    ((Unkstruct_801202A0 *)D_801A2284)->unkFC.s = 1;
    func_80029514(0x3F2);
    func_800D0F4C(0x6C);
}

    void func_80180EE0(void * arg0)
    {
        ((Unkstruct_801202A0 *)D_801A2284)->unkFC.s = 2;
    }

void func_80180EF4(void)
{
    ((Unkstruct_801202A0 *)D_801A2284)->unkFC.s = 3;
}

void func_80180F08(void) {
    D_801A2288 = 0;
}

void func_80180F18(void) {
    D_801A2288 += 1;
    if (D_801A2288 % D_80185BD8 == D_80185BDA) {
        guess_RequestSound(0xB3D, 0);
    }
}

void func_80180F90(void *a0) {
    s32 cnt;
    u16 state;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val += 1;
    cnt = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = cnt;
    switch (state) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val == 0xE6) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = state + 1;
        }
        break;
    case 1:
        guess_SetForwardVelocity((s32)a0, -0x60000);
        guess_ApplyAccelAndVelocity((s32)a0);
        if (CAST_SIGN(s16, (s32)a0, 0xE) >= -0x390) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            guess_StartActorSequence((s32)a0, &D_801859BC);
        }
        break;
    case 2:
        if (cnt <= 0) {
            func_801809CC(a0);
        }
        break;
    }
}

void func_8018107C(s32 arg0) {
    s32 s0 = arg0;
    if (((Unkstruct_801202A0 *)s0)->unk34.u != 0) {
        return;
    }
    if (func_801789AC(arg0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(s0);
    func_8012A568(&func_8017E170);
    ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
    guess_HideObjectModel((u8 *)s0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801810EC(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_8019EBA4);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_ShowObjectModel((u8 *)a0);
    guess_StartActorSequence((s32)a0, &D_80185A14);
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80185DD4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
}

s32 func_80181194(void) {
    if ((guess_TestGameFlag(0x95) & 0xFF) != 0) {
        return 0x25;
    }
    if ((guess_GetGameVarByte(0xCE) & 0xFF) == 9) {
        func_800D06CC();
        return 0x23;
    }
    if ((guess_TestGameFlag(0x90) & 0xFF) != 0) {
        if (guess_g_DayPeriod == 4) {
            return 0x3C;
        }
        return 0xA;
    }
    return 0x20;
}






