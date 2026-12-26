#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_112.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_80182BF8(void *a0v)
{

    extern u8 D_801A8B40[];
    s32 e;
    s32 r;
    s32 o;
    s32 cc;
    s32 sv;
    u8 *p;
    u8 *q;

    e = (s32)a0v;

    switch (((Unkstruct_801202A0 *)e)->unk70.s) {
    case 0:
        if (guess_InitActorModel(e, (s32)D_801A8AA0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801A8B74;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A9ED0);
        ((Unkstruct_801202A0 *)e)->unk2.s = 1;
        ((Unkstruct_801202A0 *)e)->unk34.u = 1;
        guess_ClearVelocityAndSetGravity(e);
        guess_SetVelocityXZFromLocal(e, (s32)D_801A8B40);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801ACE60 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 1, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 1:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801A8AD4);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A8AE0);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801A8AE8 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801A8AF8;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801A8AFC;
        cc = ((Unkstruct_801202A0 *)e)->unk64->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 2, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801A8B00);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A8B0C);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801A8B14 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801A8B38;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801A8B3C;
        return;

    case 7:
        if (guess_InitActorModel(e, (s32)D_801A8AA0) == 0) {
            return;
        }
        p = &D_801ACEA1;
        q = p - 1;
        D_801ACEA2 = 0xFF;
        *q = 0xFF;
        *p = 0;
        D_801ACEA2 = 0;
        D_801ACEA4 = 0;
        guess_BuildCircle12Points(q, 0x20);
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801A8B74;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A9ED0);
        ((Unkstruct_801202A0 *)e)->unk2.s = 8;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xB;
        guess_ClearVelocityAndSetGravity(e);
        sv = ((Unkstruct_801202A0 *)e)->unkFC.s;
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801ACE60 + sv * 8);
        o = (s32)guess_SpawnActor(0x1EA, 8, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 8:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801A8AD4);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A8AE0);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801A8AE8 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801A8AF8;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801A8AFC;
        cc = ((Unkstruct_801202A0 *)e)->unk64->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 9, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk104 = rand() & 0xFFF;
        return;

    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801A8B00);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A8B0C);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801A8B14 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801A8B38;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801A8B3C;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk104 = rand() & 0xFFF;
        return;

    case 14:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801A8B24);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A8B30);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)e)->unk64->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)e)->unk64->unk20.p + 0x12);
        ((Unkstruct_801202A0 *)e)->unk14.val = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10)) << 9;
        {
            s32 t1 = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x10) = -((t1 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        {
            s32 t2 = rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x18) = -((t2 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        CAST_WIDTH(s32, e, 0x10) = (CAST_WIDTH(s32, e, 0x10) * 2) / 3;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 0x12C;
        ((Unkstruct_801202A0 *)e)->unk14.val = (((Unkstruct_801202A0 *)e)->unk14.val * 2) / 3;
        CAST_WIDTH(s32, e, 0x18) = (CAST_WIDTH(s32, e, 0x18) * 2) / 3;
        return;

    case 15:
        if (guess_InitActorModel(e, (s32)D_801A8AA0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801A8B74;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A9ED0);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xD;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xD;
        guess_ClearVelocityAndSetGravity(e);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801ACE60 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 0x11, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0xA;
        return;

    case 16:
    case 24:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xE;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 6;
        return;

    case 17:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801A8AD4);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A8AE0);
        CAST_ALIAS(s16, e, 0x2) = 0x11;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801A8AE8 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801A8AF8;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801A8AFC;
        cc = ((Unkstruct_801202A0 *)e)->unk64->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 0x12, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk104 = rand() & 0xFFF;
        return;

    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801A8B00);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A8B0C);
        CAST_ALIAS(s16, e, 0x2) = 0x10;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801A8B14 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801A8B38;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801A8B3C;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_112_801840E4.unk104 = rand() & 0xFFF;
        return;

    case 25:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0x13;
        return;
    }
}

void func_801833A4(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1 || ((Unkstruct_801202A0 *)a0)->unk70.s == 8) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    if (((Unkstruct_801202A0 *)a0)->unk64->unk70.s < 8) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_112_801840E4.unk108 = (((Unkstruct_801202A0 *)a0)->extD.kSC03_112_801840E4.unk108 + 0x40) & 0xFFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) & 0xFFF;

        flag = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) -
               *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
        if (flag > 0x800) {
            flag = flag - 0x1000;
        }
        if (flag < -0x800) {
            flag = flag + 0x1000;
        }
        if (flag > 0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u - 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else if (flag < -0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + (flag / 16);
        }

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
            (rsin(CAST_SIGN(s16, a0, 0x108)) >> 6);

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        out[1] = out[1] - 0x40;

        pos[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        pos[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x10;
        pos[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        flag = func_8012CEB0(out, pos, 1);
        if (flag & 0x1000) {
            return;
        }
        if (flag != 0) {
            s32 d;
            s32 t = pos[1] - 0x10;
            d = CAST_SIGN(s16, a0, 0xA) - t;
            if (d < 5) {
                return;
            }
            if (d > 0x40) {
                d = 0x40;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + (d << 4);

            RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
            gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

            p = CAST_SIGN(s16 *, a0, 0xD0);
            sv[0] = 0;
            sv[1] = 0;
            sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
            RotTransSV(sv, out, &flag);

            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u & 0xFFF;
            if ((u32)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x801) < 0x3FF) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
            }
        }
    } else {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_112_801840E4.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 6;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_112_801840E4.unk104 = ang2;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = rcos(ang2) >> 6;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0xC00;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

void func_801839AC(s32 a0)
{
    extern u8 D_801A8B40[];

    s16 pos1[4];
    s16 pos2[4];
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
    guess_SetVelocityXZFromLocal(a0, (s32)D_801A8B40);

    {
        s16 *p1 = pos1;
        s16 *p2 = pos2;
        s32 x, y, z;

        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        p2[0] = x;
        p1[0] = x;
        y = CAST_ALIAS(u16, a0, 0xA);
        p2[1] = y;
        p1[1] = y;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        p2[1] = y + 0x40;
        p2[2] = z;
        p1[2] = z;
        s1 = func_8012CEB0(p1, p2, 1);
    }

    if (s1 & 0x6000) {
        if (!(s1 & 0x1000)) {
            s1 = guess_DistSqToPlayer(a0);
            if (s1 < 0x4001) {
                if (func_8012BDBC(a0, 0x200) == 1) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk100 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                }
            }
        }
    }
    if (s1 > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801A8B5C) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    }
}


