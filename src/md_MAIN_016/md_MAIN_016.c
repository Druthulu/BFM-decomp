#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CB570;
    guess_AllocRenderWorkRecord(&D_800CB570);
}




void func_800CAE34(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB51C[])(void);
    a0->unk44.u |= 8;
    D_800CB51C[a0->unk197]();
}


#define SHARED_FN func_800CAE78
#include "../shared/slot_800CAE08/cls_9bb33f742822.h"
#undef SHARED_FN


extern s32 func_80165910(void);
extern void func_801655E4(void *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

s32 func_800CAE8C(s32 arg0)
{
    s32 v;
    if (func_80165910() == 0) {
        func_801655E4(arg0);
    }
    guess_SpawnSmallObject(0x4B, arg0, 0, 0, 0, 0, 0);
    v = ((Unkstruct_80126B58 *)arg0)->unk197 + 1;
    ((Unkstruct_80126B58 *)arg0)->unk197 = v;
    return v;
}


extern s32 D_80078EC8;
extern s32 func_80165A20(s32 a0);

#define SHARED_FN func_800CAEF4
#include "../shared/slot_800CAE08/cls_a794c5bff4fe.h"
#undef SHARED_FN


void func_800CAF20(void) {
}


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CAF28(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CB53C[])(void);
    if (D_80078EC1 == 0x1) {
        u16 v0 = *(u16 *)((u8 *)arg0 + 2);
        D_800CB53C[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


#include "common.h"


extern void func_80017DC4(void *a0, void *a1);
extern void guess_RotTransSVWithMatrix(void *a0, void *a1, void *a2);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void func_80017E68(void *a0, void *a1);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048D9C(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern u8 D_800CB528[];

void func_800CAF84(arg0) void *arg0; {
    SVecX sv;
    SVecX rot;
    Src_80016C28 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */
    MtxX m1;
    MtxX m2;
    u8 *p;
    s16 i;

    sv.vx = sv.vy = sv.vz = ((Unkstruct_8011D030 *)arg0)->unk24.w.unk28.u;
    func_80017DC4(&sv, &m1);

    sv.vx = sv.vz = 0;
    sv.vy = -0x2C;
    guess_RotTransSVWithMatrix((u8 *)arg0 + 0x38, &sv, &sv);

    func_800D20C0(&sv, &rot, 5);
    func_800D23D0(&rot);

    prim.unk0.v0.v[1].vx = prim.unk0.v0.v[1].vy = prim.unk0.v0.v[1].vz = 0;
    prim.unk0.v0.v[0].vz = prim.unk0.v0.v[2].vz = prim.unk0.v0.v[3].vz = 0;
    prim.unk20.v1.unk0[1].b = ((s16)((Unkstruct_8011D030 *)arg0)->unk24.w.unk28.u >> 6) + 0x70;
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


extern void func_800CAF84();

void func_800CB158(s32 arg0) {
    Unkstruct_80126B58 *a0;
    Unkstruct_8001C9D0 *v0;

    s32 cnt;

    a0 = ((Unkstruct_8011D030 *)arg0)->unk34.pl;

    if ((((Unkstruct_8011D030 *)arg0)->unk2C.val.s & 0x8000) == 0) {
        cnt = ((Unkstruct_8011D030 *)arg0)->unk1C.s;
        ((Unkstruct_8011D030 *)arg0)->unk1C.s = cnt + 1;

        if (cnt < 8) {
            ((Unkstruct_8011D030 *)arg0)->unk24.w.unk28.u += 0x120;
        } else {
            ((Unkstruct_8011D030 *)arg0)->unk1C.s = 0;
            ((Unkstruct_8011D030 *)arg0)->unk2.u = 4;
        }

        v0 = a0->unk20.m;
        *(Blk16_956C *)(arg0 + 0x38) = *(Blk16_956C *)((u8 *)v0 + 0x34);
        *(Blk16_956C *)(arg0 + 0x48) = *(Blk16_956C *)((u8 *)v0 + 0x44);

        func_800CAF84(arg0);
    } else {
        ((Unkstruct_8011D030 *)arg0)->unk2.u += 1;
    }
}



void func_800CB228(s32 arg0) {
    s32 ent;
    Unkstruct_80126B58 *oth;
    s32 cnt;
    Unkstruct_8001C9D0 *p;
    u16 t0;
    u16 t1;

    ent = arg0;
    cnt = ((Unkstruct_8011D030 *)ent)->unk1C.s;
    oth = ((Unkstruct_8011D030 *)ent)->unk34.pl;
    ((Unkstruct_8011D030 *)ent)->unk1C.s = cnt + 1;
    if (cnt < 10) {
        ((Unkstruct_8011D030 *)ent)->unk24.w.unk28.u = ((Unkstruct_8011D030 *)ent)->unk24.w.unk28.u + 0x120;
    } else {
        t0 = ((Unkstruct_8011D030 *)ent)->unk2.u;
        ((Unkstruct_8011D030 *)ent)->unk10.i.hi.s = (oth->unk10.i.hi << 16) >> 17;
        t1 = oth->unk18.i.hi;
        t0 += 1;
        ((Unkstruct_8011D030 *)ent)->unk30.val.s = 0x20;
        ((Unkstruct_8011D030 *)ent)->unk1C.s = -0xC0;
        ((Unkstruct_8011D030 *)ent)->unk24.w.unk2A.u = 0x500;
        ((Unkstruct_8011D030 *)ent)->unk2.u = t0;
        ((Unkstruct_8011D030 *)ent)->unk18.i.hi.s = (t1 << 16) >> 17;
    }
    p = oth->unk20.m;
    *(Blk16_956C *)(ent + 0x38) = *(Blk16_956C *)((u8 *)p + 0x34);
    *(Blk16_956C *)(ent + 0x48) = *(Blk16_956C *)((u8 *)p + 0x44);
    func_800CAF84(ent);
}


void func_800CB304(s32 arg0) {
    extern void func_800CAF84(void *arg0);
    extern s32 rand(void);
    s32 s0 = arg0;
    s32 v0;
    s32 t;
    if (((Unkstruct_8011D030 *)s0)->unk24.w.unk28.s > ((Unkstruct_8011D030 *)s0)->unk24.w.unk2A.s) {
        v0 = ((Unkstruct_8011D030 *)s0)->unk1C.s;
        if (v0 > 0) {
            v0 = (rand() & 0x180) + 0x500;
            ((Unkstruct_8011D030 *)s0)->unk24.w.unk2A.s = v0;
            ((Unkstruct_8011D030 *)s0)->unk1C.s = -0xA0;
        }
    } else {
        v0 = ((Unkstruct_8011D030 *)s0)->unk1C.s;
        if (v0 < 0) {
            v0 = (rand() & 0x180) + 0x800;
            ((Unkstruct_8011D030 *)s0)->unk24.w.unk2A.s = v0;
            ((Unkstruct_8011D030 *)s0)->unk1C.s = 0xA0;
        }
    }

    ((Unkstruct_8011D030 *)s0)->unk24.w.unk28.s = CAST_SIGN(u16, s0, 0x28) + ((Unkstruct_8011D030 *)s0)->unk1C.s;
    ((Unkstruct_8011D030 *)s0)->unk38.f.unk4C += ((Unkstruct_8011D030 *)s0)->unk10.i.hi.s;
    ((Unkstruct_8011D030 *)s0)->unk38.f.unk50 -= 2;
    ((Unkstruct_8011D030 *)s0)->unk38.f.unk54 += ((Unkstruct_8011D030 *)s0)->unk18.i.hi.s;

    func_800CAF84(s0);

    t = ((Unkstruct_8011D030 *)s0)->unk30.val.s;
    ((Unkstruct_8011D030 *)s0)->unk30.val.s = t - 1;
    if (t == 0) {
        ((Unkstruct_8011D030 *)s0)->unk2.u += 1;
    }
}


void func_800CB400(Unkstruct_8011D030 *a0)
{
    extern void func_800CAF84(void *arg0);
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
    extern void func_800CAF84(void *arg0);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    Unkstruct_8011D030 *s0 = arg0;
    s32 s1;
    Unkstruct_8001C9D0 *v0; /* the model record (player unk20.m); was Blk16_956C * */
    s32 id;

    s1 = s0->unk34.val;
    v0 = ((Unkstruct_80126B58 *)s1)->unk20.m;

    *(Blk16_956C *)((u8 *)s0 + 0x38) = *(Blk16_956C *)((u8 *)v0 + 0x34);
    *(Blk16_956C *)((u8 *)s0 + 0x48) = *(Blk16_956C *)((u8 *)v0 + 0x44);

    func_800CAF84(arg0);

    if ((s0->unk1C.s -= 1) == -1) {
        id = 0x4B;
        guess_SpawnSmallObject(id, s1, 0, 0, 0, 0x8000, 0);
        s0->unk1C.s = 0x18;
    }
}

