#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_032.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_80181014 — ov_SC06_018 / ov_SC06_018_jr_8017C24C.  281 ins.
 *
 * §160g sibling-first: the head + the *15/16 + the 0x6000 tail are the byte-proven
 * shape from src/ov_SC06_024/ov_SC06_024_jr_80186F00.c:2820 (func_80186F00) and
 * src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:1696 (func_80131340).  This variant
 * switches on the u16 state at +0x34 through jtbl_801D3AC0 (6 entries, LAST entry
 * = 0x801866C0 = the epilogue) -> `case 5: break;` is load-bearing (§161a mirror:
 * maxval must be 5 so sltiu is against 6, not 5).
 */

extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_80181014(s32 a0) {
    s32 s1;
    Unkstruct_801202A0 *p;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_80181C98(a0);
        return;
    }

    if ((CAST_SIGN(u32, a0, 0xE0) & 8) &&
        (CAST_WIDTH(s32, a0, 0x10) != 0 || CAST_WIDTH(s32, a0, 0x18) != 0)) {
        func_8012DBD0(a0, 0x50,
                      *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800, 0x1D);
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        s1 = func_8012CBF4(a0);
        if (s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (s1 & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            if (CAST_SIGN(u8 *, a0, 0x90) == D_801BE1F8) {
                ((s32 (*)())func_80184C04)(a0, 0x9B8);
            }
            return;
        }
        if (s1 & 0x4000) {
            guess_ClearVelocityAndSetGravity(a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        }
        if (CAST_SIGN(u8, a0, 0xC1) != 0xB) {
            return;
        }
        if (((Unkstruct_801202A0 *)a0)->unk14.val < 0) {
            return;
        }
        func_80131E00(a0, 6);
        break;

    case 1:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        s1 = func_8012CBA4(a0);
        if (s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (s1 & 0x4000) {
            guess_ClearVelocityAndSetGravity(a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            return;
        }
        if (!(s1 & 0x6000)) {
            func_80131E00(a0, 0xD);
            return;
        }
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
            p = guess_SpawnActorType1C(a0, 1);
            if (p != 0) {
                p->unkCC.s->head.unk18.w.unk18.u = 0x6000;
                p->unkCC.s->head.unk18.w.unk1A.u = 0x6000;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
            return;
        }
        if (CAST_SIGN(u8 *, a0, 0x90) == D_801BE1F8) {
            ((s32 (*)())func_80184C04)(a0, 0x9B8);
        }
        if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
            func_80131E00(a0, 6);
        } else {
            func_80131C78(a0);
        }
        break;

    case 2:
        s1 = func_8012CBA4(a0);
        if (s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (s1 & 0x2000) {
            if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
                func_80131E00(a0, 6);
            } else {
                func_80131C78(a0);
            }
            return;
        }
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
            p = guess_SpawnActorType1C(a0, 1);
            if (p != 0) {
                p->unkCC.s->head.unk18.w.unk18.u = 0x6000;
                p->unkCC.s->head.unk18.w.unk1A.u = 0x6000;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x3D) {
            return;
        }
        func_80131E00(a0, 0xD);
        break;

    case 3:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        s1 = func_8012CBA4(a0);
        if (s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (!(s1 & 0x6000)) {
            func_80131E00(a0, 0xD);
            return;
        }
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
            p = guess_SpawnActorType1C(a0, 1);
            if (p != 0) {
                p->unkCC.s->head.unk18.w.unk18.u = 0x6000;
                p->unkCC.s->head.unk18.w.unk1A.u = 0x6000;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 5) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        {
            u16 t = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = t;
        }
        if (CAST_SIGN(u16, a0, 2) == 0xD) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        break;

    case 4:
        s1 = func_8012CBF4(a0);
        if (s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (!(s1 & 0x2000)) {
            return;
        }
        if (((Unkstruct_801202A0 *)a0)->unk98.s != 0) {
            return;
        }
        if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
            func_80131E00(a0, 6);
        } else {
            func_80131C78(a0);
        }
        break;

    case 5:
        break;
    }
}

extern s32 D_801A666C;

void func_80181478(s32 *a0) {
    s32 s0 = a0;
    s32 pad[2];
    KR_AS(void, func_80131B14)();
    guess_SetLocalVelocity(s0, (s32)&D_801A666C);
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    CAST_SIGN(u32, s0, 0xE0) |= 0x8;
    guess_StartActorSequence(s0, (void *)&(*(s32 *)D_801BE1F8));
    func_80182288(s0, 0);
}

void func_801814DC(param_1)
s32 param_1;
{
    guess_StartActorSequence(param_1, (void *)D_801A67EC[CAST_SIGN(u16, param_1, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
}

#define SHARED_FN func_80181528
#include "../shared/ov/cls_fed17b629198.h"
#undef SHARED_FN

void func_801815A4(s32 *a0) {
    s32 s0 = a0;
    u16 var;
    KR_AS(void, func_80131B14)();
    var = ((Unkstruct_801202A0 *)s0)->unk70.u;
    ((Unkstruct_801202A0 *)s0)->unk50.w.unk52.s = -0x30;
    guess_StartActorSequence(s0, (void *)D_801A66AC[var & 0xF]);
}

void func_801815F4(u8 *a0) {
    s32 c4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE0.u |= 0x28;
    c4 = ((Unkstruct_801202A0 *)a0)->unkC4;
    ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC06_018_80183A00.unkAE.u |= 1;
    ((Unkstruct_801202A0 *)a0)->unkC4 = c4 | 4;
    func_801816CC((s32)a0);
}

void func_80181638(s32 a0) {
    s32 s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    guess_HideObjectModel(s0);
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xA;
    func_80183DA4(s0, (CAST_SIGN(u16, s0, 0x70) & 0xF) + 2);
}

void func_80181680(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_801841F0(s0, 0x60, 0x0A);
    if (v0 != 0x1) {
        return;
    }
    func_80130D48(s0);
    func_80181C98(s0);
}

void func_801816CC(s32 a0) {
    s32 s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
    KR_AS(void, func_80131B14)();
    if ((CAST_WIDTH(u16, s0, 0x5E) == 9) || (CAST_WIDTH(u16, s0, 0x5E) == 0x1C)) {
        guess_SetLocalVelocity(s0, (s32)&D_801A67FC);
    } else {
        guess_SetLocalVelocity(s0, (s32)&D_801A680C);
    }
}

extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_80181738(s32 a0) {

    u16 sp10[4];
    s32 s1;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_80181C98(a0);
        return;
    }

    if (CAST_WIDTH(s32, a0, 0x10) != 0 || CAST_WIDTH(s32, a0, 0x18) != 0) {
        func_8012DBD0(a0, 0x50,
                      *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800, 0x1D);
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2.u) {
    case 0:
        func_80181B24(a0, (s32)&D_801A681C);
        ((Unkstruct_801202A0 *)a0)->unkC2.u += 1;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            func_80131E00(a0, 0xD);
            return;
        }
        s1 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_801A681C);
        if (s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (s1 & 0x4000) {
            guess_ClearVelocityAndSetGravity(a0);
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 4;
        } else if (s1 & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((s32 (*)())func_80184C04)(a0, 0x9B8);
        }
        break;

    case 2:
        {
            s32 s2;

            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
            if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
                func_80131E00(a0, 0xD);
                return;
            }
            s2 = ((Unkstruct_801202A0 *)a0)->unk14.val;
            s1 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_801A681C);
            if (s1 & 0x8000) {
                CAST_WIDTH(s32, a0, 0x18) = 0;
                CAST_WIDTH(s32, a0, 0x10) = 0;
            }
            if (s1 & 0x4000) {
                guess_ClearVelocityAndSetGravity(a0);
                ((Unkstruct_801202A0 *)a0)->unkC2.u = 4;
            } else if (s1 & 0x2000) {
                guess_SpawnActorType1C(a0, 1);
                ((Unkstruct_801202A0 *)a0)->unk14.val = (-s2) / 3;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
                ((Unkstruct_801202A0 *)a0)->unkC2.u = 3;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            }
        }
        break;

    case 3:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        if (((Unkstruct_801202A0 *)a0)->unkC3 & 1) {
            s1 = func_8012CBA4(a0);
            if (s1 & 0x8000) {
                CAST_WIDTH(s32, a0, 0x18) = 0;
                CAST_WIDTH(s32, a0, 0x10) = 0;
            }
            if (!(s1 & 0x6000)) {
                func_80131E00(a0, 0xD);
                return;
            }
        } else {
            s1 = func_8012CBF4(a0);
            if (s1 & 0x8000) {
                CAST_WIDTH(s32, a0, 0x18) = 0;
                CAST_WIDTH(s32, a0, 0x10) = 0;
            }
            if (s1 & 0x4000) {
                guess_ClearVelocityAndSetGravity(a0);
                ((Unkstruct_801202A0 *)a0)->unkC2.u = 4;
                break;
            } else if (s1 & 0x2000) {
                ((Unkstruct_801202A0 *)a0)->unkC3 |= 1;
                ((s32 (*)())func_80184C04)(a0, 0x9B8);
            }
        }
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
            guess_SpawnActorType1C(a0, 1);
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
            break;
        }
        if (!(s1 & 0x6000)) {
            func_80131E00(a0, 0xD);
            return;
        }
        if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
            func_80131E00(a0, 6);
        } else {
            func_80131C78(a0);
        }
        break;

    case 4:
        s1 = func_8012CBA4(a0);
        if (s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (s1 & 0x2000) {
            if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
                func_80131E00(a0, 6);
            } else {
                func_80131C78(a0);
            }
        } else {
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
                guess_SpawnActorType1C(a0, 1);
            }
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
            if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x3D) {
                func_80131E00(a0, 0xD);
                return;
            }
        }
        break;
    }
}


