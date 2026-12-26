#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 D_801D0B7C;

void func_8017F8B8(s32 a0)
{
    s32 s0 = a0;

    switch ((s16)(((Unkstruct_801202A0 *)s0)->unkFE.u - 0x2E)) {
        case 6:
            func_8017F958(0);
            break;
        case 0:
        case 4:
            func_8017F958(1);
            break;
        case 2:
            func_8017F958(2);
            break;
        case 0x2A:
            ((Unkstruct_801202A0 *)s0)->unkFE.u = 0;
            break;
    }
    ((Unkstruct_801202A0 *)s0)->unkFE.u = ((Unkstruct_801202A0 *)s0)->unkFE.u + 1;
}


void func_8017F958(s32 a0)
{
    s16 sp[4];

    sp[0] = *(u16 *)((u8 *)D_8018659C + a0 * 4);
    sp[1] = *(u16 *)((u8 *)D_8018659E + a0 * 4);
    sp[2] = 0xC;
    sp[3] = 0x28;
    MoveImage(&sp[0], 0x2C0, 0x100);
}

extern u16 aD_801D0630[] __asm__("D_801D0630");
extern u16 aD_801D0660[] __asm__("D_801D0660");
extern u16 aD_801D0662[] __asm__("D_801D0662");

extern CVECTOR aD_801CE7A4[] __asm__("D_801CE7A4");

void func_8017F9B4(void *arg0) {
    void *s1 = arg0;
    void *s0 = D_801D0620;
    s32 off1;
    s32 off2;

    guess_InitObjectKind6(((Unkstruct_8011DB30 *)s1)->unk20.val, s0);
    guess_BuildCircle12Points(s0, 0x40);

    for (off1 = 0, off2 = 0; off1 < 0x30; off1 += 8, off2 += 4) {
        do { *(s16 *)((u8 *)aD_801D0660 + off2) = (s16)(*(u16 *)((u8 *)aD_801D0630 + off1)) >> 3; } while (0);
        *(s16 *)((u8 *)aD_801D0662 + off2) = (s16)(*(u16 *)((u8 *)D_801D0632 + off1)) >> 3;
    }

    *(CVECTOR *)D_801D0620 = *(CVECTOR *)D_801865A8;
    D_801D0624[0] = aD_801CE7A4[0];

    ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk4.u |= 0x50000000;
    ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk18.w.unk18.u = 0x800;
    ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk18.w.unk1A.u = 0x800;
    ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk2C.u = 0xC040;

    ((Unkstruct_8011DB30 *)s1)->unk1C.s = 4;
    ((Unkstruct_8011DB30 *)s1)->unk2C.i.lo.u = 0;
    ((Unkstruct_8011DB30 *)s1)->unk2C.i.hi.u = 0;
    ((Unkstruct_8011DB30 *)s1)->unk2.u += 1;
}

#define SHARED_FN func_8017FAFC
#include "../shared/ov/cls_b04b49452f54.h"
#undef SHARED_FN

void func_8017FB38(s32 param_1)
{
    s16 t;

    if (*(s16 *)(param_1 + 0x2E) == 0) {
        t = CAST_SIGN(s16, param_1, 0x2C);
        if (t < 0x60) {
            t = t + 0x20;
            ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u = t;
            if (t >= 0x60) {
                *(u16 *)(param_1 + 0x2E) = *(u16 *)(param_1 + 0x2E) + 1;
            }
        }
    } else {
        t = CAST_SIGN(s16, param_1, 0x2C);
        if (t == 0) {
            return;
        }
        t = t - 0x10;
        ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u = t;
        if (t < 0) {
            ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u = 0;
        }
    }

    if (CAST_SIGN(s16, param_1, 0x2C) != 0) {
        func_80016450(CAST_SIGN(s16, param_1, 0x2C) & 0xFF, 1);
    }
}

