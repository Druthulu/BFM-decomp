#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 a0);

extern s32 D_800CB528;
extern s32 D_800CB568;
extern s32 D_800CB5A8;
extern s32 D_800CB4E8;

void func_800CAE0C(void) {
    guess_AllocRenderWorkRecord((s32) &D_800CB528);
    guess_AllocRenderWorkRecord((s32) &D_800CB568);
    guess_AllocRenderWorkRecord((s32) &D_800CB5A8);
    guess_AllocRenderWorkRecord((s32) &D_800CB4E8);
}




void func_800CAE64(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB49C[])(void);
    a0->unk44.u |= 8;
    D_800CB49C[a0->unk197]();
}


extern void func_800CAEE0(Unkstruct_80126B58 *a0);
void func_800CAEA8(Unkstruct_80126B58 *a0) {
    func_800CAEE0(a0);
    a0->unk197 += 1;
}


extern s32 func_80165910(void);
extern void func_801655E4(void *a0);
extern void func_800CAF64(s32 a0);

void func_800CAEE0(Unkstruct_80126B58 *a0) {
    if (func_80165910() == 0) {
        func_801655E4((s32) a0);
    }
    func_800CAF64((s32) a0);
    a0->unk197 += 1;
}


extern s32 D_80078EC8;
extern s32 func_80165A20(s32 a0);

#define SHARED_FN func_800CAF30
#include "../shared/slot_800CAE08/cls_a794c5bff4fe.h"
#undef SHARED_FN


void func_800CAF5C(void) {
}

extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);

void func_800CAF64(s32 a0) {
    guess_SpawnSmallObjectAtOrigin(0x38, a0, 0x8000, 0);
}


void func_800CAF90(s32 a0) {
    extern u8 D_800CB4A8[];
    extern u8 D_800CB4AA[];
    extern u8 D_800D387C[];
    extern u16 D_80126BC8;
    extern u16 D_80126BCA;
    extern u16 D_80126BCC;
    extern void *guess_AllocSpriteObject(void);
    extern void func_800CB2AC(s32 a0);
    extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void guess_PlaySoundUnlessSkipped(s32 a0);
    s32 pad[2];
    s32 t;
    s32 angle;
    s32 prim;

    if (*(s32 *)(a0 + 0x2C) & 0x8000) {
        *(s16 *)(a0 + 0x12) = 0x14;
        *(s16 *)(a0 + 2) = 1;
        return;
    }
    t = *(u32 *)(a0 + 0x30) >> 15;
    prim = guess_AllocSpriteObject();
    if (prim == 0) {
        return;
    }
    angle = t << 16;
    func_8001CC3C(prim, D_800D387C, *(s16 *)(D_800CB4A8 + (angle >> 15)), *(s16 *)(D_800CB4AA + (angle >> 15)));
    ((Unkstruct_800B5BD8 *)prim)->head.unk24.b.unk27.u = (angle >> 17) + 0x19;
    CAST_WIDTH(s32, prim, 4) |= 0x50000000;
    *(u32 *)(a0 + 0x30) = *(u16 *)(a0 + 0x30);
    *(s32 *)(a0 + 0x20) = prim;
    *(s16 *)(a0 + 2) = 2;
    func_800CB2AC(a0);
    guess_SpawnSmallObject(3, (void *)a0, *(s16 *)(a0 + 6), *(s16 *)(a0 + 0xA), *(s16 *)(a0 + 0xE), 0xCCCFFFC, 0xE0009C00);
    D_80126BCC = D_80126BCC - 0x300;
    D_80126BC8 = D_80126BCC;
    D_80126BCA = D_80126BCA + 0xC0;
    guess_PlaySoundUnlessSkipped(0x8E9);
}



extern u8 D_80078EC1;
extern s16 D_80126BCC;
extern u16 D_80126BCA;
extern s16 D_80126BC8;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

s32 func_80146AB4(s32, void *, s32, s32, s32, s32, s32);
s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void guess_RequestSound(s32, s32);

