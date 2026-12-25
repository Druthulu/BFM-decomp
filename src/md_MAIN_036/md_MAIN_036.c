#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_800CAE0C(void) {
    extern s32 D_800CC0CC;
    extern s32 D_800CC10C;
    extern s32 D_800CC08C;

    guess_AllocRenderWorkRecord((s32) &D_800CC0CC);
    guess_AllocRenderWorkRecord((s32) &D_800CC10C);
    guess_AllocRenderWorkRecord((s32) &D_800CC08C);
}




void func_800CAE54(Unkstruct_80126B58 *a0) {

    extern void (*D_800CBF94[])(void);
    a0->unk44.u |= 8;
    D_800CBF94[a0->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAEE0(Unkstruct_80126B58 *a0);
#include "../shared/slot_800CAE08/func_800CAE98.h"


extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_801655E4(void *a0);
extern void func_80165958(void);

void func_800CAEE0(Unkstruct_80126B58 *a0)
{
    s32 v0 = func_8014C088((s32)a0, 0x22);

    if (v0 != 0) {
        func_801599A4(a0);
        func_80159B3C(a0);
    } else {
        func_801655E4((s32)a0);
        func_80165958();
        *((u8 *)a0 + 0x197) += 1;
    }
}


extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);

void func_800CAF4C(void *a0) {
    guess_SpawnObject(0x22, (s32)a0, 0, 0, 0, 0, 0, 0);
    guess_SpawnObject(0x22, (s32)a0, 0, 0, 0, 1, 0, 0);
    func_801599A4(a0);
    func_80159B3C(a0);
}


void func_800CAFCC(void) {
}


extern void func_800CB5A8(void);

void func_800CAFD4(Ent_80164930_80164930 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBFB8[])(void);
    if (D_80078EC1 == 0x17) {
        u16 v0 = arg0->unk2.u;
        D_800CBFB8[v0]();
    } else {
        func_800CB5A8();
    }
}


void func_800CB030(Ent_80164930_80164930 *param_1) {
    extern Unkstruct_8001C9D0 *func_8014659C(void);
    extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
    extern void guess_SetWaitTimer_2(void *a0, s32 a1);
    extern void guess_NextStep(void *a0);
    extern void func_800CB5A8(void);
    extern u8 D_800CBFA0[];
    extern s32 D_800CC12C;
    extern void (*D_800CC130[])(void);
    Unkstruct_80126B58 *obj;
    Unkstruct_8001C9D0 *p;

    obj = param_1->unk4C.p;
    p = ((s32 (*)(void))func_8014659C)();
    param_1->unk20.p = p;

    if (p != 0) {
        guess_InitModelObjectKind3((void *)p, (void *)((s32)&D_800CBFA0 + param_1->f50.val * 12));
        p->head.unk4.u |= 0x08000000;
        guess_TransformPosByObjMatrix(obj, (u8 *)param_1 + 4);
        param_1->unk60.u = param_1->unk8.i.hi.u;
        param_1->unk8.i.hi.s = param_1->unk8.i.hi.u - 0x200;
        param_1->unk58.w.unk58 = 0;
        if (param_1->f50.val == 0) {
            guess_SetWaitTimer_2((s32 *)param_1, 0);
            D_800CC130[0] = 0;
        }
        param_1->unk62.u = 0;
        D_800CC12C = 0x384;
        guess_NextStep((void *)param_1);
    } else {
        ((void (*)(void *))func_800CB5A8)(param_1);
    }
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);

void func_800CB11C(Unkstruct_80126B58 *arg0) {
    RenderHead *s1;
    s32 var;
    s16 cur;
    s16 max;
    u16 val;
    s16 temp;

    s1 = arg0->unk20.h;
    var = arg0->unk58 + 0x30000;
    arg0->unk58 = var;
    arg0->unk8.val += var;

    cur = arg0->unk60.s;
    max = arg0->unk8.i.hi.s;
    if (cur < max) {
        arg0->unk8.i.hi.s = cur;
        if (arg0->unk62.s == 0) {
            arg0->unk62.u = arg0->unk62.s + 1;
            guess_PlaySoundUnlessSkipped(0x8EC);
        }

        val = s1->unk18.w.unk1A.u;
        val -= 0x100;
        s1->unk18.w.unk1A.u = val;

        temp = (s16)val;
        if (temp < 0xC00) {
            guess_NextStep(arg0);
        }
    }
}