/* §160g STEP 0 sibling hit: identical shape already matched inline inside
 * func_80131340 (src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c and its dedup
 * siblings), where the "delta" struct is a LOCAL computed earlier in that
 * function. Here the delta is passed in directly via a1 — same struct-copy /
 * add / dead-copy / call / subtract / store shape, adapted to a pointer
 * parameter instead of a local. */

void func_80181B24(Unkstruct_801202A0 *a0, s32 a1)
{

    V8_80181B24 sp10;
    V8_80181B24 sp18;
    V8_80181B24 sp20;

    sp10.unk0.v1.unk0 = a0->unk38.h.unk3A.u;
    sp10.unk0.v1.unk2 = a0->unk38.h.unk3E.u;
    sp10.unk0.v1.unk4 = a0->unk38.h.unk42.u;
    sp18 = sp10;
    sp18.unk0.v1.unk0 += *(u16 *)(a1 + 0x0);
    sp18.unk0.v1.unk2 += *(u16 *)(a1 + 0x2);
    sp18.unk0.v1.unk4 += *(u16 *)(a1 + 0x4);
    sp20 = sp18; /* load-bearing dead aggregate copy — gcc-2.7.2 has no aggregate DSE (§160e-family) */
    ((s32 (*)(s32, s32, s32))func_8012CEB0)((s32)&sp10, (s32)&sp18, 1);
    sp18.unk0.v1.unk0 -= *(u16 *)(a1 + 0x0);
    sp18.unk0.v1.unk2 -= *(u16 *)(a1 + 0x2);
    sp18.unk0.v1.unk4 -= *(u16 *)(a1 + 0x4);
    a0->unk38.h.unk3A.u = sp18.unk0.v1.unk0;
    a0->unk38.h.unk3E.u = sp18.unk0.v1.unk2;
    a0->unk38.h.unk42.u = sp18.unk0.v1.unk4;
    a0->unk4.i.hi = sp18.unk0.v1.unk0;
    a0->unk8.i.hi = sp18.unk0.v1.unk2;
    a0->unkC.i.hi = sp18.unk0.v1.unk4;
}

    void func_80181C78(s32 arg0) {
        ((s32 (*)())func_80184C04)(arg0, 0x9B7);
    }


