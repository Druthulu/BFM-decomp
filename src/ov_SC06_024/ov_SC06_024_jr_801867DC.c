#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_024.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_801867DC — ov_SC06_018 / ov_SC06_018_jr_8017C24C.  281 ins.
 *
 * §160g sibling-first: the head + the *15/16 + the 0x6000 tail are the byte-proven
 * shape from src/ov_SC06_024/ov_SC06_024_jr_80186F00.c:2820 (func_80186F00) and
 * src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:1696 (func_80131340).  This variant
 * switches on the u16 state at +0x34 through jtbl_801D3AC0 (6 entries, LAST entry
 * = 0x801866C0 = the epilogue) -> `case 5: break;` is load-bearing (§161a mirror:
 * maxval must be 5 so sltiu is against 6, not 5).
 */

extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_801867DC(s32 a0) {
    s32 s1;
    Unkstruct_801202A0 *p;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_80187460(a0);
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
            if (CAST_SIGN(u8 *, a0, 0x90) == D_801D3E04) {
                ((s32 (*)())func_8018A3CC)(a0, 0x9B8);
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
        if (CAST_SIGN(u8 *, a0, 0x90) == D_801D3E04) {
            ((s32 (*)())func_8018A3CC)(a0, 0x9B8);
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

extern s32 D_801BC278;

void func_80186C40(s32 *a0) {
    s32 s0 = a0;
    s32 pad[2];
    KR_AS(void, func_80131B14)();
    guess_SetLocalVelocity(s0, (s32)&D_801BC278);
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    CAST_SIGN(u32, s0, 0xE0) |= 0x8;
    guess_StartActorSequence(s0, (void *)&(*(s32 *)D_801D3E04));
    func_80187A50(s0, 0);
}

void func_80186CA4(s32 param_1) {
    guess_StartActorSequence(param_1, (void *)D_801BC3F8[CAST_SIGN(u16, param_1, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
}




#define SHARED_FN func_80186CF0
#include "../shared/ov/cls_fed17b629198.h"
#undef SHARED_FN

void func_80186D6C(s32 a0) {
    s32 s0 = a0;
    KR_AS(void, func_80131B14)();
    ((Unkstruct_80186D6C *)s0)->unk50.w.unk52.s = -0x30;
    guess_StartActorSequence(s0, D_801BC2B8[((Unkstruct_80186D6C *)s0)->unk70.u & 0xF]);
}

void func_80186DBC(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE0.u |= 0x28;
    ((Unkstruct_801202A0 *)a0)->extE.kSC06_018_80183A00.unkAE.u |= 1;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 4;
    func_80186E94(a0);
}

void func_80186E00(s32 a0) {
    s32 s0 = a0;
    s32 var;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    guess_HideObjectModel((u8 *)s0);
    var = ((Unkstruct_801202A0 *)s0)->unk70.u;
    ((Unkstruct_801202A0 *)s0)->unk1C.u = 0xA;
    func_8018956C(s0, (var & 0xF) + 2);
}

void func_80186E48(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_801899B8(s0, 0x60, 0x0A);
    if (v0 != 0x1) {
        return;
    }
    func_80130D48(s0);
    func_80187460(s0);
}

void func_80186E94(a0)
s32 *a0;
{
    s32 s0 = a0;
    ((Unkstruct_80186E94 *)s0)->unkC2.u = 0;
    ((Unkstruct_80186E94 *)s0)->unkC3 = 0;
    ((Unkstruct_80186E94 *)s0)->unk1C.s = 0;
    KR_AS(void, func_80131B14)();
    if ((((Unkstruct_80186E94 *)s0)->unk5C.h.unk5E.u == 9) || (((Unkstruct_80186E94 *)s0)->unk5C.h.unk5E.u == 0x1C)) {
        guess_SetLocalVelocity(s0, (s32)&D_801BC408);
    } else {
        guess_SetLocalVelocity(s0, (s32)&D_801BC418);
    }
}