void func_800CB0D0(Unkstruct_8011D030 *arg0) {
    s16 *p;
    s32 r;
    if (D_80078EC1 == 0x14) {
        switch (arg0->unk30.val.u) {
        case 0:
            r = rand();
            arg0->unk18.i.hi.s = r & 0xFFF;
            arg0->unk24.w.unk2A.u = (r & 1) + 2;
            arg0->unk30.val.u = arg0->unk30.val.u + 1;
            break;
        case 1:
            if ((arg0->unk1C.s++ & 1) == 0) {
                if (func_80146AB4(0x38, arg0, 0, 0, 0, arg0->unk10.i.hi.s,
                                  arg0->unk18.i.hi.s | ((s16)arg0->unk24.w.unk28.u << 16)) == 0) {
                    arg0->unk24.w.unk2A.u = 0;
                }
                arg0->unk24.w.unk28.u++;
                if ((s16)arg0->unk24.w.unk28.u >= 3) {
                    arg0->unk24.w.unk28.u = 0;
                }
                arg0->unk24.w.unk2A.u--;
                if ((s16)arg0->unk24.w.unk2A.u <= 0) {
                    arg0->unk1C.s = 0xE;
                    arg0->unk30.val.u = arg0->unk30.val.u + 1;
                }
            }
            break;
        case 2:
            if (--arg0->unk1C.s == 0) {
                arg0->unk30.val.u = 0;
            }
            break;
        }
        p = &D_80126BCC;
        if (*p < 0x1000) {
            D_80126BCA -= 0x38;
            *p += 0xE0;
            D_80126BC8 = *p;
        }
        if ((guess_g_FrameCounter & 0xF) == 0) {
            guess_RequestSound(0x5FB, 0);
        }
    } else {
        D_80126BCC = 0x1000;
        D_80126BCA = 0x1000;
        D_80126BC8 = 0x1000;
        guess_FreeSmallObject(arg0);
    }
}



void func_800CB2AC(void *a0)
{
    extern u8 D_80078EC1;
    extern u16 D_800CB4B4[];
    extern Blk20 D_800AE620;
    extern s16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern void RotMatrixY(s32, void *);
    extern void guess_RotTransSVWithMatrix(s32, s32, s32);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

    u8 *s1;
    u8 *p;
    struct { s16 x, y, z; } vec;
    Blk20 m;
    u32 t;

    s1 = (u8 *)a0;
    p = *(u8 **)(s1 + 0x20);
    if (D_80078EC1 == 0x14) {
        ((Unkstruct_8011D030 *)s1)->unk2C.val.u += 4;
        if (((Unkstruct_8011D030 *)s1)->unk2C.val.u < 0x1C1) {
            t = (((Unkstruct_8011D030 *)s1)->unk1C.u)++;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = D_800CB4B4[t & 3];
            ((Unkstruct_8011D030 *)s1)->unk30.val.u += 0xA00000 / (((Unkstruct_8011D030 *)s1)->unk2C.val.u * 804);
            m = D_800AE620;
            RotMatrixY(((Unkstruct_8011D030 *)s1)->unk30.val.u, &m);
            vec.x = 0;
            vec.y = -((Unkstruct_8011D030 *)s1)->unk2C.val.u;
            t = ((Unkstruct_8011D030 *)s1)->unk2C.val.u;
            m.t[0] = guess_g_PlayerPosX;
            m.t[1] = guess_g_PlayerPosY - 0x1C;
            m.t[2] = guess_g_PlayerPosZ;
            vec.z = t - (t >> 2);
            guess_RotTransSVWithMatrix((s32)&m, (s32)&vec, (s32)&vec);
            ((Unkstruct_8011D030 *)s1)->unk4.i.hi.u = vec.x;
            ((Unkstruct_8011D030 *)s1)->unk8.i.hi.u = vec.y;
            ((Unkstruct_8011D030 *)s1)->unkC.i.hi.u = vec.z;
            return;
        }
    }
    guess_FreeSmallObject(s1);
}




void func_800CB460(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB4BC[])(void);
    D_800CB4BC[a0->unk2.u]();
}