void func_80181C98(s32 a0) {

    switch (CAST_SIGN(u16, a0, 0x70) & 0xF) {
    case 0:
        func_8002AC00(0x1F);
        break;
    case 1:
        func_8002AC00(0x20);
        break;
    case 2:
        func_8002AC00(0x21);
        break;
    }

    func_8002A04C(a0);
    func_8012C098((void *)a0);
}

void func_80181D1C(s32 param_1) {

    u16 uVar1;
    s32 iVar2;

    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    if ((CAST_SIGN(u32, param_1, 0xe0) & 8) == 0) {
        KR_AS(void, func_80181DDC)();
    } else {
        if ((CAST_SIGN(u32, param_1, 0xe0) & 0x20) != 0) {
            func_80182288(param_1, -0x8000);
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x22;
        guess_StartActorSequence(param_1, &D_801BE600);
    }
    iVar2 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_WIDTH(s16, iVar2, 0x14) = 0;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = 0;
    uVar1 = *(u16 *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 2);
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s = (CAST_SIGN(u32, param_1, 0xe0) & 0xffffffd5) | 0x400;
    CAST_WIDTH(s16, param_1, 0x5e) = 0;
    ((Unkstruct_801202A0 *)param_1)->extE.kSC06_018_80183A00.unkAE.s = CAST_SIGN(u16, param_1, 0xae) & 0xfffe;
    ((Unkstruct_801202A0 *)param_1)->unkC4 = CAST_SIGN(u32, param_1, 0xc4) & 0xfffffffb;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = uVar1;
}


void func_80181DDC(s32 a0) {

    s32 flags;

    flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s;
    if (flags & 4) {
        goto L_bit4;
    }
    if (flags & 0x800) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
        guess_StartActorSequence(a0, D_801BE350);
        return;
    }
    if (flags & 1) {
        goto L_tbl154;
    }
    if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
        goto L_tbl154;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x200;
    guess_StartActorSequence(a0, D_801BD678);
    return;

L_tbl154:
    ((Unkstruct_801202A0 *)a0)->unk2.s = *(s32 *)(D_801A668C + (CAST_SIGN(u16, a0, 0x70) & 0xF) * 4);
    return;

L_bit4:
    ((Unkstruct_801202A0 *)a0)->unk2.s = *(s32 *)(D_801A669C + (CAST_SIGN(u16, a0, 0x70) & 0xF) * 4);
    guess_StartActorSequence(a0, D_801BE350);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x200;
}

