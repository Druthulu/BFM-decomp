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




void func_800CAE54(void *a0) {

    extern void (*D_800CBF94[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CBF94[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern s32 func_80161104(void);
extern void func_800CAEE0(u8 *a0);
#include "../shared/slot_800CAE08/func_800CAE98.h"


extern Ent_80164930_80164930 *func_8014C088(s32 a0, s32 a1);
extern void func_801599A4(void *a0);
extern void func_80159B3C(void *a0);
extern void func_801655E4(s32 a0);
extern void func_80165958(void);

void func_800CAEE0(u8* a0)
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


extern s32 guess_SpawnObject(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern void func_801599A4(void *a0);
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

void func_800CAFD4(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBFB8[])(void);
    if (D_80078EC1 == 0x17) {
        u16 v0 = ((Ent_80164930_80164930 *)arg0)->unk2.u;
        D_800CBFB8[v0]();
    } else {
        func_800CB5A8();
    }
}


void func_800CB030(s32 param_1) {
    extern s32 func_8014659C(void);
    extern void guess_InitModelObjectKind3(void *a0, void *a1);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
    extern void guess_NextStep(void *a0);
    extern void func_800CB5A8(void);
    extern u8 D_800CBFA0[];
    extern s32 D_800CC12C;
    extern void (*D_800CC130[])(void);
    s32 obj;
    s32 p;

    obj = *(s32 *)(param_1 + 0x4C);
    p = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = p;

    if (p != 0) {
        guess_InitModelObjectKind3((void *)p, (void *)((s32)&D_800CBFA0 + ((Unkstruct_80126B58 *)param_1)->unk50 * 12));
        *(u32 *)(p + 4) |= 0x08000000;
        guess_TransformPosByObjMatrix(obj, param_1 + 4);
        ((Unkstruct_80126B58 *)param_1)->unk60.u = CAST_SIGN(u16, param_1, 0xA);
        ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = CAST_SIGN(u16, param_1, 0xA) - 0x200;
        ((Unkstruct_80126B58 *)param_1)->unk58 = 0;
        if (((Unkstruct_80126B58 *)param_1)->unk50 == 0) {
            guess_SetWaitTimer_2((s32 *)param_1, 0);
            D_800CC130[0] = 0;
        }
        ((Unkstruct_80126B58 *)param_1)->unk62.u = 0;
        D_800CC12C = 0x384;
        guess_NextStep((void *)param_1);
    } else {
        ((void (*)(s32))func_800CB5A8)(param_1);
    }
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);

void func_800CB11C(u8 *arg0) {
    u8 *s1;
    s32 var;
    s16 cur;
    s16 max;
    u16 val;
    s16 temp;

    s1 = CAST_SIGN(u8 *, arg0, 0x20);
    var = ((Unkstruct_80126B58 *)arg0)->unk58 + 0x30000;
    ((Unkstruct_80126B58 *)arg0)->unk58 = var;
    CAST_WIDTH(s32, arg0, 8) += var;

    cur = CAST_SIGN(s16, arg0, 0x60);
    max = ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s;
    if (cur < max) {
        ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s = cur;
        if (CAST_SIGN(s16, arg0, 0x62) == 0) {
            ((Unkstruct_80126B58 *)arg0)->unk62.u = CAST_SIGN(s16, arg0, 0x62) + 1;
            guess_PlaySoundUnlessSkipped(0x8EC);
        }

        val = *(u16 *)(s1 + 0x1A);
        val -= 0x100;
        *(u16 *)(s1 + 0x1A) = val;

        temp = (s16)val;
        if (temp < 0xC00) {
            guess_NextStep(arg0);
        }
    }
}


extern void guess_NextStep(void *a0);

void func_800CB1CC(void *arg0) {
    s32 v1 = ((Unkstruct_80126B58 *)arg0)->unk20.val;
    s16 v = *(u16 *)(v1 + 0x1A) + 0x100;
    *(u16 *)(v1 + 0x1A) = v;
    if (v >= 0x1000) {
        *(u16 *)(v1 + 0x1A) = 0x1000;
        guess_NextStep(arg0);
    }
}


extern s32 D_800CC12C;
extern s32 D_800CC130;
extern s16 D_800CC134;
extern s16 D_800CC136;
extern s16 D_800CC138;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 guess_g_PlayerActor[]; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 rsin(s32);
extern s32 func_80012DBC(s32, s32, s32, s32);
extern u16 guess_GetPadPressed(s32 *);
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *);
extern void guess_SetWaitTimer_2(s32 *, s32);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_NextStep(void *);
extern int rand(void);

void func_800CB218(void *arg0) {
    s32 cnt;
    s32 mode;
    void *s1;
    s16 *evt;

    cnt = D_800CC12C;
    mode = D_800CC130;
    s1 = CAST_SIGN(void *, (s32)arg0, 0x20);
    D_800CC12C = cnt - 1;

    switch (mode) {
    case 0:
        ((Unkstruct_80126B58 *)arg0)->unk60.u = (rsin((guess_g_FrameCounter & 0x3F) << 6)) / 64;
        break;
    case 1:
        ((Unkstruct_80126B58 *)arg0)->unk60.u = (rsin((guess_g_FrameCounter & 0x1F) << 7)) / 32;
        break;
    }

    *(s16 *)((s32)s1 + 0x14) = func_80012DBC(*(s16 *)((s32)s1 + 0x14), CAST_SIGN(s16, (s32)arg0, 0x60), 10, 1);

    if (((Unkstruct_80126B58 *)arg0)->unk50 == 0) {
        if (guess_TickWaitTimer_2((s32)arg0) != 0) {
            guess_SetWaitTimer_2((s32 *)arg0, (rand() & 0x3F) + 0x20);
            D_800CC130 = rand() & 1;
        }
    }

    if (D_800CC12C < 0x80 || (guess_GetPadPressed(guess_g_PlayerActor) & 0x20)) {
        evt = &D_800CC134;
        *(s32 *)((s32)s1 + 0x80) = (s32)evt;
        *(u16 *)((s32)s1 + 0x2C) |= 0x80;
        D_800CC138 = 0x80;
        D_800CC136 = 0x80;
        *evt = 0x80;
        guess_SetWaitTimer_2((s32 *)arg0, 0);
        guess_PlaySoundUnlessSkipped(0x8ED);
        guess_NextStep(arg0);
    }
}


void func_800CB3B4(void *arg0) {
    extern s32 rsin(s32);
    extern void guess_SetWaitTimer_2(s32 *, s32);
    extern void guess_PlaySoundUnlessSkipped(s32);
    extern void guess_NextStep(void *);
    extern s16 D_800CC134;
    extern s16 D_800CC136;
    extern s16 D_800CC138;
    extern void func_80147364(u16 a0, s32 a1);
    extern void func_801659B8(void);
    extern void func_801663A4(void *a0);
    extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void func_800CB794(s32 arg0);

    void *s3;
    s32 v0;
    s32 i;
    s32 one;

    s3 = CAST_SIGN(void *, (s32)arg0, 0x20);

    v0 = ((Unkstruct_80126B58 *)arg0)->unk1C;
    ((Unkstruct_80126B58 *)arg0)->unk1C = v0 + 1;
    *(s16 *)((s32)s3 + 0x18) = rsin((v0 & 7) << 9) / 32 + 0x1000;

    v0 = ((Unkstruct_80126B58 *)arg0)->unk1C;
    ((Unkstruct_80126B58 *)arg0)->unk1C = v0 + 1;
    *(s16 *)((s32)s3 + 0x1A) = rsin((v0 & 7) << 9) / 64 + 0x1000;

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

    *(u32 *)((s32)s3 + 4) |= 0x80000000;
    func_800CB794((s32)arg0);
    guess_SetWaitTimer_2((s32 *)arg0, 0x1E);
    func_80147364(4, 0x8ED);
    guess_PlaySoundUnlessSkipped(0x8EE);
    func_801659B8();
    guess_NextStep(arg0);
}


extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
void func_800CB570(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer_2)() != 0) {
        ((void (*)(int))guess_NextStep)(param_1);
    }
}


extern s32 guess_g_PlayerActor[]; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void guess_ClearObjectAndSubObject(u8 *);
extern s32 func_80165A20(s32 a0);

void func_800CB5A8(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
    func_80165A20((s32)&guess_g_PlayerActor);
}



extern void guess_FreeObjectAndSubObject_14(void);

void func_800CB5D8(void *arg0) {

    extern u8 D_80078EC1;
    extern void (*D_800CBFD4[])(void);
    if (D_80078EC1 == 0x17) {
        u16 v0 = ((Ent_80164930_80164930 *)arg0)->unk2.u;
        D_800CBFD4[v0]();
    } else {
        guess_FreeObjectAndSubObject_14();
    }
}


extern s32 func_8014659C(void);
extern void guess_InitModelObjectKind3(void *a0, void *a1);
extern void func_80146DE8(s32 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject_14(void);
extern int rand(void);

 /* 12-byte entries: idx*12 addressing */

void func_800CB634(void *a0) {

    extern V3_800CB634 D_800CBFA0[];
    void *s1;
    s32 vx;
    s32 vy;
    s32 vz;

    s1 = (void *)((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = (s32)s1;

    if (s1 != NULL) {
        guess_InitModelObjectKind3(s1, &D_800CBFA0[((Unkstruct_80126B58 *)a0)->unk50]);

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

extern void func_80162F08(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_AddVelocityToPos_2(s32 *a0);
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);

void func_800CB708(void *arg0) {
    s32 v0;
    s32 v1;
    s32 a1;

    func_80162F08((s32)arg0, 0, 0, 0);

    v0 = CAST_WIDTH(s32, (s32)arg0, 0x24);
    v1 = ((Unkstruct_80126B58 *)arg0)->unk28;
    a1 = ((Unkstruct_80126B58 *)arg0)->unk2C;

    ((Unkstruct_80126B58 *)arg0)->unk10.val = v0;
    ((Unkstruct_80126B58 *)arg0)->unk14 = v1;
    ((Unkstruct_80126B58 *)arg0)->unk18.val = a1;

    guess_AddVelocityToPos_2((s32 *)arg0);

    if (guess_TickWaitTimer_2((s32)arg0) != 0) {
        guess_NextStep(arg0);
    }
}


extern void guess_ClearObjectAndSubObject(u8 *);
/* guess_FreeObjectAndSubObject_14: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_14 */
void guess_FreeObjectAndSubObject_14(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


void func_800CB794(s32 arg0) {
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern u8 guess_g_BoxHitCenterX[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    extern s32 func_8014C308(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
    extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
    extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);

    u8 *p;
    s32 ptr;
    s16 buf[4];

    p = guess_g_ObjectTable;
    if (p < guess_g_ObjectTable + 0x6480) {
        do {
            if (func_8014C308(arg0, (s32)p, 0x33, 0x4000) != 0) {
                if (func_8014C278(arg0, (s32)p, 0xC0) != 0) {
                    guess_CopyVec3HighHalves((s32)(p + 4), (s32 *)buf);
                    buf[3] = 0;
                    if (func_8014C3D0((void *)arg0, (s32)p, 0x33, (s32)buf) != 0) {
                        if (((Unkstruct_801202A0 *)p)->unk0 == 0x219) {
                            ptr = (void *)((Unkstruct_801202A0 *)p)->unk78;
                            if (ptr != 0) {
                                ((Unkstruct_801202A0 *)p)->unk60.s = ((Unkstruct_801202A0 *)p)->unk76.s * 0x1000 /
                                                    *(s16 *)(ptr + 0x30) + 1;
                            }
                        }
                    }
                }
            }
            p += 0x10C;
        } while (p < guess_g_BoxHitCenterX);
    }
}


extern u8 D_80078EC1;
extern void (*D_800CC01C[])(void);
extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CB8B4(void *arg0) {
    if (D_80078EC1 == 0x17) {
        u16 v0 = *(u16 *)((u8 *)arg0 + 2);
        D_800CC01C[v0]();
    } else {
        KR_AS(s32, guess_FreeSmallObject)();
    }
}


#include "common.h"

   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

extern void func_8001CF00(s32 a0);
extern void guess_CopyVec3HighHalves(s32 a0, s32 *a1);
extern void func_80015954(s32 a0, s32 a1);
extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(u8 *a0);
extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);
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
void func_800CB910(s32 param_1) {
    s16 buf[4];
    SV_800CB910 rot;
    MTX_800CB910 m;
    V32_800CB910 vel;
    s32 obj;
    s32 p;
    s32 p2;
    s16 *q;
    s32 i;
    u16 sc;

    obj = ((Unkstruct_80126B58 *)param_1)->unk34;
    p = ((s32 (*)(void))guess_AllocSpriteObject)();
    p2 = p;
    ((Unkstruct_80126B58 *)param_1)->unk20.val = p;

    if (p != 0) {
        func_8001CF00(p);
        *(s32 *)(p + 0x4) |= 0x80000000;
        guess_CopyVec3HighHalves(obj + 4, (s32 *)buf);
        buf[1] -= 0x40;
        func_80015954((s32)buf, param_1 + 4);

        if (((Unkstruct_80126B58 *)param_1)->unk2C == 0) {
            func_800CBF24();
        }

        sc = D_800CC068[((Unkstruct_80126B58 *)param_1)->unk30];
        *(u16 *)(p2 + 0x18) = *(u16 *)(p2 + 0x1a) = *(u16 *)(p2 + 0x1c) = sc;

        vel = D_800CC058;
        rot = D_800CC028[((Unkstruct_80126B58 *)param_1)->unk2C];

        if (((Unkstruct_80126B58 *)param_1)->unk30 != 0) {
            rot.vx += ((rand() & 0x3f) << 4) - 0x200;
            rot.vy += ((rand() & 0x3f) << 4) - 0x200;
            rot.vz += ((rand() & 0x3f) << 4) - 0x200;
            vel.a = ((rand() & 0x1f) - 0x10) << 18;
            vel.b = ((rand() & 0x1f) - 0x10) << 18;
            vel.c = ((rand() & 0x1f) - 0x10) << 18;
        }

        RotMatrixZYX((s32)&rot, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&vel, (s32)&vel);

        ((Unkstruct_80126B58 *)param_1)->unk10.val = vel.a;
        ((Unkstruct_80126B58 *)param_1)->unk14 = vel.b;
        ((Unkstruct_80126B58 *)param_1)->unk18.val = vel.c;

        q = (s16 *)(param_1 + 0x38);
        i = 0;
        *(s32 *)(param_1 + 0x4c) = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk50 = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk54 = ((rand() & 0x1f) - 0x10) * 11;

        do {
            i++;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
        } while (i < 3);

        guess_SetWaitTimer_2((s32 *)param_1, 2);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


void func_800CBC14(s32 arg0) {
    extern void func_800CBD2C(s32 param_1);
    extern void func_800CBEB0(s32 a0);
    extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
    extern void guess_SetWaitTimer_2(s32 *a0, s32 a1);

    func_800CBD2C(arg0);
    func_800CBEB0(arg0);
    if (guess_TickWaitTimer_2(arg0) != 0) {
        ((Unkstruct_80126B58 *)arg0)->unk10.val >>= 2;
        ((Unkstruct_80126B58 *)arg0)->unk14 >>= 2;
        ((Unkstruct_80126B58 *)arg0)->unk18.val >>= 2;
        guess_SetWaitTimer_2((s32 *)arg0, 0x40);
        ((Unkstruct_80126B58 *)arg0)->unk2.u += 1;
    }
}


extern void func_800CBD2C(s32 param_1);
extern void func_800CBEB0(s32 a0);
extern void func_800CBF3C(void);
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern s32 guess_FreeSmallObject(u8 *a0);

void func_800CBC90(s32 arg0) {
    u16 *rec = CAST_SIGN(u16 *, arg0, 0x20);
    rec[8] += 0x2D;
    rec[9] += 0x2D;
    rec[0xA] += 0x2D;
    ((Unkstruct_80126B58 *)arg0)->unk14 += 0x4000;
    func_800CBD2C(arg0);
    func_800CBEB0(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unk2C == 0) {
        func_800CBF3C();
    }
    if (guess_TickWaitTimer_2(arg0) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


extern void func_800CBD54(s32 param_1, s32 *param_2);

void func_800CBD2C(s32 param_1) {
    extern s32 D_800CBFE0;
    func_800CBD54(param_1, &D_800CBFE0);
}



extern void func_80017DC4(void *a0, void *a1);
extern void func_80017DF8(s16 *a0, void *a1);
extern void guess_CopyVec3HighHalves(s32 a0, s32 *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_80016EF8(void *a0, void *a1);

void func_800CBD54(s32 param_1, s32 *param_2)
{
    s32 p;
    MTX_800CBD54 mtx;
    s16 buf[4];

    p = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    *(s32 *)((s32)param_2 + 0x34) = 0x50000000;

    func_80017DC4((void *)(p + 0x18), &mtx);
    func_80017DF8((s16 *)(p + 0x10), &mtx);
    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    func_80017E68((void *)buf, &mtx);
    func_80016EF8((void *)param_2, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)param_1)->unk38;
    mtx.t[1] += ((Unkstruct_801202A0 *)param_1)->unk3A.s;
    mtx.t[2] += ((Unkstruct_801202A0 *)param_1)->unk3C;
    func_80016EF8((void *)param_2, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)param_1)->unk3E.s;
    mtx.t[1] += ((Unkstruct_801202A0 *)param_1)->unk40;
    mtx.t[2] += ((Unkstruct_801202A0 *)param_1)->unk42.s;
    func_80016EF8((void *)param_2, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)param_1)->unk44.h.unk44;
    mtx.t[1] += ((Unkstruct_801202A0 *)param_1)->unk44.h.unk46;
    mtx.t[2] += ((Unkstruct_801202A0 *)param_1)->unk44.h.unk48;
    func_80016EF8((void *)param_2, &mtx);
}




void func_800CBEB0(s32 a0) {
    s32 p;
    CAST_WIDTH(s32, a0, 0x4) += ((Unkstruct_80126B58 *)a0)->unk10.val;
    CAST_WIDTH(s32, a0, 0x8) += ((Unkstruct_80126B58 *)a0)->unk14;
    CAST_WIDTH(s32, a0, 0xC) += ((Unkstruct_80126B58 *)a0)->unk18.val;
    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    *(u16 *)(p + 0x10) += *(s32 *)(a0 + 0x4C);
    *(u16 *)(p + 0x12) += ((Unkstruct_80126B58 *)a0)->unk50;
    *(u16 *)(p + 0x14) += ((Unkstruct_80126B58 *)a0)->unk54;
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
    (*(u8 *)&D_800CC010) = c;
    D_800CC011 = c;
    D_800CC012 = c;
}