extern void guess_NextStep(void *a0);

void func_800CB1CC(Unkstruct_80126B58 *arg0) {
    RenderHead *v1 = arg0->unk20.h;
    s16 v = v1->unk18.w.unk1A.u + 0x100;
    v1->unk18.w.unk1A.u = v;
    if (v >= 0x1000) {
        v1->unk18.w.unk1A.u = 0x1000;
        guess_NextStep(arg0);
    }
}


extern s32 D_800CC12C;
extern s32 D_800CC130;
extern s16 D_800CC134;
extern s16 D_800CC136;
extern s16 D_800CC138;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 rsin(s32);
extern s32 func_80012DBC(s32, s32, s32, s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_NextStep(void *);
extern int rand(void);

void func_800CB218(Ent_80164930_80164930 *arg0) {
    s32 cnt;
    s32 mode;
    Unkstruct_8001C9D0 *s1;
    s16 *evt;

    cnt = D_800CC12C;
    mode = D_800CC130;
    s1 = (Unkstruct_8001C9D0 *)((void *)arg0->unk20.p);
    D_800CC12C = cnt - 1;

    switch (mode) {
    case 0:
        arg0->unk60.u = (rsin((guess_g_FrameCounter & 0x3F) << 6)) / 64;
        break;
    case 1:
        arg0->unk60.u = (rsin((guess_g_FrameCounter & 0x1F) << 7)) / 32;
        break;
    }

    s1->head.unk10.w.unk14.s = func_80012DBC(s1->head.unk10.w.unk14.s, arg0->unk60.s, 10, 1);

    if (arg0->f50.val == 0) {
        if (guess_TickWaitTimer_2((s32)arg0) != 0) {
            guess_SetWaitTimer_2((s32 *)arg0, (rand() & 0x3F) + 0x20);
            D_800CC130 = rand() & 1;
        }
    }

    if (D_800CC12C < 0x80 || (guess_GetPadPressed(&guess_g_PlayerActor) & 0x20)) {
        evt = &D_800CC134;
        s1->unk80.val = (s32)evt;
        { u16 *q = &s1->head.unk2C.u; *q |= 0x80; }
        D_800CC138 = 0x80;
        D_800CC136 = 0x80;
        *evt = 0x80;
        guess_SetWaitTimer_2((s32 *)arg0, 0);
        guess_PlaySoundUnlessSkipped(0x8ED);
        guess_NextStep(arg0);
    }
}


void func_800CB3B4(Ent_80164930_80164930 *arg0) {
    extern s32 rsin(s32);
    extern void guess_SetWaitTimer_2(void *, s32);
    extern void guess_PlaySoundUnlessSkipped(s32);
    extern void guess_NextStep(void *);
    extern s16 D_800CC134;
    extern s16 D_800CC136;
    extern s16 D_800CC138;
    extern void func_80147364(u16 a0, s32 a1);
    extern void func_801659B8(void);
    extern void func_801663A4(void *a0);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void func_800CB794(s32 arg0);

    Unkstruct_8001C9D0 *s3;
    s32 v0;
    s32 i;
    s32 one;

    s3 = (Unkstruct_8001C9D0 *)(CAST_SIGN(void *, (s32)arg0, 0x20));

    v0 = arg0->unk10.w.unk1C;
    arg0->unk10.w.unk1C = v0 + 1;
    s3->head.unk18.w.unk18.s = rsin((v0 & 7) << 9) / 32 + 0x1000;

    v0 = arg0->unk10.w.unk1C;
    arg0->unk10.w.unk1C = v0 + 1;
    { s16 *q = &s3->head.unk18.m.vy; *q = rsin((v0 & 7) << 9) / 64 + 0x1000; }

    {
        s16 *evt;
        s16 tmp;

        evt = &D_800CC134;
        tmp = D_800CC138 + 1;
        D_800CC138 = tmp;
        D_800CC136 = tmp;
        *evt = tmp;
        if (tmp < 0xFF) {
            return;
        }

        D_800CC138 = 0xFF;
        D_800CC136 = 0xFF;
        *evt = 0xFF;
        func_801663A4(arg0);
    }

    i = 0;
    one = 1;
    do {
        guess_SpawnSmallObject(0x46, arg0, 0, 0, 0, i, 0);
        guess_SpawnSmallObject(0x46, arg0, 0, 0, 0, i, one);
        guess_SpawnSmallObject(0x46, arg0, 0, 0, 0, i, one);
        i++;
    } while (i < 6);

    s3->head.unk4.u |= 0x80000000;
    func_800CB794((s32)arg0);
    guess_SetWaitTimer_2((s32 *)arg0, 0x1E);
    func_80147364(4, 0x8ED);
    guess_PlaySoundUnlessSkipped(0x8EE);
    func_801659B8();
    guess_NextStep(arg0);
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_NextStep(void *a0);
void func_800CB570(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer_2)() != 0) {
        ((void (*)(int))guess_NextStep)(param_1);
    }
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern s32 func_80165A20(Unkstruct_80126B58 *a0);

void func_800CB5A8(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
    func_80165A20((s32)&guess_g_PlayerActor);
}



extern void guess_FreeObjectAndSubObject_14(void);

void func_800CB5D8(Ent_80164930_80164930 *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBFD4[])(void);
    if (D_80078EC1 == 0x17) {
        u16 v0 = arg0->unk2.u;
        D_800CBFD4[v0]();
    } else {
        guess_FreeObjectAndSubObject_14();
    }
}


extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject_14(void);
extern int rand(void);

 /* 12-byte entries: idx*12 addressing */

void func_800CB634(Unkstruct_80126B58 *a0) {

    extern V3_800CB634 D_800CBFA0[];
    void *s1;
    s32 vx;
    s32 vy;
    s32 vz;

    s1 = (void *)((s32 (*)(void))func_8014659C)();
    a0->unk20.val = (s32)s1;

    if (s1 != NULL) {
        guess_InitModelObjectKind3(s1, &D_800CBFA0[a0->unk50]);

        vx = ((rand() & 0x3f) - 0x20) << 15;
        vy = ((rand() & 0x3f) - 0x20) << 15;
        vz = -(((rand() & 0x1f) + 0x10) << 15);
        func_80146DE8((s32 *)a0, vx, vz, vy);

        guess_SetWaitTimer_2((s32 *)a0, 0x40);
        guess_NextStep(a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_14)(a0);
    }
}


#include "common.h"

extern void func_80162F08(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_AddVelocityToPos_2(void *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_NextStep(void *a0);

void func_800CB708(Unkstruct_80126B58 *arg0) {
    s32 v0;
    s32 v1;
    s32 a1;

    func_80162F08((s32)arg0, 0, 0, 0);

    v0 = arg0->unk24.val;
    v1 = arg0->unk28;
    a1 = arg0->unk2C.val;

    arg0->unk10.val = v0;
    arg0->unk14 = v1;
    arg0->unk18.val = a1;

    guess_AddVelocityToPos_2((s32 *)arg0);

    if (guess_TickWaitTimer_2((s32)arg0) != 0) {
        guess_NextStep(arg0);
    }
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_14: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_14 */
void guess_FreeObjectAndSubObject_14(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


void func_800CB794(s32 arg0) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    extern s32 func_8014C308(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, s32 a2, s32 a3);
    extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
    extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);

    Unkstruct_801202A0 *p;
    Unkstruct_80186C30 *ptr;
    s16 buf[4];

    p = guess_g_ObjectTable;
    if ((s32)p < guess_g_ObjectTable + 0x60) {
        do {
            if (func_8014C308(arg0, (s32)p, 0x33, 0x4000) != 0) {
                if (func_8014C278(arg0, (s32)p, 0xC0) != 0) {
                    guess_CopyVec3HighHalves((s32)((u8 *)p + 4), (s32 *)buf);
                    buf[3] = 0;
                    if (func_8014C3D0((void *)arg0, (s32)p, 0x33, (s32)buf) != 0) {
                        if (p->unk0 == 0x219) {
                            ptr = (void *)p->unk78;
                            if (ptr != 0) {
                                p->unk5C.h.unk60.s = p->unk76.s * 0x1000 /
                                                    ptr->unk30 + 1;
                            }
                        }
                    }
                }
            }
            p += 1;
        } while (p < &guess_g_BoxHitCenterX);
    }
}


extern u8 D_80078EC1;
extern void (*D_800CC01C[])(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CB8B4(Unkstruct_8011D030 *arg0) {
    if (D_80078EC1 == 0x17) {
        u16 v0 = arg0->unk2.u;
        D_800CC01C[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


#include "common.h"

   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

extern void func_8001CF00(Unkstruct_800B5BD8 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern void func_800CBF24(void);
extern int rand(void);

extern SV_800CB910 D_800CC028[]; /* stride 8, align 2 -> lwl/lwr + swl/swr copy */
extern V32_800CB910 D_800CC058;   /* 16 bytes, align 4 -> plain lw/sw copy      */
extern u16     D_800CC068[]; /* stride 2 scale table                       */

/* func_800CB910 -- SMALL-EDIT sibling of ov_SC02_041:func_8017D7C0 (proven byte
 * match). Diff vs the seed (wave7b_slate.json[16], 5 sites / 13 ins):
 *   1) `buf[1] -= 0x40;` inserted right before func_80015954((s32)buf, param_1+4)
 *      -- the store lands in the jal's delay slot (same idiom already used two
 *      statements earlier in this same function for `*(p+4) |= 0x80000000`).
 *   2) `if (*(s32*)(param_1+0x2c) == 0) func_800CBF24();` inserted right after,
 *      before the sc/D_800CC068 table read. func_800CBF24 takes no args (it just
 *      writes a global constant -- see asm/md_MAIN_036/nonmatchings/md_MAIN_036/
 *      func_800CBF24.s), so `bnez ..; nop; jal func_800CBF24; nop` with no a0
 *      setup matches a void-arg call.
 *   3/4/5) the extra $s0 save/restore + the extra `addu $s0,$v0,$zero` are pure
 *      register-allocator fallout of the two new statements above increasing
 *      live-range pressure on "p" -- not hand-authored, expected to fall out of
 *      the compile once (1) and (2) are in place.
 */
void func_800CB910(Unkstruct_8011D030 *param_1) {
    s16 buf[4];
    SV_800CB910 rot;
    MTX_800CB910 m;
    V32_800CB910 vel;
    s32 obj;
    Unkstruct_800B5BD8 *p;
    Unkstruct_800B5BD8 *p2;
    s16 *q;
    s32 i;
    u16 sc;

    obj = param_1->unk34.val;
    p = ((s32 (*)(void))guess_AllocSpriteObject)();
    p2 = p;
    param_1->unk20.s = p;

    if (p != 0) {
        func_8001CF00(p);
        p->head.unk4.s |= 0x80000000;
        guess_CopyVec3HighHalves(obj + 4, (s32 *)buf);
        buf[1] -= 0x40;
        func_80015954((s32)buf, (u8 *)&param_1->unk4);

        if (param_1->unk2C.val.s == 0) {
            func_800CBF24();
        }

        sc = D_800CC068[param_1->unk30.val.s];
        p2->head.unk18.w.unk18.u = p2->head.unk18.w.unk1A.u = p2->head.unk18.w.unk1C.u = sc;

        vel = D_800CC058;
        rot = D_800CC028[param_1->unk2C.val.s];

        if (param_1->unk30.val.s != 0) {
            rot.vx += ((rand() & 0x3f) << 4) - 0x200;
            rot.vy += ((rand() & 0x3f) << 4) - 0x200;
            rot.vz += ((rand() & 0x3f) << 4) - 0x200;
            vel.a = ((rand() & 0x1f) - 0x10) << 18;
            vel.b = ((rand() & 0x1f) - 0x10) << 18;
            vel.c = ((rand() & 0x1f) - 0x10) << 18;
        }

        RotMatrixZYX((s32)&rot, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&vel, (s32)&vel);

        param_1->unk10.val = vel.a;
        param_1->unk14.val = vel.b;
        param_1->unk18.val = vel.c;

        q = (s16 *)((u8 *)param_1 + 0x38);
        i = 0;
        param_1->unk38.f.unk4C = ((rand() & 0x1f) - 0x10) * 11;
        param_1->unk38.f.unk50 = ((rand() & 0x1f) - 0x10) * 11;
        param_1->unk38.f.unk54 = ((rand() & 0x1f) - 0x10) * 11;

        do {
            i++;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
        } while (i < 3);

        guess_SetWaitTimer_2((s32 *)param_1, 2);
        param_1->unk2.u = param_1->unk2.u + 1;
    } else {
        guess_FreeSmallObject(param_1);
    }
}


void func_800CBC14(Unkstruct_8011D030 *arg0) {
    extern void func_800CBD2C(Unkstruct_8011D030 *param_1);
    extern void func_800CBEB0(Unkstruct_8011D030 *a0);
    extern s32 guess_TickWaitTimer_2(void *a0);
    extern void guess_SetWaitTimer_2(void *a0, s32 a1);

    func_800CBD2C(arg0);
    func_800CBEB0(arg0);
    if (guess_TickWaitTimer_2(arg0) != 0) {
        arg0->unk10.val >>= 2;
        arg0->unk14.val >>= 2;
        arg0->unk18.val >>= 2;
        guess_SetWaitTimer_2((s32 *)arg0, 0x40);
        arg0->unk2.u += 1;
    }
}


extern void func_800CBD2C(Unkstruct_8011D030 *param_1);
extern void func_800CBEB0(Unkstruct_8011D030 *a0);
extern void func_800CBF3C(void);
extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_800CBC90(Unkstruct_8011D030 *arg0) {
    u16 *rec = (u16 *)arg0->unk20.p;
    rec[8] += 0x2D;
    rec[9] += 0x2D;
    rec[0xA] += 0x2D;
    arg0->unk14.val += 0x4000;
    func_800CBD2C(arg0);
    func_800CBEB0(arg0);
    if (arg0->unk2C.val.s == 0) {
        func_800CBF3C();
    }
    if (guess_TickWaitTimer_2(arg0) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}


extern void func_800CBD54(Unkstruct_8011D030 *param_1, S16F18 *param_2);

void func_800CBD2C(Unkstruct_8011D030 *param_1) {
    extern s32 D_800CBFE0;
    func_800CBD54(param_1, &D_800CBFE0);
}



extern void func_80017DC4(void *a0, void *a1);
extern void func_80017DF8(s16 *a0, void *a1);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_80016EF8(void *a0, void *a1);

void func_800CBD54(Unkstruct_8011D030 *param_1, S16F18 *param_2)
{
    s32 p;
    MTX_800CBD54 mtx;
    s16 buf[4];

    p = (s32)param_1->unk20.p;
    param_2->attr = 0x50000000;

    func_80017DC4((void *)(p + 0x18), &mtx);
    func_80017DF8((s16 *)(p + 0x10), &mtx);
    guess_CopyVec3HighHalves((u8 *)param_1 + 4, (s32 *)buf);
    func_80017E68((void *)buf, &mtx);
    func_80016EF8((void *)param_2, &mtx);

    mtx.t[0] += param_1->unk38.mat.m[0][0];
    mtx.t[1] += param_1->unk38.mat.m[0][1];
    mtx.t[2] += param_1->unk38.mat.m[0][2];
    func_80016EF8((void *)param_2, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += param_1->unk38.mat.m[1][0];
    mtx.t[1] += param_1->unk38.mat.m[1][1];
    mtx.t[2] += param_1->unk38.mat.m[1][2];
    func_80016EF8((void *)param_2, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += param_1->unk38.mat.m[2][0];
    mtx.t[1] += param_1->unk38.mat.m[2][1];
    mtx.t[2] += param_1->unk38.mat.m[2][2];
    func_80016EF8((void *)param_2, &mtx);
}




void func_800CBEB0(Unkstruct_8011D030 *a0) {
    RenderHead *p;
    a0->unk4.val += a0->unk10.val;
    a0->unk8.val += a0->unk14.val;
    a0->unkC.val += a0->unk18.val;
    p = a0->unk20.h;
    p->unk10.w.unk10.u += a0->unk38.f.unk4C;
    p->unk10.w.unk12.u += a0->unk38.f.unk50;
    p->unk10.w.unk14.u += a0->unk38.f.unk54;
}


extern s32 D_800CC010;

void func_800CBF24(void) {
    D_800CC010 = 0x40404040;
}


extern s32 D_800CC010;
extern u8 D_800CC011;
extern u8 D_800CC012;
extern u8 D_800CC013;

void func_800CBF3C(void) {
    u8 c;
    c = D_800CC013 - 2;
    D_800CC013 = c;
    if (c >= 0x81) {
        D_800CC013 = 0;
    }
    c = D_800CC013;
    LOBU(D_800CC010) = c;
    D_800CC011 = c;
    D_800CC012 = c;
}

