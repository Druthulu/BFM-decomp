#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005_shared.h"

#include "common.h"
#include "ov_SC02_005.h"

void func_80185060(Unkstruct_801202A0 *a0, s32 a1)
{
    u16 t;
    s32 flag;

    t = (u16)a0->unk70 + 1;
    func_80187280(a0, t);
    a0->unkC1 = 0;
    a0->unkDC.val = 1;
    if (a0->unk100.kSC02_005_8018550C.unk104 == 0) {
        a0->unk100.kSC02_005_8018550C.unk104 = (s16)a1;
    }

    flag = 0;
    switch ((s16)((u16)a0->unk70 - 3)) {
    case 0:
        *(u32 *)(a0->unkCC.val + 0xE8) |= 0x2000;
        KR_AS(void, func_80189F64)();
        flag = 1;
        break;
    case 5:
    case 7:
        *(u16 *)(D_801E43D0[a0->unk70] + 0x5C) = 0x8800;
        break;
    case 6:
        a0->unk64->extC.kSC02_005_801831A4.unkE8 |= 0x20000;
        break;
    case 8:
        a0->unk64->extC.kSC02_005_801831A4.unkE8 |= 0x40000;
        break;
    }

    if (flag) {
        a0->unk100.h = 0x18;
        if (a1 != 0) {
            func_801876B0(a0);
        }
    } else {
        a0->unk100.h = 0x10;
        if (a1 != 0) {
            func_80187664(a0);
        }
        if (D_801E4BBC == 0) {
            a0->unkCC.a->unkFE.h += 1;
        }
    }

    a0->unkAE = -1;
    func_8012AD44((s32 *)a0, 2);
}

void func_801851E0(Unkstruct_801202A0 *a0)
{
    a0->unkDC.val = 1;
    a0->unkC1 = 0;
    a0->unkAE = -1;
    func_8012AD44((s32 *)a0, 2);
}


#include "common.h"

/* func_80185214 — ov_SC02_005 (jr_80181D30 TU), 110 ins, byte-exact.
 *
 * Second-pass crack.  Structure was already right in pass 1; the whole residual
 * (25 ins) was register-allocation + list-scheduling.  Four levers, in order of
 * how much each bought:
 *
 *  1. state pinned to $4, and the `state << 3` result pinned to $2 (`idx`).
 *     With ONLY the $4 pin, gcc reuses the dead hard reg for the shift result
 *     (`sll $a0,$a0,3`); the target wants a fresh `$v0`.  Pinning the shift
 *     destination is what forces `sll $v0,$a0,3` + `addu $at,$at,$v0`.
 *     (Dropping the $4 pin instead moves `state` to $a1 — worse.)
 *
 *  2. `lo`/`hi` temps around each subtraction, and — load-bearing — a SEPARATE
 *     pair (`lo2`/`hi2`) for the second block.  Reusing lo/hi merges the pseudo
 *     webs and flips the subu operands to `subu $v1,$a2,$v1` (+11 ins).  The
 *     `hi` (pointer-chased) load is written BEFORE the `lo` load in block 2 —
 *     that ordering is what yields `lh $v1,0xE($a0)` / `lh $a2,0xE($v0)`.
 *
 *  3. `p = self` placed between the two operand loads and the subtraction: the
 *     target materialises `addu $a0,$s0,$zero` only at its first use, so the
 *     0x14 store and the 0xCC/0x6 loads still address off $s0.
 *
 *  4. §17 scheduling barrier (`__asm__ __volatile__("")`) between the 0x10
 *     fixed-point block and its store.  Without it sched1 hoists block-2's
 *     `lhu 0x70` / `lh 0xE` up into the load-delay slots of block 1 and the
 *     whole tail drifts (20 ins wrong).  Zero bytes emitted.
 */

