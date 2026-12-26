#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_024.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_801830A8(s32 a0)
{
    extern u8 D_80126B5C;
    s32 ret;
    s16 t;

    switch (((Unkstruct_801202A0 *)a0)->unk10A.s) {
    case 0:
        break;
    case 1:
        ret = func_8012BB3C(a0 + 4, (s32)((Unkstruct_801202A0 *)a0)->unk6C + 4,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;
        break;
    case 2:
        guess_StartActorSequence(a0, (void *)&D_801B91F8);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x10;
        break;
    case 3:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B9260);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 4;
        }
        break;
    case 4:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B92C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    case 5:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8EE8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
        }
        break;
    case 6:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8E60);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    case 7:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8F48);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 8;
        }
        break;
    case 8:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B92C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    case 9:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B9060);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0xA;
        }
        break;
    case 0xA:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B90C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    case 0xB:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B9108);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0xC;
        }
        break;
    case 0xC:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B92C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    case 0xD:
        guess_StartActorSequence(a0, (void *)&D_801B8FA8);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        break;
    case 0xE:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B9020);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0xF;
        }
        break;
    case 0xF:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B92C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    case 0x10:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B9148);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    case 0x11:
        guess_StartActorSequence(a0, (void *)&D_801B8CD0);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x12;
        break;
    case 0x12:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) << 12) >> 12) + 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = rcos(((Unkstruct_801202A0 *)a0)->unkFC.s);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = rcos(((Unkstruct_801202A0 *)a0)->unkFC.s);
        t = CAST_SIGN(u16, a0, 0xFC) + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = t;
        if (t >= 0x400) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0x7FFF;
            guess_RequestSound(0x9CC, 0);
        }
        break;
    case 0x13:
        ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0xCC))->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        break;
    case 0x14:
        ret = func_8012BB3C(a0 + 4, (s32)&D_80126B5C,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;
        break;
    case 0x15:
        guess_StartActorSequence(a0, (void *)&D_801B8FA8);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x16;
        break;
    case 0x16:
        t = func_80014C54(0, 0, 0x80);
        if (t == 1) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x17;
        }
        break;
    case 0x17:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B9020);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x18;
        }
        break;
    case 0x18:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B92C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x19;
        }
        break;
    case 0x19:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8EE8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x1A;
        }
        break;
    case 0x1A:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8E60);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x1B;
        }
        break;
    case 0x1B:
        t = func_80014C54(0, 0, 0x80);
        if (t == 1) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x1C;
        }
        break;
    case 0x1C:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8F48);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x1D;
        }
        break;
    case 0x1D:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B92C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x1E;
        }
        break;
    case 0x1E:
        t = func_80014C54(0, 0, 0x80);
        if (t == 1) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x1F;
        }
        break;
    case 0x1F:
        t = func_80014C54(0, 0, 0x80);
        if (t == 1) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x20;
        }
        break;
    case 0x20:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8FA8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x21;
        }
        break;
    case 0x21:
        t = func_80014C54(0, 0, 0x80);
        if (t == 1) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x22;
        }
        break;
    case 0x22:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B92C8);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x23;
        }
        break;
    case 0x23:
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) || ((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            guess_StartActorSequence(a0, (void *)&D_801B8CD0);
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        }
        break;
    }

    if (((s32 (*)(s32))func_80178970)(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        func_80029514(0x460);
        ((void (*)(s32))guess_FreeActor)(a0);
    }
}

void func_80183890(void *a0) {
    D_8018B740[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern s32 D_800A651C;
extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_801838CC(s32 a0)
{
    s32 v[2];
    s32 flg;
    s32 sxy;
    s32 otz;
    s32 m;
    s8 *pr;
    s32 otp;
    u16 *q;
    s32 bidx;
    s16 w;
    s32 t2;
    s32 t;

    m = ((Unkstruct_801202A0 *)a0)->unk20.val + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&D_8018B758, v, &flg);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    if (RotTransPers((s32)v, (s32)&sxy, &otz, &flg) > 0 && flg >= 0) {
        bidx = (aD800B9A02 << 2) + aD800B9A02;
        otp = *(s32 *)((u8 *)&D_800A651C + (bidx << 2)) + 4;
        pr = (s8 *)func_80010A08(0x20);
        if (pr != NULL) {
            t = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)pr, 0, 0, t & 0xFFFF, 0);
            *(u32 *)(pr + 0x10) = 0xFF00;
            *(u8 *)(pr + 0xF) = 4;
            *(u8 *)(pr + 0x13) = 0x22;
            *(u16 *)(pr + 0x14) = *(u16 *)&sxy;
            *(u16 *)(pr + 0x16) = *((u16 *)&sxy + 1);
            t2 = *(u16 *)(pr + 0x14) + (((Unkstruct_801202A0 *)a0)->unk1C.s << 4);
            *(u16 *)(pr + 0x18) = t2;
            w = t2;
            q = (u16 *)(pr + 0xC);
            if ((s16)t2 >= 0xB1) {
                *(u16 *)(pr + 0x18) = 0xA1;
                *(u16 *)(pr + 0x1C) = 0xA1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
            } else {
                *(u16 *)(pr + 0x1C) = w;
            }
            q[7] = q[5] - ((Unkstruct_801202A0 *)a0)->unk1C.s;
            q[9] = q[5] + ((((((Unkstruct_801202A0 *)a0)->unk1C.s << 2) + ((Unkstruct_801202A0 *)a0)->unk1C.s) << 1));
            AddPrim(otp, q);
            AddPrim(otp, pr);
        }
    }
}


void func_80183ACC(s32 a0)
{
    s32 s0 = a0;
    u16 state;
    s16 t;

    state = ((Unkstruct_801202A0 *)s0)->unk34.u;
    switch (state) {
    case 0:
        if (((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
            __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:dbr-delay-fill
            ((Unkstruct_801202A0 *)s0)->unk34.u = state + 1;
            guess_RequestSound(0x948, 0);
            guess_SpawnActor(0x383, 0, s0);
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->unk1C.s += 1;
        t = CAST_SIGN(u16, (s32)s0, 0xFC) + 1;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = t;
        if (t == 0x28) {
            ((Unkstruct_801202A0 *)s0)->unk64->unkCC.val = (s32)guess_SpawnActorNoArg(0x308, s0);
            guess_RequestSound(0x9CA, 0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
        break;
    case 2:
        t = CAST_SIGN(u16, (s32)s0, 0xFC) - 1;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = t;
        if (t == 0) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            guess_RequestSound(4, 0x948);
        }
        break;
    }
}

