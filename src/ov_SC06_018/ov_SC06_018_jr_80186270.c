#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

#include "common.h"

/* func_80186270 — ov_SC06_018 / ov_SC06_018_jr_8017C24C.  281 ins.
 *
 * §160g sibling-first: the head + the *15/16 + the 0x6000 tail are the byte-proven
 * shape from src/ov_SC06_024/ov_SC06_024_jr_80186F00.c:2820 (func_80186F00) and
 * src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:1696 (func_80131340).  This variant
 * switches on the u16 state at +0x34 through jtbl_801D3AC0 (6 entries, LAST entry
 * = 0x801866C0 = the epilogue) -> `case 5: break;` is load-bearing (§161a mirror:
 * maxval must be 5 so sltiu is against 6, not 5).
 */

extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_80186270(s32 a0) {
    s32 s1;
    Unkstruct_801202A0 *p;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_80186EF4(a0);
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
            if (CAST_SIGN(u8 *, a0, 0x90) == D_801CCD68) {
                ((s32 (*)())func_80189E60)(a0, 0x9B8);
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
        if (CAST_SIGN(u8 *, a0, 0x90) == D_801CCD68) {
            ((s32 (*)())func_80189E60)(a0, 0x9B8);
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

extern s32 D_801B51DC;

void func_801866D4(s32 *a0) {
    s32 s0 = a0;
    s32 pad[2];
    KR_AS(void, func_80131B14)();
    guess_SetLocalVelocity(s0, (s32)&D_801B51DC);
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    CAST_SIGN(u32, s0, 0xE0) |= 0x8;
    guess_StartActorSequence(s0, (void *)&(*(s32 *)D_801CCD68));
    func_801874E4(s0, 0);
}

void func_80186738(s32 param_1) {
    guess_StartActorSequence(param_1, (void *)D_801B535C[CAST_SIGN(u16, param_1, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
}


#define SHARED_FN func_80186784
#include "../shared/ov/cls_fed17b629198.h"
#undef SHARED_FN

void func_80186800(s32 param_1) {
    s32 s0 = param_1;
    u16 idx;

    KR_AS(void, func_80131B14)();
    idx = CAST_SIGN(u16, s0, 0x70);
    *(s16 *)(s0 + 0x52) = -0x30;
    guess_StartActorSequence(s0, (&D_801B521C)[idx & 0xF]);
}

void func_80186850(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE0.u |= 0x28;
    ((Unkstruct_801202A0 *)a0)->extE.kSC06_018_80183A00.unkAE.u |= 1;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 4;
    func_80186928(a0);
}

void func_80186894(s32 a0) {
    s32 s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    guess_HideObjectModel(s0);
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xA;
    func_80189000(s0, (CAST_SIGN(u16, s0, 0x70) & 0xF) + 2);
}

void func_801868DC(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_8018944C(s0, 0x60, 0x0A);
    if (v0 != 0x1) {
        return;
    }
    func_80130D48(s0);
    func_80186EF4(s0);
}

void func_80186928(s32 *a0) {
    s32 s0 = a0;
    ((Unkstruct_80186928 *)s0)->unkC2.u = 0;
    ((Unkstruct_80186928 *)s0)->unkC3 = 0;
    ((Unkstruct_80186928 *)s0)->unk1C.s = 0;
    KR_AS(void, func_80131B14)();
    if ((((Unkstruct_80186928 *)s0)->unk5C.h.unk5E.u == 9) || (((Unkstruct_80186928 *)s0)->unk5C.h.unk5E.u == 0x1C)) {
        guess_SetLocalVelocity(s0, (s32)&D_801B536C);
    } else {
        guess_SetLocalVelocity(s0, (s32)&D_801B537C);
    }
}

extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_80186994(s32 a0) {

    u16 sp10[4];
    s32 s1;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_80186EF4(a0);
        return;
    }

    if (CAST_WIDTH(s32, a0, 0x10) != 0 || CAST_WIDTH(s32, a0, 0x18) != 0) {
        func_8012DBD0(a0, 0x50,
                      *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800, 0x1D);
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2.u) {
    case 0:
        func_80186D80(a0, (s32)&D_801B538C);
        ((Unkstruct_801202A0 *)a0)->unkC2.u += 1;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            func_80131E00(a0, 0xD);
            return;
        }
        s1 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_801B538C);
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
            ((s32 (*)())func_80189E60)(a0, 0x9B8);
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
            s1 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_801B538C);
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
                ((s32 (*)())func_80189E60)(a0, 0x9B8);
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

#include "common.h"

/* §160g STEP 0 sibling hit: identical shape already matched inline inside
 * func_80131340 (src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c and its dedup
 * siblings), where the "delta" struct is a LOCAL computed earlier in that
 * function. Here the delta is passed in directly via a1 — same struct-copy /
 * add / dead-copy / call / subtract / store shape, adapted to a pointer
 * parameter instead of a local. */

void func_80186D80(s32 a0, s32 a1)
{

    V8_SC06_018_80186D80 sp10;
    V8_SC06_018_80186D80 sp18;
    V8_SC06_018_80186D80 sp20;

    sp10.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
    sp10.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
    sp10.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
    sp18 = sp10;
    sp18.unk0.v1.unk0 += *(u16 *)(a1 + 0x0);
    sp18.unk0.v1.unk2 += *(u16 *)(a1 + 0x2);
    sp18.unk0.v1.unk4 += *(u16 *)(a1 + 0x4);
    sp20 = sp18; /* load-bearing dead aggregate copy — gcc-2.7.2 has no aggregate DSE (§160e-family) */
    func_8012CEB0(&sp10, &sp18, 1);
    sp18.unk0.v1.unk0 -= *(u16 *)(a1 + 0x0);
    sp18.unk0.v1.unk2 -= *(u16 *)(a1 + 0x2);
    sp18.unk0.v1.unk4 -= *(u16 *)(a1 + 0x4);
    ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u = sp18.unk0.v1.unk0;
    ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u = sp18.unk0.v1.unk2;
    ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u = sp18.unk0.v1.unk4;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.unk0.v1.unk0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.unk0.v1.unk2;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.unk0.v1.unk4;
}

    void func_80186ED4(s32 arg0) {
        ((s32 (*)())func_80189E60)(arg0, 0x9B7);
    }

void func_80186EF4(s32 a0) {
    switch (CAST_SIGN(u16, a0, 0x70) & 0xF) {
    case 1:
        func_8002AC00(0x20);
        break;
    case 0:
        func_8002AC00(0x1F);
        break;
    case 2:
        func_8002AC00(0x21);
        break;
    }
    func_8002A04C(a0);
    func_8012C098((void *)a0);
}


#include "common.h"

void func_80186F78(s32 param_1) {
    u16 uVar1;
    s32 iVar2;

    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    if ((CAST_SIGN(u32, param_1, 0xe0) & 8) == 0) {
        func_80187038(param_1);
    } else {
        if ((CAST_SIGN(u32, param_1, 0xe0) & 0x20) != 0) {
            func_801874E4(param_1, -0x8000);
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x22;
        guess_StartActorSequence(param_1, &D_801CD170);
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

void func_80187038(s32 e) {
    s32 flags;

    flags = ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s;
    if (flags & 4) {
        goto L_bit4;
    }
    if (flags & 0x800) {
        ((Unkstruct_801202A0 *)e)->unk2.u = 0xE;
        guess_StartActorSequence(e, D_801CCEC0);
        return;
    }
    if (flags & 1) {
        goto L_tbl;
    }
    if (((Unkstruct_801202A0 *)e)->unkD0.val == 0) {
        goto L_tbl;
    }
    ((Unkstruct_801202A0 *)e)->unk2.u = 0xE;
    ((Unkstruct_801202A0 *)e)->unk34.u = 2;
    ((Unkstruct_801202A0 *)e)->unk1C.s = 0x200;
    guess_StartActorSequence(e, D_801CC1E8);
    return;

L_tbl:
    ((Unkstruct_801202A0 *)e)->unk2.u = D_801B51FC[((Unkstruct_801202A0 *)e)->unk70.u & 0xF];
    return;

L_bit4:
    ((Unkstruct_801202A0 *)e)->unk2.u = D_801B520C[((Unkstruct_801202A0 *)e)->unk70.u & 0xF];
    guess_StartActorSequence(e, D_801CCEC0);
    ((Unkstruct_801202A0 *)e)->unk1C.s = 0x200;
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_80187130(s32 param_1, s32 param_2)
{
    s32 buf[8];
    s16 v1[4];
    s32 v2[4];
    s16 scratch[4];
    s16 sVar1;

    func_8012EC04(param_1, 0xB, buf);
    gte_SetRotMatrix(buf);
    gte_SetTransMatrix(buf);
    RotTransSV(D_801B5394, v1, scratch);
    RotTransSV(D_801B5394 + 8, v2, scratch);
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)v1, (s32)v2) != 0) {
        sVar1 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
        guess_SetPlayerHit(1, 1, sVar1, param_2, (s32)v2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


#include "common.h"

/* Two load-bearing constructs (do NOT "clean up"):
 *  1. `goto ret0` / `goto store` with `ret0:` placed BEFORE the store block — cookbook L1344
 *     shared-ret0 goto. A trailing `return 0` makes gcc sink the merged ret0 tail past the
 *     store block (7 mismatches: BRANCH-POLARITY + swapped tail).
 *  2. `register s32 r __asm__("$2")` on the func_801893CC result + `return r`. Plain
 *     `return 0;` there emits `set v0,0; j epi`, which cross_jump (§5a) merges into the
 *     ret0 block, so the branch lands on ret0 instead of the epilogue. Pinning r to $v0
 *     makes `return r` a self-copy that dies before jump2, leaving a bare `j epi` that
 *     jump.c collapses into `beqz $v0, .L8018730C`. (A plain `s32 r` does NOT work — cse2
 *     const-folds `r` to 0 on the fall-through edge and the merge comes back.) */
s32 func_80187250(s32 p) {
    s32 buf10[2];
    register s32 r __asm__("$2");   /* $v0 — see note 2 above */  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold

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
    r = func_801893CC(p, 0x380);
    if (r == 0) {
        return r;
    }
    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801B5164, buf10);
    if (func_80189284(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0) {
        goto store;
    }
ret0:
    return 0;
store:
    ((Unkstruct_801202A0 *)p)->unk2.s = 0xC;
    return 1;
}


#include "common.h"

/* func_80187320 — walk the 0x60-entry / 0x10C-stride entity table guess_g_ObjectTable and
 * react to the first neighbour of class 0x27A (get pushed away from it) or 0x2F4
 * (get clamped down onto it).
 *
 * §71 sibling-first: the callee signatures below are copied VERBATIM from this TU's
 * own already-matched neighbours — func_8012B0B4 (TU L6971/7855/8177), func_8012B6D4
 * (TU L6419), func_8012CEB0 (TU L7226, the func_80187844 block), func_8012C098
 * (TU L5379) — and guess_g_ObjectTable is the TU's file-scope `extern u8 guess_g_ObjectTable[];` (L384).
 * func_8012BC60 / func_8012ADE4 are not declared in this TU; the forms below are the
 * fleet-majority shapes (func_8012ADE4 verbatim; func_8012BC60 with `void *` instead of
 * `struct Vec *` so the draft does not depend on engine_types.h being in scope).
 *
 * FIVE load-bearing constructs (do NOT "clean up"):
 *
 *  1. NO SECOND WALKED POINTER. All of +0x6/+0xA/+0xE are written as `*(T *)(p + k)`
 *     off the single biv `p`. combine_givs then merges the three DEST_ADDR givs onto
 *     ONE anchor = the LAST-emitted one (+0xE, from the case-0x2F4 `lh`), giving the
 *     target's `$s3 = $s2 + 0xE` with -0x8/-0x4/0x0 displacements.
 *     An explicit `q = p + 0xE` with `*(u16 *)q` looks equivalent and is NOT:
 *     gcc-2.7.2 excludes a bare `*q` (mult 1, add 0) from givs (find_mem_givs:4198),
 *     so q stays a live biv AND the remaining two accesses combine onto their own
 *     anchor +0xA => THREE IVs, the wrong anchor, and the $s6 hoist lost to pressure
 *     (measured: 111 ins, 87 mismatched).  gcc-2.7.2-map/loop.md §L1 rules 4 & 6.
 *
 *  2. `switch`, not `if/else if`. The two-case switch is what emits the target's
 *     compare CHAIN with BOTH arms out of line (`beq`/`beq`/`j default`, 6 slots).
 *     An `if (id == 0x27A) ... else if (id == 0x2F4)` inverts the first test and lets
 *     the 0x27A arm fall through — 2 instructions short.
 *
 *  3. do-while with `i++` BEFORE `p += 0x10C`. strength_reduce inserts the reduced
 *     giv's `addiu` immediately before ITS biv's increment, so the source order
 *     i-then-p is what produces `addiu $s4,$s4,1` / `addiu $s3,$s3,0x10C` /
 *     (delay) `addiu $s2,$s2,0x10C`. A `for (i = 0; i < 0x60; i++)` with `p += 0x10C`
 *     last puts the giv add first and swaps the pair.
 *
 *  4. `self4` and `sc` are REAL pre-loop locals, in that order. Both are loop
 *     invariants; written inline as `(s16 *)(a0 + 4)` / `(unsigned int *)sp20` at the
 *     call, combine folds the address straight into the argument move
 *     (`addiu $a0,$sp,0x20`) and the target's `$s6 = $sp + 0x20` hoist never happens.
 *     Assigning them in a *different basic block* from their uses is what keeps the
 *     pseudos alive; the declaration ORDER (p, i, self4, sc) is what gives
 *     $s2/$s4/$s5/$s6 in the target's prologue emission order.
 *
 *  5. `s16 y` (a SHORT local), and `s32 sp20[2]` (an EIGHT-byte scratch).
 *     - The short local is why `y` gets a second pseudo: gcc-2.7.2 emits
 *       `(set (reg:HI B) (subreg:HI (reg:SI A)))` for the HImode assignment, i.e. the
 *       target's `addu $a1,$a0,$zero` in the branch delay slot, with the two `- 0x60`
 *       recomputed from A ($a0, the compare) and B ($a1, the stored value).
 *       An `s32 y` coalesces the pair away and loses that instruction.
 *     - The short local also costs a DEAD 4-byte reload home at the top of the frame
 *       (`(use (mem:SI (plus $sp 48)))` in the greg dump, no insn references it).
 *       That is exactly why the func_8012B0B4 buffer is 8 bytes, not 16: 0x10 + 8
 *       (v10) + 8 (v18) + 8 (sp20) + 4 (dead) rounds to 0x30 = the target's first
 *       saved-register slot. 8 bytes also matches the fleet's canonical shape for a
 *       func_8012B0B4 output buffer (`unsigned int buf[2]`).
 */

void func_80187320(s32 a0) {
    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s16 y;
    s32 z;
    s32 ang;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 — func_8012B0B4 output */

    p = guess_g_ObjectTable;
    i = 0;
    self4 = (s16 *)(a0 + 4);
    sc = (unsigned int *)sp20;
    do {
        if ((u8 *)a0 != p) {
            switch (*(u16 *)p) {
            case 0x27A:
                if (func_8012BC60((void *)self4, (void *)(p + 4)) < 0x6400) {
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

s32 func_801874E4(s32 arg0, s32 arg1) {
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
            func_80189380(arg0, D_801B516C, buf, 0xC);
            res = ((s32 (*)(s32, void *, s32, s32, s32, s32))func_8018931C)(arg0, buf, 0x27F, (s16)arg1, 0, 0);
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
        func_80189380(arg0, D_800D3918, buf, 0xB);
        res = ((s32 (*)(s32, void *, s32, s32, s32, s32))func_8018931C)(arg0, buf, 0x27F, (s16)(y | (state + 1)), 0, 0);
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = res;
        CAST_SIGN(u32, arg0, 0xE0) |= 4;
        func_8001C924(((Unkstruct_801202A0 *)arg0)->unk20.p, (void *)D_801B53A4[state]);
        if (res != 0) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_018_80183A00.unkEC = *(u16 *)(res + 0x36);
        }
        break;
    }
    return 1;
}


s32 func_8018765C(s32 a0) {
    s32 s1;
    s32 s0;
    s32 r;

    s1 = a0;
    s0 = func_8012CBA4(a0);
    func_801876BC(s1, s0);
    if (s0 & 0x2000) {
        r = s0 & 0x8000;
        return r == 0;
    }
    func_8012ADE4((u8 *)s1);
    return 0;
}


#include "common.h"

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

void func_801876BC(s32 a0, s32 a1) {
    if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) == 0) {
        return;
    }
    if ((a1 & 0xFF) != 0x24) {
        return;
    }

    if (CAST_SIGN(u8 *, a0, 0x90) == D_801CC1E8) {
        if (guess_g_FrameCounter % 3 == 0) {
            ((s32 (*)(int, void *, int, int, s32, int, int, int))func_801469C8)(0x53, (void *)a0, CAST_SIGN(s16, a0, 6), (s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA0),
                          CAST_SIGN(s16, a0, 0xE), 0, 0, 0x14);
        }
    } else if (CAST_SIGN(u8 *, a0, 0x90) == D_801CCBA8 && CAST_SIGN(u16, a0, 2) == 0xB) {
        ((s32 (*)(int, void *, int, int, s32, int, int, int))func_801469C8)(0x53, (void *)a0, CAST_SIGN(s16, a0, 6), (s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA0),
                      CAST_SIGN(s16, a0, 0xE), 0, 0, 0x14);
    } else {
        if ((CAST_SIGN(u8 *, a0, 0x90) == D_801CCCA0 || CAST_SIGN(u8 *, a0, 0x90) == D_801CC868) &&
            guess_g_FrameCounter % 6 == 0) {
            ((s32 (*)(int, void *, int, int, s32, int, int, int))func_801469C8)(0x53, (void *)a0, CAST_SIGN(s16, a0, 6), (s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA0),
                          CAST_SIGN(s16, a0, 0xE), 0, 0, 0x14);
        }
    }
}


void func_801877E4(s32 a0) {
    s32 s0 = a0;

    if (func_80187844(s0, 2) == 0) {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 += 0x40;
    } else {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 -= 0x40;
    }
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s |= 0x40;
}


#include "common.h"

/* func_80187844 — line-of-sight / collision probe.
 *
 * Rotate the direction SVECTOR D_801B53B4[dir] through the entity's matrix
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

s32 func_80187844(s32 a0, s32 a1) {
    s32 s0 = a0;
    s16 v10[4];   /* sp+0x10 SVECTOR — ApplyMatrixSV out */
    s16 v18[4];   /* sp+0x18 SVECTOR — segment start */
    s16 v20[4];   /* sp+0x20 SVECTOR — segment end */
    s32 r;

    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x34), D_801B53B4[a1], v10);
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
    D_801D55A8 = func_800132BC(v18, v20);
    return r != 0x2000;
}

void func_80187924(void *a0) {
    D_801B53F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/*
 * func_80187960 — "spawn init" state handler.
 *
 * Sibling-search hit (cookbook §160g): func_8018523C
 * (src/ov_SC03_119/ov_SC03_119_jr_8017FB84.c) shares the exact opening
 * idiom — guess_AllocModelObject() -> store result to a0+0x20 -> if zero,
 * guess_FreeActorDuringSpawn(a0); return; else guess_InitModelObject(v0, TABLE[idx]) — and the
 * same shared-engine-core template also lives at
 * src/shared/engine_core.h:10060 DEFINE_func_80144A98(). Both establish the
 * house style used here: `extern void guess_AllocModelObject(void);` called through
 * a `(s32 (*)(void))` cast (the canonical decl elsewhere is void-returning;
 * §161c — cast at the call site rather than fighting it), and
 * guess_FreeActorDuringSpawn/guess_InitModelObject declared exactly as they already appear
 * in this TU (grep hits at src/ov_SC06_018/ov_SC06_018_jr_80186270.c
 * lines 2783/2790/2849/2895/2896).
 *
 * D_811B53E4 is stored by ADDRESS only (lui/addiu, no lw) — §160f array
 * declaration to force the address-only store.
 *
 * The three `lhu ...,0x70($s1); andi ...,0xF` sequences are NOT cached in
 * a local — the target re-loads/re-masks independently at the array index,
 * the ==4 compare, and the ==5 compare (three separate `lhu+andi` pairs in
 * the .s), so the raw expression is repeated at each site rather than
 * hoisted into one named temp.
 */

void func_80187960(void *a0) {

    s16 buf[16];   /* sp+0x10 — output of RotMatrixZYX / input to ApplyMatrixLV */
    s16 rv[3];     /* sp+0x30 — random SVECTOR-ish {x,y,z} */
    s32 w[3];      /* sp+0x38 — {0, 0, 0xFFE80000} scratch handed to ApplyMatrixLV */
    s32 v0;
    s32 m;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((s32)a0);
        return;
    }

    guess_InitModelObject(v0, D_801B53CC[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);

    ((Unkstruct_801202A0 *)a0)->unk10A.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) == 4) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = (s32)D_811B53E4;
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
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80187924.unk100.s = rand() & 0x30;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
}