s32 func_80181ED4(s32 param_1, s32 param_2)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 buf[8];
    s16 v1[4];
    s32 v2[4];
    s16 scratch[4];
    s16 sVar1;

    func_8012EC04(param_1, 0xB, buf);
    gte_SetRotMatrix(buf);
    gte_SetTransMatrix(buf);
    RotTransSV(D_801A6824, v1, scratch);
    RotTransSV(D_801A6824 + 8, v2, scratch);
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)v1, (s32)v2) != 0) {
        sVar1 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
        guess_SetPlayerHit(1, 1, sVar1, param_2, (s32)v2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

/* Two load-bearing constructs (do NOT "clean up"):
 *  1. `goto ret0` / `goto store` with `ret0:` placed BEFORE the store block — cookbook L1344
 *     shared-ret0 goto. A trailing `return 0` makes gcc sink the merged ret0 tail past the
 *     store block (7 mismatches: BRANCH-POLARITY + swapped tail).
 *  2. `register s32 r __asm__("$2")` on the func_80184170 result + `return r`. Plain
 *     `return 0;` there emits `set v0,0; j epi`, which cross_jump (§5a) merges into the
 *     ret0 block, so the branch lands on ret0 instead of the epilogue. Pinning r to $v0
 *     makes `return r` a self-copy that dies before jump2, leaving a bare `j epi` that
 *     jump.c collapses into `beqz $v0, .L8018730C`. (A plain `s32 r` does NOT work — cse2
 *     const-folds `r` to 0 on the fall-through edge and the merge comes back.) */
s32 func_80181FF4(s32 p) {

    s32 buf10[2];
    s32 r;

    if ((CAST_SIGN(u32, p, 0xE0) & 1) == 0) {
        goto ret0;
    }
    if (CAST_SIGN(u16, p, 2) == 1) {
        goto ret0;
    }
    if (CAST_SIGN(u16, p, 2) == 0xD) {
        return 0;
    }
    if ((D_80126B9C & 2) == 0) {
        return 0;
    }
    if (0x10000 < guess_DistSqToPlayer(p)) {
        return 0;
    }
    r = func_80184170(p, 0x380);
    if (r == 0) {
        goto out;
    }
    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801A65F4, buf10);
    if (func_80184028(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0) {
        goto store;
    }
ret0:
    return 0;
store:
    ((Unkstruct_801202A0 *)p)->unk2.s = 0xC;
    r = 1;
out:
    return r;
}

void func_801820C4(s32 a0) {
    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s16 y;
    s32 z;
    s32 ang;
    s16 v10[4];
    s16 v18[4];
    s32 sp20[2];

    p = guess_g_ObjectTable;
    i = 0;
    self4 = (s16 *)(a0 + 4);
    sc = (unsigned int *)sp20;
    do {
        if ((u8 *)a0 != p) {
            switch (*(u16 *)p) {
            case 0x27A:
                if (func_8012BC60((VECTOR *)self4, (VECTOR *)(p + 4)) < 0x6400) {
                    ang = func_8012B6D4(self4, (s16 *)(p + 4));
                    func_8012B0B4(sc, ang, 0xA1);
                    v18[0] = *(u16 *)(p + 6);
                    v18[1] = *(u16 *)(p + 0xA);
                    v18[2] = *(u16 *)(p + 0xE);
                    v18[0] += sp20[0];
                    v18[2] += sp20[0] >> 16;
                    v18[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                    v10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                    v10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                    v10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                    if ((func_8012CEB0(v10, v18, 0) & 0x2000) == 0) {
                        func_8012ADE4((u8 *)a0);
                        return;
                    }
                    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v18[0];
                    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v18[1];
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v18[2];
                    return;
                }
                break;
            case 0x2F4:
                y = *(s16 *)(p + 0xE);
                z = CAST_SIGN(s16, a0, 0xE);
                if (y + 0x10 < z) {
                    func_8012C098((void *)a0);
                    return;
                }
                if (y - 0x60 < z) {
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = y - 0x60;
                }
                break;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}




/* SIMULATION of real-TU context: the TU carries these two rows before the def */

s32 func_80182288(s32 arg0, s32 arg1) {
    u8 buf[8];
    s32 res;
    s16 state;
    s32 flags;
    s16 y = arg1;

    state = CAST_SIGN(u16, arg0, 0x70) & 0xF;
    flags = CAST_SIGN(u32, arg0, 0xE0);
    if (flags & 4) return 0;
    switch (state) {
    case 0:
        if (flags & 1) {
            func_80184124(arg0, D_801A65FC, buf, 0xC);
            res = ((s32 (*)(s32, void *, s32, s32, s32, s32))func_801840C0)(arg0, buf, 0x27F, (s16)arg1, 0, 0);
            ((Unkstruct_801202A0 *)arg0)->unkD0.val = res;
            CAST_SIGN(u32, arg0, 0xE0) &= ~1;
            if (res != 0) {
                ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_018_80183A00.unkEE = *(u16 *)(res + 0x36);
            }
        }
        /* fallthrough */
    case 1:
    case 2:
    case 3:
        func_80184124(arg0, D_800D3918, buf, 0xB);
        res = ((s32 (*)(s32, void *, s32, s32, s32, s32))func_801840C0)(arg0, buf, 0x27F, (s16)(y | (state + 1)), 0, 0);
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = res;
        CAST_SIGN(u32, arg0, 0xE0) |= 4;
        func_8001C924(((Unkstruct_801202A0 *)arg0)->unk20.p, (void *)D_801A6834[state]);
        if (res != 0) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_018_80183A00.unkEC = *(u16 *)(res + 0x36);
        }
        break;
    }
    return 1;
}


#include "common.h"

s32 func_80182400(s32 a0) {
    s32 var_s0;
    s32 mask;
    var_s0 = func_8012CBA4(a0);
    func_80182460(a0, var_s0);
    if (var_s0 & 0x2000) {
        mask = var_s0 & 0x8000;
        return mask == 0;
    }
    func_8012ADE4((u8 *)a0);
    return 0;
}



/* Family exemplar (S48 wave-4). Two compiler-shape levers used, both already
 * documented in the cookbook:
 *  - §164z (func_8018A974 refutation): a non-volatile `__asm__("" ::: "memory")`
 *    barrier forces a genuine second `lw` reload of *(a0+0x90) at the C/D-group
 *    check, matching the target's register-clash reload, at zero extra stack cost.
 *  - §45 Lever 4: the call is written literally duplicated in each of the three
 *    arms rather than shared through one fall-through tail; gcc-2.7.2's jump.c
 *    cross-jumps the duplicates back together, which is what lets `addiu $a0,$zero,0x53`
 *    (not the unrelated stack-arg constant 0x14) win both branch-delay slots.
 */

void func_80182460(s32 a0, s32 a1) {

    if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) == 0) {
        return;
    }
    if ((a1 & 0xFF) != 0x24) {
        return;
    }

    if (CAST_SIGN(u8 *, a0, 0x90) == D_801BD678) {
        if (guess_g_FrameCounter % 3 == 0) {
            ((s32 (*)(int, void *, int, int, s32, int, int, int))func_801469C8)(0x53, (void *)a0, CAST_SIGN(s16, a0, 6), (s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA0),
                          CAST_SIGN(s16, a0, 0xE), 0, 0, 0x14);
        }
    } else if (CAST_SIGN(u8 *, a0, 0x90) == D_801BE038 && CAST_SIGN(u16, a0, 2) == 0xB) {
        ((s32 (*)(int, void *, int, int, s32, int, int, int))func_801469C8)(0x53, (void *)a0, CAST_SIGN(s16, a0, 6), (s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA0),
                      CAST_SIGN(s16, a0, 0xE), 0, 0, 0x14);
    } else {
        if ((CAST_SIGN(u8 *, a0, 0x90) == D_801BE130 || CAST_SIGN(u8 *, a0, 0x90) == D_801BDCF8) &&
            guess_g_FrameCounter % 6 == 0) {
            ((s32 (*)(int, void *, int, int, s32, int, int, int))func_801469C8)(0x53, (void *)a0, CAST_SIGN(s16, a0, 6), (s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA0),
                          CAST_SIGN(s16, a0, 0xE), 0, 0, 0x14);
        }
    }
}


void func_80182588(s32 arg0) {
    if (func_801825E8(arg0, 2) == 0) {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_80182588.unkE8 += 0x40;
    } else {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_80182588.unkE8 -= 0x40;
    }
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_032_80182588.unkE0 |= 0x40;
}



/* func_801825E8 — line-of-sight / collision probe.
 *
 * Rotate the direction SVECTOR D_801A6844[dir] through the entity's matrix
 * (*(0x20) + 0x34) into a scratch SVECTOR at sp+0x10, build the segment
 * start (sp+0x18) = entity pos and end (sp+0x20) = entity pos + rotated
 * vector, then hand the pair to func_8012CEB0 / func_800132BC.
 *
 * §71 sibling-first: DEFINE_func_80169408 / DEFINE_func_8016986C in
 * src/shared/engine_core.h are the house shape for this ApplyMatrixSV +
 * SVECTOR-local family — `s16 vNN[4]` locals declared in ASCENDING stack
 * offset order (sp+0x10, sp+0x18, sp+0x20) and the entity position read as
 * `*(u16 *)(s1 + 0x6 / 0xA / 0xE)` (which is what makes the loads `lhu`).
 *
 * The target stores each of sp+0x20/0x22/0x24 TWICE — a plain copy first,
 * then the copy plus the rotated component — so the source assigns the
 * position, then `+=` the delta as separate statements (the local's address
 * is taken, so gcc-2.7.2 cannot kill the first store).
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_800132BC(void *a0, void *a1);

s32 func_801825E8(s32 a0, s32 a1) {

    s32 s0 = a0;
    s16 v10[4];   /* sp+0x10 SVECTOR — ApplyMatrixSV out */
    s16 v18[4];   /* sp+0x18 SVECTOR — segment start */
    s16 v20[4];   /* sp+0x20 SVECTOR — segment end */
    s32 r;

    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x34), D_801A6844[a1], v10);
    v18[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    v18[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    v18[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    v20[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    v20[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    v20[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    v20[0] = v20[0] + v10[0];
    v20[1] = v20[1] + v10[1];
    v20[2] = v20[2] + v10[2];
    r = func_8012CEB0(v18, v20, 0);
    D_801D0A30 = func_800132BC(v18, v20);
    return r != 0x2000;
}

void func_801826C8(void *a0) {
    D_801A6884[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182704(void *a0) {

    s16 buf[16];   
    s16 rv[3];     
    s32 w[3];      
    s32 v0;
    s32 m;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((s32)a0);
        return;
    }

    guess_InitModelObject(v0, D_801A685C[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);

    ((Unkstruct_801202A0 *)a0)->unk10A.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) == 4) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = (s32)D_811A6874;
    }

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) == 5) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        return;
    }

    w[1] = 0;
    w[0] = 0;
    w[2] = -0x180000;
    m = rand() % 0x80;
    if ((rand() & 1) == 0) {
        rv[0] = m - 0x380;
    } else {
        rv[0] = -0x380 - m;
    }

    rv[1] = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) + 0x800;
    rv[2] = 0;
    RotMatrixZYX((s32)rv, (s32)buf);

    ApplyMatrixLV((s32)buf, (s32)w, (s32)a0 + 0x10);

    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() & 0x7F;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_032_801826C8.unk100 = rand() & 0x30;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
}

