#include "common.h"
#include "md_MAIN_021.h"

void func_800CAE0C(void) {

    guess_AllocRenderWorkRecord(&D_800CB538);
}




void func_800CAE34(Unkstruct_80126B58 *a0) {

    a0->unk44.u |= 8;
    D_800CB4FC[a0->unk197]();
}

#include "../shared/slot_800CAE08/func_800CAE78__3873a7ac.h"

void func_800CAEB0(Unkstruct_80126B58 *a0) {
    KR_AS(void, func_801657A0)(a0);
    if (KR_AS(s32, func_80165910)((s32)a0) == 0) {
        guess_PlaySoundUnlessSkipped(0x7A3);
        func_8014B944((s32)a0, 0x100000, 1);
        func_801655E4((s32)a0);
    }
    guess_SpawnSmallObject(0x21, a0, 0, 0, 0, 0, 0);
    a0->unk197 += 1;
}


void func_800CAF38(Unkstruct_80126B58 *a0) {

    if (D_80078EC8 == 0) {
        func_80165840(a0);
        func_80165A20((s32)a0);
    } else {
        D_80078EA4 = 0xA00000;
    }
}


#define SHARED_FN func_800CAF8C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_800CAF94(Unkstruct_8011D030 *arg0) {

    s16 sv[4];
    s16 rot[4];
    s16 mtx[16];
    Unkstruct_800B5BD8 *node;
    Unkstruct_80126B58 *ent;
    s32 v;
    s16 t;
    void *q;

    node = (void *)arg0->unk20.s;
    if (D_80078EC1 == 2) {
        t = node->head.unk18.w.unk1A.u + 0xC0;
        node->head.unk18.w.unk1A.u = t;
        node->head.unk18.w.unk18.s = t;
        ent = arg0->unk34.pl;
        sv[2] = 0x1000;
        sv[1] = 0x1000;
        sv[0] = 0x1000;
        func_80017DC4(sv, (void *)((u8 *)arg0 + 0x38));
        sv[2] = 0;
        sv[0] = 0;
        sv[1] = -0x2C;
        guess_RotTransSVWithMatrix(ent->unk20.val + 0x34, (s32)sv, (s32)sv);
        q = rot;
        func_800D20C0((Pos800D20C0 *)sv, (SVECTOR_800 *)q, 5);
        q = sv;
        arg0->unk4.i.hi.s   = ((SVECTOR *)q)->vx;
        arg0->unk8.i.hi.s = ((SVECTOR *)q)->vy;
        arg0->unkC.i.hi.s = ((SVECTOR *)q)->vz;
        q = rot;
        func_800D23D0(q);
        q = mtx;
        rot[2] = (guess_g_FrameCounter & 0x1F) << 7;
        RotMatrixYXZ(rot, q);
        q = (void *)((u8 *)arg0 + 0x38);
        func_80048D9C(q, mtx);

        v = arg0->unk1C.s - 1;
        arg0->unk1C.s = v;
        if (v == -1) {
            arg0->unk2.s = arg0->unk2.u + 1;
        }
        return;
    }
    guess_FreeSmallObject(arg0);
}