void func_80185214(Unkstruct_801202A0 *arg0) {
    register Unkstruct_801202A0 *self __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 state __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 idx __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 acc;
    s32 lo;
    s32 hi;
    s32 lo2;
    s32 hi2;
    void *tgt;

    self = arg0;
    state = self->unk70;

    if (state < 12) {
        Unkstruct_801202A0 *p;

        if (self->unkFE.h == 1) {
            acc = D_801E4474[self->unkFC.h];
        } else {
            acc = D_801E4418[self->unkFC.h];
        }

        idx = state << 3;
        *(s32 *)(D_801E4AA0 + idx) = acc;
        *(s32 *)(D_801E4AA4 + (self->unk70 << 3)) = 0;

        self->unk20.m->head.unk24.w =
            (s32)(D_801E4AA0 + (self->unk70 << 3));

        self->unk20.m->head.unk20.s = (s32)D_80063548;

        func_80132784(self, self->unk64, (u16)self->unkFC.h);

        self->unk4.i.hi.u = self->unk20.m->unk34.f.unk48;
        self->unk8.i.hi.u = self->unk20.m->unk34.f.unk4C;
        self->unkC.i.hi.u = self->unk20.m->unk34.f.unk50;
        self->unk100.kSC02_005_8018550C.unk102 = self->unk8.i.hi.u;

        func_8012B21C((void *)self);

        self->unk14.val = 0xFFE80000;

        lo = self->unk4.i.hi.s;
        hi = *(s16 *)(self->unkCC.val + 0x6);
        p = self;
        acc = lo - hi;
        acc = (acc << 12) + (((u16)p->unk70 & 7) << 16) + 0x40000;
        __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-argcopy-hoist
        p->unk10.val = acc;

        tgt = p->unkCC.p;
        hi2 = CAST_SIGN(s16, (s32)tgt, 0xE);
        lo2 = p->unkC.i.hi.s;
        acc = lo2 - hi2;
        p->unk100.h = (u16)p->unk70;
        acc = (acc << 12) - (((u16)p->unk70 & 7) << 16) + 0x20000;
        p->unk18.val = acc;

        func_8012AD44((s32 *)p, 3);
    } else {
        self->unk20.m->head.unk4.s |= 0x80000000;
        func_801853CC(self);
    }
}


#define SHARED_FN func_801853CC
#include "../shared/multi/cls_edb931b64d8e.h"
#undef SHARED_FN

void func_801853EC(Unkstruct_801202A0 *arg0) {
    Unkstruct_801202A0 *s0;
    s32 r76;
    s32 r60;
    s32 flags;
    s32 cnt;

    s0 = arg0;
    r76 = (u16)s0->unk76;
    r60 = (u16)s0->unk5C.h.unk60;
    cnt = r76 - r60;
    flags = s0->unk5C.h.unk5C & 0xFFFE;
    s0->unk76 = cnt;
    s0->unk5C.h.unk5C = flags;
    func_8016AA50(arg0, s0->unk5C.h.unk60);

    if (s0->unk76 <= 0) {
        s0->unk5C.h.unk5E = 0;
        func_80185060(arg0, 1);
        func_80186B08(arg0);
    } else {
        s0->unkC1 = 1;
        s0->unk1C = 8;
        func_80186A04(arg0);
    }

    if (s0->unk5C.h.unk5E != 0x1D) {
        guess_RequestSound(0x4F3, 0);
    }
}


#include "common.h"

void func_8018548C(Unkstruct_801202A0 *a0)
{
    u8 flags;

    if (guess_TickWaitTimer((s32)a0) != 0) {
        a0->unkC1 = 0;
        a0->unk5C.h.unk5E = 0;
        func_80186B08(a0);
    }

    func_80186424(a0);

    flags = a0->unk74;
    if (flags != 0) {
        if ((u16)a0->unkFE.h & 1) {
            D_801E43BC = D_801E43BC | flags;
        }
    }
}


#include "common.h"

extern void func_80189E34(Unkstruct_801202A0 *arg0, s32 arg1);

