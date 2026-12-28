#include "common.h"
#include "md_MAIN_016.h"

void func_800CAE0C(void) {

    guess_AllocRenderWorkRecord(&D_800CB570);
}




void func_800CAE34(Unkstruct_80126B58 *a0) {

    a0->unk44.u |= 8;
    D_800CB51C[a0->unk197]();
}


#define SHARED_FN func_800CAE78
#include "../shared/slot_800CAE08/cls_9bb33f742822.h"
#undef SHARED_FN

s32 func_800CAE8C(Unkstruct_80126B58 *arg0)
{
    s32 v;
    if (func_80165910(arg0) == 0) {
        func_801655E4(arg0);
    }
    guess_SpawnSmallObject(0x4B, arg0, 0, 0, 0, 0, 0);
    v = arg0->unk197 + 1;
    arg0->unk197 = v;
    return v;
}

#define SHARED_FN func_800CAEF4
#include "../shared/slot_800CAE08/cls_a794c5bff4fe.h"
#undef SHARED_FN


#define SHARED_FN func_800CAF20
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_800CAF28(Unkstruct_8011D030 *arg0) {

    if (D_80078EC1 == 0x1) {
        u16 v0 = arg0->unk2.u;
        D_800CB53C[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


#include "common.h"

void func_800CAF84(Unkstruct_8011D030 *arg0)
{
    SVecX sv;
    SVecX rot;
    Src_80016C28 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */
    MtxX m1;
    MtxX m2;
    u8 *p;
    s16 i;

    sv.vx = sv.vy = sv.vz = arg0->unk24.w.unk28.u;
    func_80017DC4(&sv, &m1);

    sv.vx = sv.vz = 0;
    sv.vy = -0x2C;
    guess_RotTransSVWithMatrix((u8 *)arg0 + 0x38, &sv, &sv);

    func_800D20C0(&sv, &rot, 5);
    func_800D23D0(&rot);

    prim.unk0.v0.v[1].vx = prim.unk0.v0.v[1].vy = prim.unk0.v0.v[1].vz = 0;
    prim.unk0.v0.v[0].vz = prim.unk0.v0.v[2].vz = prim.unk0.v0.v[3].vz = 0;
    prim.unk20.v1.unk0[1].b = ((s16)arg0->unk24.w.unk28.u >> 6) + 0x70;
    prim.unk20.v1.unk0[1].r = prim.unk20.v1.unk0[1].g = 0;
    prim.unk20.v1.unk0[0].r = prim.unk20.v1.unk0[0].g = prim.unk20.v1.unk0[0].b = 0;
    prim.unk20.v1.unk0[2].r = prim.unk20.v1.unk0[2].g = prim.unk20.v1.unk0[2].b = 0;
    prim.unk20.v1.unk0[3].r = prim.unk20.v1.unk0[3].g = prim.unk20.v1.unk0[3].b = 0;
    prim.flags.s = 0x50000000;
    func_80017E68(&sv, &m1);

    RotMatrixYXZ(&rot, &m2);
    func_80048D9C(&m1, &m2);

    p = D_800CB528;
    for (i = 0; i < 4; i++) {
        prim.unk0.v0.v[0].vx = (s8)*p++;
        prim.unk0.v0.v[0].vy = (s8)*p++;
        prim.unk0.v0.v[2].vx = (s8)*p++;
        prim.unk0.v0.v[2].vy = (s8)*p++;
        prim.unk0.v0.v[3].vx = (s8)*p++;
        prim.unk0.v0.v[3].vy = (s8)*p++;
        p -= 2;
        guess_AddPolyG4(&prim, &m1);
    }
}

void func_800CB158(Unkstruct_8011D030 *arg0) {
    Unkstruct_80126B58 *a0;
    Unkstruct_8001C9D0 *v0;

    s32 cnt;

    a0 = arg0->unk34.pl;

    if ((arg0->unk2C.val.s & 0x8000) == 0) {
        cnt = arg0->unk1C.s;
        arg0->unk1C.s = cnt + 1;

        if (cnt < 8) {
            arg0->unk24.w.unk28.u += 0x120;
        } else {
            arg0->unk1C.s = 0;
            arg0->unk2.u = 4;
        }

        v0 = a0->unk20.m;
        arg0->unk38.q[0] = v0->unk34.q[0];
        arg0->unk38.q[1] = v0->unk34.q[1];

        func_800CAF84(arg0);
    } else {
        arg0->unk2.u += 1;
    }
}



void func_800CB228(s32 arg0) {
    Unkstruct_8011D030 *ent;
    Unkstruct_80126B58 *oth;
    s32 cnt;
    Unkstruct_8001C9D0 *p;
    u16 t0;
    u16 t1;

    ent = arg0;
    cnt = ent->unk1C.s;
    oth = ent->unk34.pl;
    ent->unk1C.s = cnt + 1;
    if (cnt < 10) {
        ent->unk24.w.unk28.u = ent->unk24.w.unk28.u + 0x120;
    } else {
        t0 = ent->unk2.u;
        ent->unk10.i.hi.s = (oth->unk10.i.hi << 16) >> 17;
        t1 = oth->unk18.i.hi;
        t0 += 1;
        ent->unk30.val.s = 0x20;
        ent->unk1C.s = -0xC0;
        ent->unk24.w.unk2A.u = 0x500;
        ent->unk2.u = t0;
        ent->unk18.i.hi.s = (t1 << 16) >> 17;
    }
    p = oth->unk20.m;
    ent->unk38.q[0] = p->unk34.q[0];
    ent->unk38.q[1] = p->unk34.q[1];
    func_800CAF84(ent);
}


void func_800CB304(s32 arg0) {
    Unkstruct_8011D030 *s0 = arg0;
    s32 v0;
    s32 t;
    if (s0->unk24.w.unk28.s > s0->unk24.w.unk2A.s) {
        v0 = s0->unk1C.s;
        if (v0 > 0) {
            v0 = (rand() & 0x180) + 0x500;
            s0->unk24.w.unk2A.s = v0;
            s0->unk1C.s = -0xA0;
        }
    } else {
        v0 = s0->unk1C.s;
        if (v0 < 0) {
            v0 = (rand() & 0x180) + 0x800;
            s0->unk24.w.unk2A.s = v0;
            s0->unk1C.s = 0xA0;
        }
    }

    s0->unk24.w.unk28.s = s0->unk24.w.unk28.u + s0->unk1C.s;
    s0->unk38.f.unk4C += s0->unk10.i.hi.s;
    s0->unk38.f.unk50 -= 2;
    s0->unk38.f.unk54 += s0->unk18.i.hi.s;

    func_800CAF84(s0);

    t = s0->unk30.val.s;
    s0->unk30.val.s = t - 1;
    if (t == 0) {
        s0->unk2.u += 1;
    }
}


void func_800CB400(Unkstruct_8011D030 *a0)
{
    s16 var;

    var = a0->unk24.w.unk28.u - 0x100;
    a0->unk24.w.unk28.u = var;
    if (var > 0) {
        a0->unk38.f.unk50 -= 2;
        func_800CAF84(a0);
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


void func_800CB458(s32 arg0) {
    Unkstruct_8011D030 *s0 = arg0;
    Unkstruct_80126B58 *s1;
    Unkstruct_8001C9D0 *v0; /* the model record (player unk20.m); was Blk16_956C * */
    s32 id;

    s1 = s0->unk34.pl;
    v0 = s1->unk20.m;

    s0->unk38.q[0] = v0->unk34.q[0];
    s0->unk38.q[1] = v0->unk34.q[1];

    func_800CAF84(arg0);

    if ((s0->unk1C.s -= 1) == -1) {
        id = 0x4B;
        guess_SpawnSmallObject(id, s1, 0, 0, 0, 0x8000, 0);
        s0->unk1C.s = 0x18;
    }
}