void func_800CB0C8(Unkstruct_8011D030 *arg0) {

    u16   vec[4];
    Blk20 blk;
    s16   sv[4];
    s16   rot[4];
    s16   mtx[16];
    Unkstruct_800B5BD8 *node;
    Unkstruct_80126B58 *ent;
    Unkstruct_8011D030 *e;
    s16 i;
    s16 t;
    void *q;

    node = (void *)arg0->unk20.s;
    if (D_80078EC1 == 2) {
        t = node->head.unk18.w.unk1E.u + 0x100;
        node->head.unk18.w.unk1E.u = t;
        if (t < 0x1000) {
            ent = arg0->unk34.pl;
            sv[2] = 0x1000;
            sv[1] = 0x1000;
            sv[0] = 0x1000;
            func_80017DC4(sv, (void *)((u8 *)arg0 + 0x38));
            sv[2] = 0;
            sv[0] = 0;
            sv[1] = -0x2C;
            guess_RotTransSVWithMatrix(ent->unk20.val + 0x34, (s32)sv, (s32)sv);
            q = rot;
            func_800D20C0((Pos800D20C0 *)sv, (SVECTOR_800 *)q, 5);
            q = sv;
            arg0->unk4.i.hi.s   = ((SVECTOR *)q)->vx;
            arg0->unk8.i.hi.s = ((SVECTOR *)q)->vy;
            arg0->unkC.i.hi.s = ((SVECTOR *)q)->vz;
            q = rot;
            func_800D23D0(q);
            q = mtx;
            rot[2] = (guess_g_FrameCounter & 0x1F) << 7;
            RotMatrixYXZ(rot, q);
            q = (void *)((u8 *)arg0 + 0x38);
            func_80048D9C(q, mtx);
            return;
        }
        for (i = 0; i < 0x1000; i += 0x100) {
            e = guess_SpawnSmallObject(0xE, (void *)arg0, 0, 0, 0, 1, 0);
            if (e != 0) {
                vec[0] = 0x48;
                vec[2] = 0;
                vec[1] = 0;
                blk = D_800AE620;
                RotMatrixZ(i, &blk);
                ApplyMatrixSV(&blk, vec, vec);
                guess_RotTransSVWithMatrix((u8 *)arg0 + 0x38, (s32)vec, (s32)vec);
                e->unk4.i.hi.s   = vec[0];
                e->unk8.i.hi.s = vec[1];
                e->unkC.i.hi.s = vec[2];
                e->unk38.mat = arg0->unk38.mat;
            }
        }
    }
    guess_FreeSmallObject(arg0);
}




void func_800CB33C(Unkstruct_80126B58 *a0) {

    D_800CB508[a0->unk2.u]();
}


void func_800CB378(Unkstruct_8011D030 *arg0) {

    Unkstruct_800B5BD8 *s0;
    u8 *v1;
    u8 *a0p;
    s32 ten;

    if (D_80078EC1 != 2) {
        guess_FreeSmallObject(arg0);
        return;
    }
    if ((arg0->unk2C.val.u & 0x8000) == 0) {
        v1 = &D_800CB559;
        a0p = v1 - 1;
        D_800CB55A = 0xA0;
        v1[0] = 0xA0;
        D_800CB55E = 0;
        D_800CB55D = 0;
        D_800CB55C = 0;
        a0p[0] = 0;
        guess_BuildCircle12Points(a0p, 0x60);
        arg0->unk2.s = (3);
    } else {
        s0 = ((s32 (*)(void))guess_AllocSpriteObject)();
        if (s0 == 0) {
            return;
        }
        func_8001CD50(s0, (s32)&D_800CB558);
        s0->unk34.s = (u8 *)arg0 + 0x38;
        s0->head.unk18.w.unk1A.s = 0;
        s0->head.unk18.w.unk18.s = 0;
        s0->head.unk4.u = s0->head.unk4.u | 0x50000000;
        ten = 0x10;
        arg0->unk20.s = s0;
        arg0->unk1C.s = ten;
        arg0->unk2.s = (arg0->unk2.u + 1);
    }
}


void func_800CB478(Unkstruct_8011D030 *param_1)
{
    s32 a1;
    s32 counter;

    a1 = param_1->unk34.val;
    if (D_80078EC1 == 2) {
        counter = param_1->unk1C.s - 1;
        param_1->unk1C.s = counter;
        if (counter == -1) {
            guess_SpawnSmallObject(0x21, (void *)a1, 0, 0, 0, 0x8000, 0);
            param_1->unk1C.s = 0x20;
        }
    } else {
        guess_FreeSmallObject(param_1);
    }
}