void func_8018550C(Unkstruct_801202A0 *a0)
{
    s32 flags;
    u8 v1;

    D_801964A8[a0->unk2]();

    flags = a0->unkCC.a->extC.kSC02_005_801816FC.unkE8;

    if ((flags & 0x8000) == 0) {
        func_80186424(a0);

        v1 = a0->unk74;
        if (v1 != 0) {
            if ((u16)a0->unkFE.h & 0x1) {
                D_801E43BC = D_801E43BC | v1;
            }
        }

        if (a0->unk70 == 0x11) {
            if (a0->unk5C.h.unk5C & 0x400) {
                func_80132F40((s32)a0);
            }
        }

        if (((u16)a0->unkFE.h & 0x2) && (flags & 0x20)) {
            func_80186F60((s32)a0);
        } else if (((u16)a0->unkFE.h & 0x1) && (flags & 0x100)) {
            func_801865D0(a0);
        }

        if (flags & 0x10000) {
            if ((D_800B99D8 & 0x3) == 0) {
                if ((rand() & 0x1F) == (a0->unk70 & 0x1F)) {
                    func_80189E34(a0, D_801E4BBC);
                }
            }
        } else if (flags & 0x4000) {
            if ((D_800B99D8 % 60) == (a0->unk70 * 2)) {
                func_8018A0E4(a0);
            }
        }
    }
}


#include "common.h"

void func_801856E4(void)
{
    Blk8 blk1;
    Blk8 blk2;

    blk1 = D_801E2E9C;
    blk2 = D_801E2EA4;

    ((void (*)(void))func_801858C4)();
    func_80185858(0x11, &blk1, &blk2);
}


#include "common.h"

void func_80185764(void *a0)
{
    Blk8 blk1;
    Blk8 blk2;

    KR_AS(void, func_801858C4)(a0);

    blk1 = D_801E2EAC;
    blk2 = D_801E2EB4;
    func_80185858(8, &blk1, &blk2);

    blk1 = D_801E2EBC;
    blk2 = D_801E2EC4;
    func_80185858(0xA, &blk1, &blk2);
}

void func_80185858(s32 arg0, void *arg1, void *arg2) {
    extern Unkstruct_801202A0 *D_801E43CC[];
    s32 *p = &D_801E43C0;

    if ((*p != 0) && (*(p++ + 1) != 0)) {
        return;
    }
    func_8018C598(D_801E43CC[(arg0 << 16) >> 16], arg1, arg2, p, 0x20, 0x80);
}


#include "common.h"

void func_801858C4(void) {
    s32 *ptr = &D_801E43C0;

    if (*ptr != 0) {
        guess_FreeActor((void *)*ptr);
        *ptr = 0;
    }
    if (D_801E43C4 != 0) {
        guess_FreeActor((void *)D_801E43C4);
        D_801E43C4 = 0;
    }
}


#include "common.h"

extern s16 D_80195B24[];

void func_8018592C(Unkstruct_801202A0 *arg0) {
    s16 val;
    register Unkstruct_801202A0 *a2 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    u32 idx;
    register s32 flags __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge

    a2 = arg0;
    flags = (s32)a2->extC.kSC02_005_801831A4.unkE8;
    idx = D_801E4BBC;
    a2->unk100.kSC02_005_801831A4.unk102 = 0;
    flags &= ~8;
    a2->extC.kSC02_005_801831A4.unkE8 = flags;

    if (idx < 2) {
        D_801E4BBC++;
    }

    val = D_80195B24[D_801E4BBC];
    a2->unk76 = val;
    D_801E439C = val;
    D_801E4398 = val;

    func_8017BFF0((s32)&D_801E4398, (s32)&D_801E439C, 0x60);

    switch (D_801E4BBC) {
        case 1:
            guess_RequestSound(0x11, 0);
            func_801900E0();
            break;
        case 2:
            func_8018AB84();
            break;
    }
}

void func_80185A04(s32 param_1, Unkstruct_801202A0 *param_2, s16 param_3) {
    s32 ret;

    if ((param_2->extC.kSC02_005_801831A4.unkE8 & 4) == 0) {
        param_2->extC.kSC02_005_801831A4.unkE8 |= 0x10;
        ret = func_80185A88(param_2, param_3);
        param_2->unk5C.h.unk60 = (u16)param_2->unk5C.h.unk60 + ret;
        func_8016AA50(param_1, (s16)ret);
        param_2->unkDC.i.hi = 8;
        func_801869E0((s32 *)param_2);
    }
}

extern s16 D_80195B24[];