void func_8017FBE8(void *arg0) {
    s32 mode = ((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.s;
    u8 *s0 = (u8 *)D_801D0678 + (mode << 6);
    switch (mode) {
    case 0:
        guess_InitObjectKind6(((Unkstruct_8011DB30 *)arg0)->unk20.val, s0);
        guess_BuildCircle12Points(s0, 0x80);
        *(CVECTOR *)s0 = D_801CE7A4[0];
        *(CVECTOR *)(s0 + 4) = D_801CE7A4[0];
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk4.u |= 0x60000000;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk18.w.unk18.u = 0;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk2C.u = 0xC040;
        ((Unkstruct_8011DB30 *)arg0)->unk2C.i.hi.u = 1;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 2;
        ((Unkstruct_8011DB30 *)arg0)->unk2.u = 1;
        break;
    case 1:
        guess_InitObjectKind6(((Unkstruct_8011DB30 *)arg0)->unk20.val, s0);
        guess_BuildCircle12Points(s0, 0x40);
        *(CVECTOR *)s0 = D_801CE7A4[0];
        *(CVECTOR *)(s0 + 4) = D_801CE7A4[0];
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk4.u |= 0x50000000;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk18.w.unk18.u = 0;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk2C.u = 0xC040;
        ((Unkstruct_8011DB30 *)arg0)->unk2.u = 3;
        break;
    case 2:
        guess_InitObjectKind6(((Unkstruct_8011DB30 *)arg0)->unk20.val, s0);
        guess_BuildCircle12Points(s0, 0x80);
        *(CVECTOR *)s0 = D_801CE7A4[0];
        *(CVECTOR *)(s0 + 4) = ((CVECTOR *)&D_801865C0)[0];
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk4.u |= 0x50000000;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk18.w.unk18.u = 0;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk2C.u = 0xC040;
        ((Unkstruct_8011DB30 *)arg0)->unk2.u = 4;
        break;
    }
}

#define SHARED_FN func_8017FE20
#include "../shared/ov/cls_f1de49ff98ed.h"
#undef SHARED_FN

void func_8017FE5C(void *a0) {
    s32 s0 = (s32)a0;
    Unkstruct_8011DB30 *obj;

    obj = func_80132EF4((void *)s0, 0x77);
    if (obj != 0) {
        obj->unk2C.i.lo.u = 1;
        obj->unk34.val.s = s0;
    }
}

void func_8017FE9C(void *a0) {
    struct { s16 x; s16 y; s16 z; } sp;
    u8 *rec;

    sp.x = *(u16 *)((u8 *)a0 + 0x6);
    sp.y = *(u16 *)((u8 *)a0 + 0xA);
    sp.z = *(u16 *)((u8 *)a0 + 0xE);
    rec = func_801290DC(0x77, &sp);
    if (rec != NULL) {
        ((Unkstruct_8011DB30 *)rec)->unk2C.i.lo.u = 2;
    }
}

void func_8017FEEC(void *a0)
{
    s32 ret;
    s32 t;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C2C4(ret);

    ((Unkstruct_801202A0 *)a0)->unkFE.s = *(u16 *)((u8 *)&D_801865D8 + (((Unkstruct_801202A0 *)a0)->unk70.s << 3)) & 0xFF00;
    t = *(u16 *)((u8 *)&D_801865D8 + (((Unkstruct_801202A0 *)a0)->unk70.s << 3)) & 0x7;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk102 = t;
    ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)((u8 *)&D_801866C8 + (t << 4))) | 0x40000000;

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = *(u16 *)((u8 *)&D_801865DA + (((Unkstruct_801202A0 *)a0)->unk70.s << 3));
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)((u8 *)&D_801865DC + (((Unkstruct_801202A0 *)a0)->unk70.s << 3));
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk10.u = *(u16 *)((u8 *)&D_801865DE + (((Unkstruct_801202A0 *)a0)->unk70.s << 3)) & 0xFF0;
    ((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = *(s16 *)((u8 *)&D_80186728 + (((Unkstruct_801202A0 *)a0)->unk70.s << 1));
    func_8012AD50(a0);
}

void func_8018000C(s32 arg0) {
    func_8012AD44((s32 *)arg0, 2);
    func_8013C9C4(D_80182DD8);
    ((Unkstruct_801202A0 *)arg0)->extD.kcls_e0c08fca20f2.unk106 = *(u16 *)(D_801867A0 + ((Unkstruct_801202A0 *)arg0)->unk70.s * 2);
    guess_RequestSound(0xB75, 0);
}


#include "common.h"

void func_8018006C(void *a0) {
    struct { s16 x; s16 y; s16 z; } sp;
    s32 idx;
    u16 y;

    if (CAST_SIGN(s16, (u8 *)a0, 0xE) - 0x80 < ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.s) {
        func_8017DF94(((Unkstruct_801202A0 *)a0)->unk70.s, (s16 *)&sp, 0);
        func_801805C0(a0, ((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk102);
        guess_FreeActor(a0);
        return;
    }
    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    if (((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk100 >= 0x400) {
        if ((s16)y < -0x1FF) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = y + 8;
        } else {
            func_8017DF94(idx, (s16 *)&sp, 0);
            guess_FreeActor(a0);
            return;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk100 = ((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk100 + 0x10;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rsin(((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk100) >> 9);
    }
    if (((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk106 != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk106 = ((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk106 - 1;
        if ((((Unkstruct_801202A0 *)a0)->extD.kcls_e0c08fca20f2.unk106 & 3) == 0) {
            func_80180200(a0);
        }
    }
    func_801802E4(a0);
    sp.z = 0;
    sp.x = 0;
    sp.y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - *(u16 *)((u8 *)&D_801865DA + (((Unkstruct_801202A0 *)a0)->unk70.s << 3));
    func_8017DF94(((Unkstruct_801202A0 *)a0)->unk70.s, (s16 *)&sp, 1);
    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
}

#define SHARED_FN func_801801C4
#include "../shared/ov/cls_e0c08fca20f2.h"
#undef SHARED_FN

void func_80180200(void *a0) {
    struct { s16 x; s16 y; s16 z; } sp;
    s32 var_s1;
    s32 i;
    s32 ret;

    var_s1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + D_80186764[((Unkstruct_801202A0 *)a0)->unk70.s];
    i = 0;
    while (i < 3) {
        ret = rand();
        sp.x = (((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 0x80) - (ret & 0x1F);
        sp.y = var_s1;
        if (((Unkstruct_801202A0 *)a0)->extD.kSC07_000_80180200.unk102 == 1) {
            sp.z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + 0x80;
        } else {
            sp.z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + 0xC0;
        }
        KR_AS(void, func_801803F0)(a0, &sp);
        ret = rand();
        i++;
        sp.x = (((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 0x80) + (ret & 0x1F);
        KR_AS(void, func_801803F0)(a0, &sp);
        var_s1 += 0x20;
    }
}


extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
void func_801802E4(void *a0) {
    struct { s16 x; s16 y; s16 z; } sp;

    sp.x = (((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 0x100) - (rand() & 0x1F);
    sp.y = guess_g_PlayerPosY + 0xB0;
    if ((s16)(guess_g_PlayerPosY + 0xB0) < ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s) {
        sp.y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    }
    if (((Unkstruct_801202A0 *)a0)->extD.kSC07_000_801801C4.unk102 == 1) {
        sp.z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() % 0xC0) - 0x60;
    } else {
        sp.z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() % 0x140) - 0xA0;
    }
    KR_AS(void, func_801803F0)(a0, &sp);
}

void func_801803F0() {
    u8 *rec;
    s32 r;

    rec = KR_AS(u8 *, func_801290DC)(0x22);
    if (rec != NULL) {
        ((Unkstruct_8011DB30 *)rec)->unk34.val.s = 0x4000;
        r = rand();
        *(s32 *)(rec + 0x14) = -((r & 0x3FF0 | 0x8000) << 4);
    }
}

void func_80180440(s32 arg0) {
    s32 i;

    for (i = 0; i < 30; i++) {
        guess_SpawnActor(0x3a5, i, arg0);
    }
}

void func_80180490(void *a0) {
    s32 ret;
    s16 idx;
    s32 *p0, *p1;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, (u8 *)a0, 0x70) >> 8) & 7;
    ((Unkstruct_801202A0 *)a0)->unk70.s = CAST_SIGN(u16, (u8 *)a0, 0x70) & 0xF;
    idx = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    p0 = D_80186800[idx];
    p1 = D_80186810[idx];
    p1[((Unkstruct_801202A0 *)a0)->unk70.s * 2] = p0[((Unkstruct_801202A0 *)a0)->unk70.s];
    p1[((Unkstruct_801202A0 *)a0)->unk70.s * 2 + 1] = 0;
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, &p1[((Unkstruct_801202A0 *)a0)->unk70.s * 2]);

    ((Unkstruct_801202A0 *)a0)->extD.kSC07_000_80180584.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC07_000_80180584.unk108 = rand() & 0xF0;
    guess_ClearVelocityAndSetGravity(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    func_8012AD50(a0);
}

void func_80180584(void *a0) {
    D_80186840[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_801805C0(s32 arg0, s32 arg1) {
    s32 idx;
    s32 i;
    s32 rec;
    char *base;

    idx = D_801867E8[arg1];
    base = (char *)D_80186830[idx];
    for (i = 0; i < D_80186820[idx]; i++) {
        rec = (s32)guess_SpawnActor(0x3C4, (idx << 8) + i, arg0);
        if (rec != 0) {
            func_8018091C((void *)rec, base + i * 0xC);
            ((Unkstruct_801202A0 *)rec)->unk8.i.hi.u += ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - D_80186848[idx];
            ((Unkstruct_801202A0 *)rec)->unkC.i.hi.u += ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - D_80186850[idx];
            func_80180704((void *)rec);
            func_80180790(rec);
        }
    }
    guess_RequestSound(0xC02, 0);
}

void func_80180704(void *a0) {
    s32 v0;

    CAST_WIDTH(s32, (u8 *)a0, 0x10) = (CAST_SIGN(s16, (u8 *)a0, 6) - ((Unkstruct_801202A0 *)a0)->unk64->unk4.i.hi.s) << 11;
    ((Unkstruct_801202A0 *)a0)->unk14.val = ((CAST_SIGN(s16, (u8 *)a0, 0xA) - ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.s) << 10) - 0x200000;
    v0 = rand() & 0xFF;
    CAST_WIDTH(s32, (u8 *)a0, 0x18) = ((CAST_SIGN(s16, (u8 *)a0, 0xE) - ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.s) + v0 - 0x80) << 12;
}

void func_80180790(s32 self) {
    Unkstruct_8011DB30 *obj;
    char *prim;

    obj = func_80132EF4(self, 0x22);
    if (obj != 0) {
        prim = *(char **)((u8 *)obj + 0x20);
        obj->unk34.val.s = 0x7002;
        *(u16 *)(prim + 0x2C) = 0xC020;
        obj->unk10.val.s = (CAST_WIDTH(s32, self, 0x10) >> 2) * 3;
        obj->unk14.val.s = ((Unkstruct_801202A0 *)self)->unk14.val >> 2;
        obj->unk18.val.s = (CAST_WIDTH(s32, self, 0x18) >> 2) * 3;
    }
}

void func_80180818(void *a0) {
    D_80186858[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180854(void)
{
    Unkstruct_801202A0 *s0;
    s32 s1;
    s32 s2;
    Unkstruct_8011DB30 *v1;

    s1 = 0;
    s2 = 0;
    do {
        s0 = guess_SpawnActor(0x3A3, s1, 0);
        if (s0 != 0) {
            func_8018091C(s0, D_801ADEA0 + s2);
            func_8018096C(s0);
            v1 = func_80132EF4(s0, 0x22);
            if (v1 != 0) {
                v1->unk34.val.s = 0x7002;
                v1->unk10.val.s = s0->unk10.val >> 2;
                v1->unk14.val.s = s0->unk14.val >> 2;
                v1->unk18.val.s = s0->unk18.val >> 2;
            }
        }
        s1++;
        s2 += 0xC;
    } while (s1 < 0xE);
}




void func_8018091C(void *a0, void *a1) {
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)((s32)a1 + 0x0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = *(u16 *)((s32)a1 + 0x2);
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)((s32)a1 + 0x4);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = *(u16 *)((s32)a1 + 0x6);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)((s32)a1 + 0x8);
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = *(u16 *)((s32)a1 + 0xA);
}


void func_8018096C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk10.val = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s << 13;
    ((Unkstruct_801202A0 *)a0)->unk14.val = (((Unkstruct_801202A0 *)a0)->unk8.i.hi.s + 0x400) << 13;
    ((Unkstruct_801202A0 *)a0)->unk18.val = (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s - 0x180) * 3 << 13;
}


#include "common.h"

void func_801809A4(void *a0) {
    s32 ret;
    s32 p;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(ret, (s32)&D_801B9C88);

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk2C.u |= 0x10;
    func_8017F888((s32 *)a0, (s32 *)&D_80186550);

    func_80143970((s32)a0);

    guess_StartActorSequence(a0, &D_801BCCAC);

    func_8017F4F8(0);

    func_8017EE40((s32)a0);
}


void func_80180A3C(s32 a0) {
    guess_ApplyAccelAndVelocity(a0);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = CAST_SIGN(u32, a0, 0x1C) + 1;
    if ((CAST_SIGN(u32, a0, 0x1C) & 7) == 0) {
        func_8017F3FC(a0);
    }

    if (CAST_SIGN(s16, a0, 0xE) >= 0x361) {
        func_8017EE8C(a0);
    }
}


extern s16 D_801D0B7C;
void func_80180AA4(void *a0) {
    s32 a1;
    s32 v1;
    short v;
    a1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v = ((RenderHead *)a1)->unk10.w.unk12.s;
    if (v != 0) {
        ((RenderHead *)a1)->unk10.w.unk12.s = v - 0x100;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        if (((RenderHead *)v1)->unk10.w.unk12.s < 0) {
            ((RenderHead *)v1)->unk10.w.unk12.s = 0;
        }
        if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s == 0) {
            D_801D0B7C = 1;
        }
    } else {
        if (*(u16 *)&D_801D0B7C == 2) {
            KR_AS(void, func_8017EEC0)();
        }
    }
}


void func_80180B3C(s32 a0)
{
    extern s16 D_801D0B7C;

    if ((*(u16 *)&D_801D0B7C) == 4) {
        ((void (*)())func_8017F098)();
    }
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) = func_8012B8A4((s16 *)a0);
    func_8017F464(a0);
}

extern s16 D_801D0B7C;

void func_80180B90(s32 ent) {
    s16 t;

    switch (((Unkstruct_801202A0 *)ent)->unk34.u) {
    case 0:
        t = *(s16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12);
        if (t != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk10.w.unk12.u = t - 0x100;
            if (*(s16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12) < 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk10.w.unk12.u = 0;
            }
            if (*(s16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12) != 0) {
                break;
            }
        }
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        break;
    case 1:
        func_80142414(ent, -0xA0);
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        break;
    case 2:
        break;
    }
    if (*(u16 *)&D_801D0B7C == 6) {
        func_8017F0D0(ent);
    }
}


#include "common.h"

extern void D_80186584;

void func_80180C68(void *a0) {
    s32 ret;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(ret, (s32)&D_801C0DEC);
    guess_StartActorSequence(a0, &D_801CC230);
    func_8017F888((s32 *)a0, (s32 *)&D_80186584);
    guess_SetGameFlag(0x135, 0);
    func_8012AD50(a0);
}


extern s16 D_801D0B7C;

void func_80180CEC(s32 a0) {
    s32 s0 = a0;
    s32 v1, v0;

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = func_8012B8A4((s16 *)s0);

    v1 = ((Unkstruct_801202A0 *)s0)->unk34.u;
    if (v1 != 1) {
        if (v1 < 2) {
            if (v1 == 0) {
                if ((guess_TestGameFlag(0x135) & 0xFF) != 0) {
                    guess_StartActorSequence(s0, D_801CC8D8);
                    v0 = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
                    ((Unkstruct_801202A0 *)s0)->unk34.u = v0;
                }
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)s0)->unk94.s == 0) {
            ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
            v0 = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)s0)->unk34.u = v0;
        }
    }

    if (*(u16 *)&D_801D0B7C == 4) {
        func_8017F554(s0);
    }
    func_8017F8B8(s0);
}


extern s16 D_801D0B7C;

void func_80180DB4(s32 ent) {
    s16 t;

    switch (((Unkstruct_801202A0 *)ent)->unk34.u) {
    case 0:
        t = *(s16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12);
        if (t != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk10.w.unk12.u = t - 0x100;
            if (*(s16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12) < 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk10.w.unk12.u = 0;
            }
            if (*(s16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12) != 0) {
                break;
            }
        }
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        break;
    case 1:
        func_80142414(ent, -0x80);
        ((Unkstruct_801202A0 *)ent)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        break;
    case 2:
        if (guess_TickWaitTimer(ent) == 0) {
            break;
        }
        func_8017FE5C(ent);
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        break;
    }
    if (*(u16 *)&D_801D0B7C == 5) {
        func_8017F59C(ent);
    }
}

extern SVECTOR D_801D0630[];
extern DVECTOR D_801D0660[];
extern DVECTOR D_801D0662[];

void func_80180ED0(s32 arg0) {
    s32 a3 = arg0;
    s32 i;
    register s32 a1 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus10) wall:loop-iv

    if (((Unkstruct_8011DB30 *)a3)->unk1C.s != 0) {
        (((Unkstruct_8011DB30 *)a3)->unk1C.s)--;
        for (i = 0, a1 = (s32)D_801D0630; i < 12; i += 2) {
            *(u16 *)(a1 + 0) += D_801D0660[i >> 1].vx;
            *(u16 *)(a1 + 2) += D_801D0662[i >> 1].vx;
            a1 += 8;
        }
        *(u16 *)(((Unkstruct_8011DB30 *)a3)->unk20.val + 0x18) += 0x200;
        *(u16 *)(((Unkstruct_8011DB30 *)a3)->unk20.val + 0x1A) += 0x200;
    } else {
        ((Unkstruct_8011DB30 *)a3)->unk1C.s = 4;
        ((Unkstruct_8011DB30 *)a3)->unk2.u += 1;
    }
    func_8017FB38(a3);
}


#include "common.h"

void func_80180FA8(void *a0) {
    s32 s0 = (s32)a0;
    void *ptr;
    s32 v0;

    do { v0 = ((Unkstruct_8011DB30 *)s0)->unk1C.s; } while (0);
    v0 = v0 - 1;
    ((Unkstruct_8011DB30 *)s0)->unk1C.s = v0;
    if (v0 == 0) {
        func_801292C8((u8 *)s0);
    }

    D_801D0620[0] -= D_801865A8[0] >> 2;
    D_801D0620[1] -= D_801865A9 >> 2;
    D_801D0620[2] -= D_801865AA >> 2;

    ptr = CAST_SIGN(void *, s0, 0x20);
    ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.u += 0x200;

    ptr = CAST_SIGN(void *, s0, 0x20);
    ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.u += 0x200;

    func_8017FB38(s0);
}


void func_8018107C(s32 arg0)
{

    u8 *dst;
    s16 t18;
    s16 t2e;
    s32 cnt;

    dst = &D_801D0678[((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.s << 6];
    t18 = ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk18.s;
    if (t18 < 0xC00) {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk18.s = t18 + 0x180;
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk1A.u += 0x200;
        dst[0] += D_801865B8 >> 3;
        dst[1] += D_801865B9 >> 3;
        dst[2] += D_801865BA >> 3;
    } else {
        ((Unkstruct_8011DB30 *)arg0)->unk2.u += 1;
    }
    t2e = ((Unkstruct_8011DB30 *)arg0)->unk2C.i.hi.s;
    if (t2e != 0) {
        cnt = ((Unkstruct_8011DB30 *)arg0)->unk1C.s;
        if (cnt != 0) {
            ((Unkstruct_8011DB30 *)arg0)->unk1C.s = cnt - 1;
        } else {
            ((Unkstruct_8011DB30 *)arg0)->unk2C.i.hi.s = t2e - 1;
            func_8017FE9C((void *)arg0);
        }
    }
}

void func_80181174(u8 *a1) {
    u8 *a0;
    u8 *a2;
    u8 *a3;
    a0 = (u8*)D_801D0678 + (CAST_SIGN(s16, a1, 0x2C) << 6);
    a3 = CAST_SIGN(u8 *, a1, 0x20);
    if (CAST_SIGN(s16, a3, 0x18) != 0) {
        ((Unkstruct_800B5BD8 *)a3)->head.unk18.w.unk18.u = CAST_SIGN(s16, a3, 0x18) - 0x180;
        ((Unkstruct_800B5BD8 *)*(u8 **)(a1 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)*(u8 **)(a1 + 0x20))->head.unk18.w.unk1A.u - 0x200;
        *(u8*)(a0 + 0) = *(u8*)(a0 + 0) - (D_801865B8 >> 3);
        *(u8*)(a0 + 1) = *(u8*)(a0 + 1) - (D_801865B9 >> 3);
        *(u8*)(a0 + 2) = *(u8*)(a0 + 2) - (D_801865BA >> 3);
    } else {
        func_801292C8(a1);
    }
}

void func_80181228(void *a0) {
    u8 *p;
    s32 a1;
    s32 v1;
    s16 v;

    p = &D_801D0678[CAST_SIGN(s16, (s32)a0, 0x2C) * 0x40];
    a1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    v = CAST_SIGN(s16, a1, 0x18);
    if (v < 0x1000) {
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = v + 0x200;
        v1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
        ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u += 0x300;
        p[0] += D_801865BC >> 3;
        p[1] += D_801865BD >> 3;
        p[2] += D_801865BE >> 3;
    }
    if (CAST_WIDTH(s32, (s32)a0, 0x34) != 0) {
        func_80129350((s32)a0, CAST_WIDTH(s32, (s32)a0, 0x34));
        ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u -= 0x20;
    }
}

void func_80181304(u8 *a1) {
    u8 *a0;
    u8 *a2;
    a0 = (u8*)D_801D0678 + (CAST_SIGN(s16, a1, 0x2C) << 6);
    a2 = CAST_SIGN(u8 *, a1, 0x20);
    if (CAST_SIGN(s16, a2, 0x18) < 0x1400) {
        ((Unkstruct_800B5BD8 *)a2)->head.unk18.w.unk18.u = CAST_SIGN(s16, a2, 0x18) + 0x280;
        ((Unkstruct_800B5BD8 *)*(u8 **)(a1 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)*(u8 **)(a1 + 0x20))->head.unk18.w.unk1A.u + 0x3C0;
        *(u16*)(CAST_SIGN(u8 *, a1, 0x20) + 0x1E) = *(u16*)(CAST_SIGN(u8 *, a1, 0x20) + 0x1E) + 0x100;
        *(u8*)(a0 + 4) = *(u8*)(a0 + 4) - (D_801865C0 >> 3);
        *(u8*)(a0 + 5) = *(u8*)(a0 + 5) - (D_801865C1 >> 3);
        *(u8*)(a0 + 6) = *(u8*)(a0 + 6) - (D_801865C2 >> 3);
    } else {
        func_801292C8(a1);
    }
}

void func_801813D4(s32 a0)
{
    s32 s0 = a0;

    switch (((Unkstruct_801202A0 *)s0)->unkFE.s) {
    case 0:
        if (((Unkstruct_801202A0 *)s0)->extD.kcls_e0c08fca20f2.unk104 == 0) {
            if ((((Unkstruct_801202A0 *)s0)->unk74 != 0) ||
                ((s16)(guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u) >= 0xC1)) {
                ((Unkstruct_801202A0 *)s0)->extD.kcls_e0c08fca20f2.unk104 = 1;
            }
        } else if (guess_TickWaitTimer(s0) != 0) {
            ((void (*)())func_8018000C)(s0);
        }
        break;
    case 0x100:
        if ((D_801D0BB8 & 2) != 0) {
            if (guess_TickWaitTimer(s0) != 0) {
                ((void (*)())func_8018000C)(s0);
            }
        }
        break;
    }
    if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
        func_8012E014(s0);
    }
}


void func_801814B0(s32 param)
{

    if (guess_TickWaitTimer(param) != 0) {
        guess_FreeActor((void *)param);
    } else {
        guess_ApplyAccelAndVelocity(param);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, param, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param)->unk20.p + 0x14) += ((Unkstruct_801202A0 *)param)->extD.kSC07_000_80180584.unk108;
    }
}

void func_80181528(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk20.p = guess_AllocModelObject();
    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    *(s32 *)((s8 *)D_801D0900 + (((Unkstruct_801202A0 *)a0)->unk70.s << 3)) =
        D_801ADE64[((Unkstruct_801202A0 *)a0)->unk70.s];
    *(s32 *)((s8 *)D_801D0904 + (((Unkstruct_801202A0 *)a0)->unk70.s << 3)) = 0;
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                  (s32)((s8 *)D_801D0900 + (((Unkstruct_801202A0 *)a0)->unk70.s << 3)));

    ((Unkstruct_801202A0 *)a0)->extD.kSC07_000_80180818.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC07_000_80180818.unk108 = rand() & 0xF0;
    guess_ClearVelocityAndSetGravity(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    func_8012AD50(a0);
}

void func_801815F8(s32 param) {
    if (guess_TickWaitTimer(param) != 0) {
        guess_FreeActor((void *)param);
    } else {
        guess_ApplyAccelAndVelocity(param);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, param, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param)->unk20.p + 0x14) += ((Unkstruct_801202A0 *)param)->extD.kSC07_000_80180818.unk108;
    }
}

void func_80181670(void *a0) {
    D_80186860[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_801816AC
#include "../shared/ov/cls_65c892e09b07.h"
#undef SHARED_FN


void func_801816D8(void)
{
    s32 *base;
    u16 arr[2];
    s32 t1;

    base = (s32 *)guess_g_ActiveCamera;

    t1 = (*(base + 0x13) + 0x800) * 120 / 1024;
    arr[1] = t1;
    if ((s16)t1 < 0) {
        arr[1] = 0;
    }

    arr[0] = (s16)((s32 (*)(void))func_8012A758)() * 320 / 4096;
    arr[0] -= *(base + 0x14) >> 4;
    D_800B9AB8[0] = arr[0];
    D_800B9ABA[0] = arr[1];
}


void func_80181790(void) {

    s16 *p = &D_801D0A84;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_801817B4 — cookbook §71 (sibling-first).
 * func_80181854 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_80181854(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_80181970 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */

void func_801817B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_801817B4 sp10;
    s32 i;
    s32 ang;

    func_80181854(arg0, 0x1000, 0);
    sp10.vx = ((DVECTOR *)arg3)->vx;
    sp10.vz = ((DVECTOR *)arg3)->vy;
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_80181970(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}

    void func_80181854(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        D_801D0A7C = (u16)((Unkstruct_80181854_2 *)arg0)->vx;
        D_801D0A7E = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_801D0A80 = arg1;
        D_801D0A82 = arg2;
    }

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80181884(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D0A7C = sxy[0];
    D_801D0A7E = sxy[1];
}

    void func_801818FC(s32 arg0) {
        *(s16 *)((s32)&D_801D0A82 + 0x0) += arg0;
    }


void func_80181918(s32 arg0, s32 arg1, s32 arg2) {
    s32 idx;

    idx = func_80181A44();
    if (idx >= 0) {
        func_80181970(idx, arg0, arg1, arg2);
    }
}



/* func_80181970 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_80181970 itself — the TU prototypes it at L3570 as
 *     `extern void func_80181970(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_80181970") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801D0A84 / rand — declared VERBATIM as the TU already has them
 *     (D_801D0A84: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_80181970");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D0A84);

    ((Unkstruct_80181970 *)s1)->unk0 = (u16)((Unkstruct_80181970_2 *)a1)->vx;

    *(B4_80181970 *)((u8 *)s1 + 6) = *(B4_80181970 *)a2;
    ((Unkstruct_80181970 *)s1)->unk9 = 0;

    *(B4_80181970 *)((u8 *)s1 + 10) = *(B4_80181970 *)a3;
    ((Unkstruct_80181970 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = (u16)((Unkstruct_80181970_2 *)a1)->vy;
    ((Unkstruct_80181970 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((Unkstruct_80181970_2 *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_80181970 *)s1)->unk4.u = (s16)v0;

    v0 = ((Unkstruct_80181970_2 *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_80181970 *)s1)->unk4.u;
        ((Unkstruct_80181970 *)s1)->unk9 = 1;
        ((Unkstruct_80181970 *)s1)->unk4.u = 0;
        ((Unkstruct_80181970 *)s1)->unkD = (u8)v1;
    }
}




s32 func_80181A44(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D0A84 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_80181A80(s32 a0, s32 a1) {

    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D0A84);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_80181ACC — 16-entry table walk, stride 0xE, over D_801D0A84.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801D0A84; s16 *p = &D_801D0A84; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

void func_80181ACC(void) {

    s16 *p = &D_801D0A84;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_80181BA8(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_80181BA8 — draws one entry of the 16-slot D_801D0A84 particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_80181BA8.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_801D0A82` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a second SET
 *           from a zero-byte dead `__asm__ __volatile__("" : "=r"(pv));` at the
 *           end of the function (sched.md S2: a plain C reassignment does not
 *           work, cse/flow removes it; reusing one local across BOTH addPrim
 *           halves does kill the boost but makes `pv` a 2-death GLOBAL allocno
 *           that loses $v1, §136).  With the boost dead, sched1 emits the
 *           target order exactly (proved with -fno-schedule-insns2).
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11; dropping the dead `pv` asm — 11.  Two pins are the minimum
 *      found.
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801D0A7C/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801D0A80, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_80181BA8 is byte-identical.
 */

void func_80181BA8(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Blk32_8018AA98_80181BA8 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801D0A84);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_801D0A82;
    bx = (u16)D_801D0A7C;
    by = (u16)D_801D0A7E;
    RotMatrixZ(ang, mp);

    ((VECTOR *)v)->vz = D_801D0A80;
    v[1] = ((VECTOR *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80181970 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80181970 *)ent)->unk2.s - (((s32)((Unkstruct_80181970 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv &= 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80181E6C(void) {

    s16 *p = &D_801D097C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}

void func_80181E90(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80181EB8((s32)pv);
}



/* func_80181EB8 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801CE7A8 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_80181F40 arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_80181F40 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801CE7A8 appears nowhere else in the TU.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80181EB8(s32 a0) {
    u16 sxy[4];
    s32 pv[4];

    *(CVECTOR *)pv = D_801CE7A8;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_80181F40(sxy, pv, 0x10, 0x18);
}

extern void func_801820E0(s32 a0, s16 a1, u16 a2);

void func_80181F40(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_80181FAC(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_801820E0(i, j, arg3);
    }
}





void func_80181FAC(void *a0, void *a1, s16 a2) {

    if (a0 != NULL) {
        D_801D0970 = ((DVECTOR *)a0)->vx;
        D_801D0972 = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801D0970 = 0;
        D_801D0972 = 0;
    }

    D_801D0978 = ((CVECTOR *)a1)->r;
    D_801D0979 = ((CVECTOR *)a1)->g;
    D_801D097A = ((CVECTOR *)a1)->b;
    D_801D0974 = (u32)a2 << 16;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018201C(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D0970 = sxy[0];
    D_801D0972 = sxy[1];
}

extern void func_801820E0(s32 a0, s16 a1, u16 a2);

void func_80182094(s32 a0, s32 a1) {
    s32 result = func_801821FC();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_801820E0(result, ext_a0, (u16)a1);
    }
}



/* func_801820E0 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801D097C.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801D097C : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801D0976 : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_801820E0(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_801820E0");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801D0976[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_801820E0 *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_801820E0 *)((s32)&D_801D097C + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_801D0976[0] * 64;
}




s32 func_801821FC(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D097C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_80182238 — the 16-slot particle/effect stepper over D_801D097C[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_801D097C uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

void func_80182238(void) {

    extern s16 D_801D0976;

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801D0976;
    p = &D_801D097C;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_8018234C(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_8018234C — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801D097C[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* 0x10-byte-stride record table at D_801D097C (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_8018234C(s32 a0) {

    extern u8 *D_800A5E60;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_8018234C *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_8018234C *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_8018234C *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_8018234C *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_8018234C *)q)->unk4.v0.unk4 = D_801D0978;
    ((Unkstruct_8018234C *)q)->unk4.v0.unk5 = D_801D0979;
    ((Unkstruct_8018234C *)q)->unk4.v0.unk6 = D_801D097A;

    p = (Rec_8018B23C_8018234C *)((s32)&D_801D097C + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801D0970;
    y = p->fC.i.hi + (u16)D_801D0972;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Rec_8018B23C *)p)->f2;
    scale[1] = ((Rec_8018B23C *)p)->f2;
    scale[2] = ((Rec_8018B23C *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((SVECTOR *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_8018234C *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_8018234C *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_8018234C *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_8018234C *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_8018234C *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_8018234C *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((SVECTOR *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_8018234C *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_8018234C *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_8018234C *bp = (Bidx_8018B23C_8018234C *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_8018234C *)q)->b.addr =
            ((PTag_8018B23C_8018234C *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_8018234C *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}






