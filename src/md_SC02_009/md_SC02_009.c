#include "common.h"



void func_801E4C64(Unkstruct_80126B58 *a0) {

    extern void (*D_801E663C[])(void);
    D_801E663C[a0->unk2.u]();
}


void func_801E4CA0(s32 a0) {
    extern s32 guess_InitActorModel(Unkstruct_801202A0 *arg0, s32 arg1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *arg0, void *arg1);
    extern s32 func_80143994(s32 arg0, s32 arg1);
    extern s32 D_80196BBC;
    extern void D_801E5DB4;
    extern void D_801E9F0C;
    s32 *ptr;

    ptr = &D_80196BBC;
    *(s32 *)ptr = (s32)&D_801E9F0C;

    if (guess_InitActorModel(a0, (s32)ptr - 4) != 0) {
        guess_StartActorSequence(a0, &D_801E5DB4);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143994(a0, 0x4000);
        CAST_SIGN(u16, a0, 0x2) += 1;
    }
}


void func_801E4D14(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 guess_OpenTextWindow(s32);
    extern s32 D_801270C8;
    extern u8 D_8019702C[];
    extern void D_801E5E0C;

    if (D_801270C8 == 3) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0 = guess_OpenTextWindow((s32)D_8019702C);
        guess_StartActorSequence(a0, &D_801E5E0C);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E4D7C(s32 *a0) {
    s32 *s0 = a0;
    extern void func_801E53E0(s32);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern void D_801E5DB4;

    func_801E53E0(s0);
    if (guess_GetTextWindowResult(((Unkstruct_801202A0 *)s0)->extE.kSC02_009_801E4C64.unkB0) != 0) {
        guess_CloseTextWindow(((Unkstruct_801202A0 *)s0)->extE.kSC02_009_801E4C64.unkB0);
        D_801270C8 = 4;
        guess_StartActorSequence((s32)s0, &D_801E5DB4);
        (((Unkstruct_801202A0 *)s0)->unk2.u)++;
    }
}


void func_801E4DF0(Unkstruct_801202A0 *a0) {
    extern s32 guess_OpenTextWindow(s32);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern u8 D_801970B0[];
    extern u8 D_801E60D4[];

    if (D_801270C8 == 5) {
        a0->extE.kSC02_009_801E4C64.unkB0 = guess_OpenTextWindow((s32)D_801970B0);
        guess_StartActorSequence((s32)a0, D_801E60D4);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E4E58(void *a0) {
    extern void func_801E53E0(void *a0);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *);
    extern s32 D_801270C8;

    Unkstruct_801202A0 *s0 = (s32 *)a0;
    func_801E53E0(a0);
    if (guess_GetTextWindowResult(s0->extE.kSC02_009_801E4C64.unkB0) != 0) {
        guess_CloseTextWindow(s0->extE.kSC02_009_801E4C64.unkB0);
        D_801270C8 = 6;
        s0->unk1C.s = 8;
        CAST_SIGN(u16, (s32)s0, 2) += 1;
    }
}


void func_801E4EC0(void *a0) {
    extern void func_801E53E0(void *a0);
    extern s32 D_801270C8;
    u16 *p = (u16 *)((Unkstruct_801202A0 *)a0)->unk20.p;

    func_801E53E0(a0);
    if (D_801270C8 != 7) {
        return;
    }
    if (--((Unkstruct_801202A0 *)a0)->unk1C.s != -1) {
        u16 t = p[0xE] - 0x200;
        p[0xE] = t;
        p[0xC] = t;
        p[0xD] += 0x200;
        p[0x16] |= 0x10;
    } else {
        u16 c = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += 0x100;
        ((Unkstruct_801202A0 *)a0)->unk2.s = c;
    }
}


void func_801E4F6C(Unkstruct_801202A0 *a0) {
    u16 *p = a0->unk20.p;

    if (--a0->unk1C.s != -1) {
        u16 t = p[0xE] + 0x200;
        p[0xE] = t;
        p[0xC] = t;
        p[0xD] -= 0x200;
        p[0x16] |= 0x10;
    } else {
        a0->unk2.u += 1;
    }
}


void func_801E4FC8(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 guess_OpenTextWindow(s32);
    extern s32 D_801270C8;
    extern u8 D_801971DC[];
    extern u8 D_801E5F04[];

    if (D_801270C8 == 9) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0 = guess_OpenTextWindow((s32)D_801971DC);
        guess_StartActorSequence(a0, D_801E5F04);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E5030(s32 *a0) {
    s32 *s0 = a0;
    extern void func_801E53E0(s32);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *a0);
    extern s32 D_801270C8;

    func_801E53E0(s0);
    if (guess_GetTextWindowResult(((Unkstruct_801202A0 *)s0)->extE.kSC02_009_801E4C64.unkB0) != 0) {
        guess_CloseTextWindow(((Unkstruct_801202A0 *)s0)->extE.kSC02_009_801E4C64.unkB0);
        D_801270C8 = 10;
        (CAST_ALIAS(u16, (u8 *)s0, 2))++;
    }
}


void func_801E5094(s32 a0) {
    extern void func_801E53E0(s32);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern u8 D_801E5FFC[];

    func_801E53E0(a0);
    if (D_801270C8 == 13) {
        guess_StartActorSequence(a0, D_801E5FFC);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E50F0(s32 a0) {
    s32 s0 = a0;
    extern void func_801E53E0(s32);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern void D_801E626C;

    func_801E53E0(s0);
    if (D_801270C8 == 15) {
        guess_StartActorSequence((s32)s0, &D_801E626C);
        (*(u16 *)((s32)s0 + 2))++;
    }
}


void func_801E514C(s32 a0) {
    extern void func_801E53E0(s32);
    extern void func_8017E424(void);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 guess_OpenTextWindow(s32);
    extern s32 D_801270C8;
    extern u8 D_80197480[];
    extern u8 D_801E60D4[];

    func_801E53E0(a0);
    if (D_801270C8 == 16) {
        func_8017E424();
        guess_StartActorSequence(a0, D_801E60D4);
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0 = guess_OpenTextWindow((s32)D_80197480);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E51C0(s32 a0) {
    extern void func_801E53E0(s32);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern void func_8017E454(void);
    extern s32 guess_OpenTextWindow(s32);
    extern u8 D_801E5FFC[];
    extern u8 D_801974DC[];

    func_801E53E0(a0);
    if (guess_GetTextWindowResult(((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0) != 0) {
        guess_CloseTextWindow(((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0);
        guess_StartActorSequence(a0, D_801E5FFC);
        func_8017E454();
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0 = guess_OpenTextWindow((s32)D_801974DC);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E5240(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *);
    extern void D_801E5DB4;

    if (((Unkstruct_801202A0 *)a0)->unk94.s >= 0x19) {
        guess_StartActorSequence(a0, &D_801E5DB4);
    }
    if (guess_GetTextWindowResult(((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0) != 0) {
        guess_CloseTextWindow(((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E4C64.unkB0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
        CAST_SIGN(u16, a0, 2) += 1;
    }
}


void func_801E52BC(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern void D_801E5DB4;

    if (((Unkstruct_801202A0 *)a0)->unk94.s >= 0x19) {
        guess_StartActorSequence(a0, &D_801E5DB4);
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == -1) {
        D_801270C8 = 0x11;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E5338(Unkstruct_801202A0 *a0) {
    s32 v0;
    RenderHead *a1;
    u16 w, x;

    v0 = a0->unk1C.s;
    a1 = a0->unk20.h;
    v0--;
    a0->unk1C.s = v0;
    if (v0 != -1) {
        w = a1->unk18.w.unk1C.u;
        x = a1->unk18.w.unk1A.u;
        w -= 0x200;
        a1->unk18.w.unk1C.u = w;
        a1->unk18.w.unk18.u = w;
        w = a1->unk10.w.unk12.u;
        x += 0x200;
        a1->unk18.w.unk1A.u = x;
        x = a1->unk2C.u;
        w += 0x100;
        x |= 0x10;
        a1->unk10.w.unk12.u = w;
        a1->unk2C.u = x;
    } else {
        a1->unk4.s = 0x80000000;
        w = a0->unk2.u;
        w++;
        a0->unk2.u = w;
    }
}


void func_801E53A8(void *a0) {

    extern s32 func_801439C0(u8 *a0);
    extern void guess_FreeActor(void *a0);
    func_801439C0(CAST_SIGN(u8 *, (s32)a0, 0xCC));
    guess_FreeActor(a0);
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
extern void D_801E5DB4;
extern void D_801E5E0C;
extern void D_801E5F04;
extern void D_801E6314;

void func_801E53E0(s32 arg0)
{
    if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) && (CAST_SIGN(void *, (s32)arg0, 0x90) != &D_801E5DB4)) {
        void *a1 = &D_801E5DB4;
        void *ptr = CAST_SIGN(void *, (s32)arg0, 0x90);

        if ((ptr == &D_801E5E0C) || (ptr == &D_801E5F04)) {
            a1 = &D_801E6314;
        }
        guess_StartActorSequence(arg0, a1);
    }
}




void func_801E5450(Unkstruct_80126B58 *a0) {

    extern void (*D_801E6680[])(void);
    D_801E6680[a0->unk2.u]();
}


void func_801E548C(s32 a0) {

    extern s32 D_801E63C4;
    extern s32 D_80196BBC;
    extern s32 D_801F3D3C;
    extern s32 guess_InitActorModel(Unkstruct_801202A0 *arg0, s32 arg1);
    extern void func_8001C1E4(void *arg0, s32 arg1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *arg0, void *arg1);
    extern s32 guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    s32 v0;
    s32 p;

    p = (s32)&D_80196BBC;
    *(s32 *)p = (s32)&D_801F3D3C;
    if (guess_InitActorModel(a0, p - 4) != 0) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk64;
        func_8001C1E4((void *)((Unkstruct_801202A0 *)a0)->unk20.p, *(s32 *)(v0 + 0x20));
        guess_StartActorSequence(a0, (void *)&D_801E63C4);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = guess_SpawnActor(0x3D4, 0x4000, a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
    }
}


void func_801E5518(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 guess_OpenTextWindow(s32);
    extern s32 D_801270C8;
    extern void (*D_80197080[])(void);
    extern u8 D_801E644C[];

    if (D_801270C8 == 4) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E5450.unkB0 = guess_OpenTextWindow((s32)D_80197080);
        guess_StartActorSequence(a0, D_801E644C);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E5580(s32 *a0) {
    Unkstruct_801202A0 *s0 = a0;
    extern void func_801E590C(void *a0);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern s32 D_801E63C4;

    func_801E590C(s0);
    if (guess_GetTextWindowResult(s0->extE.kSC02_009_801E5450.unkB0) != 0) {
        guess_CloseTextWindow(s0->extE.kSC02_009_801E5450.unkB0);
        D_801270C8 = 5;
        guess_StartActorSequence((s32)s0, &D_801E63C4);
        (s0->unk2.u)++;
    }
}


void func_801E55F4(s32 a0) {
    extern void func_801E590C(void *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 guess_OpenTextWindow(s32);
    extern s32 D_801270C8;
    extern u8 D_8019729C[];
    extern u8 D_801E644C[];

    func_801E590C(a0);
    if (D_801270C8 == 11) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E5450.unkB0 = guess_OpenTextWindow((s32)D_8019729C);
        guess_StartActorSequence(a0, D_801E644C);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E5664(s32 *a0) {
    Unkstruct_801202A0 *s0 = a0;
    extern void func_801E590C(void *a0);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern s32 D_801E63C4;

    func_801E590C(s0);
    if (guess_GetTextWindowResult(s0->extE.kSC02_009_801E5450.unkB0) != 0) {
        guess_CloseTextWindow(s0->extE.kSC02_009_801E5450.unkB0);
        D_801270C8 = 12;
        guess_StartActorSequence((s32)s0, &D_801E63C4);
        (s0->unk2.u)++;
    }
}


void func_801E56D8(s32 a0) {
    extern void func_801E590C(void *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 guess_OpenTextWindow(s32);
    extern s32 D_801270C8;
    extern u8 D_80197418[];
    extern u8 D_801E644C[];

    func_801E590C(a0);
    if (D_801270C8 == 14) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_009_801E5450.unkB0 = guess_OpenTextWindow((s32)D_80197418);
        guess_StartActorSequence(a0, D_801E644C);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


void func_801E5748(s32 *a0) {
    Unkstruct_801202A0 *s0 = a0;
    extern void func_801E590C(void *a0);
    extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
    extern void guess_CloseTextWindow(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern s32 D_801270C8;
    extern s32 D_801E63C4;

    func_801E590C(s0);
    if (guess_GetTextWindowResult(s0->extE.kSC02_009_801E5450.unkB0) != 0) {
        guess_CloseTextWindow(s0->extE.kSC02_009_801E5450.unkB0);
        D_801270C8 = 15;
        s0->unk1C.s = 18;
        guess_StartActorSequence((s32)s0, &D_801E63C4);
        (s0->unk2.u)++;
    }
}


extern s32 MoveImage(void *a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
extern u8 D_801E65E4[];

void func_801E57C4(s32 a0) {
    s16 rect[4];
    s32 s0;
    s32 v0;

    s0 = a0;
    v0 = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;
    if (v0 == -1) {
        rect[0] = 0x328;
        rect[1] = 0x140;
        rect[2] = 8;
        rect[3] = 0x20;
        MoveImage(rect, 0x32C, 0x1C8);
        guess_StartActorSequence(s0, D_801E65E4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
    }
}


void func_801E584C(Unkstruct_801202A0 *a0) {
    if (a0->unk98.s == 0) {
        a0->unk2.u += 1;
    }
}


void func_801E5874(void *a0) {

    extern s32 D_801270C8;
    D_801270C8 = 0x10;
    *(u16 *)((s32)a0 + 0x2) += 1;
}


void func_801E5894(Unkstruct_801202A0 *a0) {

    extern s32 D_801270C8;
    if (D_801270C8 == 17) {
        a0->unk2.u += 1;
        *(s32 *)((s32)a0 + 0x1C) = 8;
    }
}


void func_801E58C0(Unkstruct_801202A0 *a0) {

    extern s32 func_801439C0(u8 *a0);
    extern void guess_FreeActor(void *a0);
    if (--a0->unk1C.s == 0) {
        func_801439C0(CAST_SIGN(u8 *, (s32)a0, 0xCC));
        guess_FreeActor(a0);
    }
}


void func_801E590C(void *a0) {

    extern s32 D_801E63C4;
    if (CAST_SIGN(s32 *, (s32)a0, 0x90) != &D_801E63C4) {
        if (CAST_SIGN(s16, (s32)a0, 0xE) >= -30) {
            CAST_SIGN(s16, (s32)a0, 0xE) -= 4;
        }
    } else {
        if (CAST_SIGN(s16, (s32)a0, 0xE) < -1) {
            CAST_SIGN(s16, (s32)a0, 0xE) += 8;
        }
    }
}




void func_801E5968(Unkstruct_80126B58 *a0) {

    extern void (*D_801E66B0[])(void);
    D_801E66B0[a0->unk2.u]();
}


void func_801E59A4(void *a0)
{
    extern s32 D_80196BBC;
    extern u8 D_801D8B8C[];
    extern s32 D_80190C0C;
    extern s32 D_801E66C4;
    s32 s1 = (s32)a0;
    s32 *ptr;
    u16 tmp;

    ptr = &D_80196BBC;
    *ptr = (s32)&D_801D8B8C;

    if (guess_InitActorModel(s1, (s32)ptr - 4) != 0) {
        guess_StartActorSequence(s1, &D_80190C0C);
        guess_RelocateHeaderOffsets(&D_801E66C4);

        ((Unkstruct_801202A0 *)s1)->unk58.s = (s32)&D_801E66C4 & 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)s1)->unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)s1)->unk75 = 1;
        ((Unkstruct_801202A0 *)s1)->unkCC.val = func_80143994(s1, 0x3000);

        tmp = ((Unkstruct_801202A0 *)s1)->unk2.u;
        ((Unkstruct_801202A0 *)s1)->unk14.i.hi.u = 4;
        ((Unkstruct_801202A0 *)s1)->unk2.u = tmp + 1;
    }
}


void func_801E5A58(Unkstruct_801202A0 *a0) {
    s32 *s1 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    guess_ApplyAccelAndVelocity((s32)a0);
    if (CAST_SIGN(s16, (s32)a0, 0xA) >= -0x802) {
        CAST_ALIAS(s16, (s32)a0, 0xA) = -0x802;
        if (guess_SpawnActorNoArg(0x56, (s32)a0) != 0) {
            CAST_WIDTH(s32, (s32)s1, 0x4) = 0x80000000;
            func_801439C0(a0->unkCC.val);
            guess_RequestSound(0x4FF, 0);
            guess_RequestSound(0x510, 0x105F);
            a0->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        }
    } else {
        a0->unk14.val += 0x1C000;
    }
}



extern void guess_FreeActor(void *a0);

void func_801E5B0C(void) {

    extern s32 D_801270C8;
    if (D_801270C8 == 13) {
        KR_AS(void, guess_FreeActor)();
    }
}


extern s32 func_801439C0(void *a0);
extern s32 func_80134510(s32 arg);
extern s32 ratan2(s32 a0, s32 a1);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern u8 guess_g_BoxHitNormalX[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

void func_801E5B3C(Unkstruct_801202A0 *a0) {
    s32 s1 = (s32)a0->unk64;
    s32 s0 = a0->unkCC.val;
    s16 sp[3];
    if (*(s16 *)(s1 + 0x36) != a0->unkFC.s) {
        func_801439C0((void *)a0);
        return;
    }
    sp[0] = *(u32 *)(*(s32 *)(s1 + 0x20) + 0x68);
    sp[1] = *(u32 *)(*(s32 *)(s1 + 0x20) + 0x6C) - 0x10;
    sp[2] = *(u32 *)(*(s32 *)(s1 + 0x20) + 0x70);
    if (func_80134510((s32)&sp[0]) == 0) {
        CAST_WIDTH(s32, s0, 4) = CAST_WIDTH(s32, s0, 4) | 0x80000000;
        return;
    }
    ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = sp[0];
    ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = sp[1];
    CAST_ALIAS(s16, s0, 0xC) = sp[2];
    CAST_WIDTH(s32, s0, 4) = CAST_WIDTH(s32, s0, 4) & 0x7FFFFFFF;
    CAST_ALIAS(s16, s0, 0x10) = ratan2(guess_g_BoxHitNormalZ, guess_g_BoxHitNormalY) + 0x400;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk12.u = ratan2(*(s16 *)guess_g_BoxHitNormalX, guess_g_BoxHitNormalY);
    CAST_WIDTH(s16, s0, 0x14) = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x12) + 0x200;
}




void func_801E5C6C(Unkstruct_80126B58 *a0) {

    extern void (*D_801E66BC[])(void);
    D_801E66BC[a0->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void func_8001CB6C(u8 *a0, s32 a1, s32 a2, s32 a3);
extern u8 D_801921F8;

void func_801E5CA8(int param_1) {
    int iVar3;
    u16 uVar2;
    s16 sVar1;

    iVar3 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (iVar3 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        uVar2 = ((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk36.u;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = iVar3;
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = uVar2;
        func_8001CB6C((u8 *)iVar3, (s32)&D_801921F8, 0x250, 0x1A0);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk4.s = 0x60000000;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk24.b.unk27.u = 0x14;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unk8.u = *(u32 *)(((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk20.val + 0x68);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkA.u = *(u32 *)(((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk20.val + 0x6C);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkC.u = *(u32 *)(((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk20.val + 0x70);
        sVar1 = ((Unkstruct_801202A0 *)param_1)->unk70.s;
        if (sVar1 != 0) {
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar1;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar1;
        } else {
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = 0x2000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = 0x2000;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 1;
    }
}


INCLUDE_RODATA("asm/md_SC02_009/nonmatchings/md_SC02_009", D_801E4C60);