s32 func_80185A88(Unkstruct_801202A0 *param_1, s32 param_2) {
    int t;
    int x;
    u16 m;
    int h;
    int d;
    t = (u16)param_1->unk76 - (u16)param_1->unk5C.h.unk60;
    x = t - param_2;
    d = t + 0;
    m = x + 0;
    if (D_801E4BBC == 2) {
        if (param_1->extC.kSC02_005_801831A4.unkE8 & 0x800) goto RET;
        if ((s16)x < 0x80) m = 0x80;
    } else {
        if (param_1->extC.kSC02_005_801831A4.unkE8 & 0x80000) goto RET;
        h = (s16)D_80195B24[D_801E4BBC] >> 1;
        if ((s16)x < h) m = h;
    }
RET:
    return (s16)(d - m);
}


#include "common.h"

void func_80185B38(Unkstruct_801202A0 *a0)
{
    s32 pad[2];
    s16 q;
    s16 d;
    s16 e;
    s16 n6;
    s16 nE;

    if (a0->unkE0.i.lo < 0) {
        if (a0->unkDC.i.lo != 1) {
            if ((s32)a0->extC.kSC02_005_801831A4.unkE8 & 0x800) {
                q = ((s16)(D_80126CB4.vx - a0->unk4.i.hi.s) + 0x2A) / 0x54;
                d = D_80126CB8 - D_80195ACC;
                if (q >= 4) {
                    q = 3;
                } else if (q < 0) {
                    q = 0;
                }
                CAST_ALIAS(s16, (u8 *)a0, 0x6) = a0->unk4.i.hi.s + q * 0x54;
                a0->unkC.i.hi.s = D_80195ACC;
                if (d < -0x2A) {
                    a0->unkC.i.hi.s = D_80195ACC - 0x54;
                } else if (d > 0x2A) {
                    a0->unkC.i.hi.s = D_80195ACC + 0x54;
                }
            } else {
                e = D_80126CB4.vx + 0x80;
                d = D_80126CB8 - a0->unkC.i.hi.s;
                a0->unk4.i.hi.s = -0x80;
                if (e < -0x2A) {
                    a0->unk4.i.hi.s = -0x80 - 0x54;
                } else if (e > 0x2A) {
                    a0->unk4.i.hi.s = -0x80 + 0x54;
                }
                q = (d + 0x2A) / 0x54;
                if (q < -3) {
                    q = -3;
                } else if (q > 0) {
                    q = 0;
                }
                a0->unkC.i.hi.s = a0->unkC.i.hi.s + q * 0x54;
            }
        } else {
            n6 = D_801E43A8;
            nE = D_801E43B0;
            a0->unk4.i.hi.s = n6;
            a0->unkC.i.hi.s = nE;
        }
    } else {
        a0->unk4.i.hi.s = D_80195AF4[a0->unkE0.i.lo].x;
        a0->unkC.i.hi.s = D_80195AF6[a0->unkE0.i.lo].x;
    }
}






extern s32 D_801270CC;

s32 func_80185D6C() {
    return ((Unkstruct_801202A0 *)D_801270CC)->extC.kSC02_005_801816FC.unkE8 & 4;
}


s32 func_80185D84(Unkstruct_801202A0 *arg0) {
    Unkstruct_801202A0 *var;

    var = arg0->unkCC.a;
    func_80185DD0(0, (u16 *)(var->unk20.val + 0x12), 0x100);
    return var->unk20.h->unk10.m.vy == 0;
}


#include "common.h"

void func_80185DD0(s32 target, u16 *cur, s32 step)
{
    s32 t;
    s32 diff;
    s32 mag;

    t = (target - *cur) & 0xFFF;
    if (t < 0x800) {
        diff = t;
    } else {
        diff = t | 0xF000;
    }
    if ((s16)diff >= 0) {
        mag = diff;
    } else {
        mag = -diff;
    }
    if ((s16)mag > (u16)step) {
        if ((s16)diff < 0) {
            *cur = *cur - step;
        } else {
            *cur = *cur + step;
        }
    } else {
        *cur = target;
    }
}


#include "common.h"

u16 func_80185E54(Unkstruct_801202A0 *arg0)
{
    u16 val;

    val = D_801E4BBC;
    arg0->unk100.kSC02_005_80185E54.unk102 = 0;
    val = *(u16 *)D_801959E0[val];
    arg0->unk100.h = val;
    return val;
}


