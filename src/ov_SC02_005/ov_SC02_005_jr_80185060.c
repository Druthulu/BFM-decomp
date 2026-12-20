#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005_shared.h"

#include "common.h"

extern void func_80187280(s32 a0, s32 a1);
extern void func_80189F64(void *_arg0);
extern void func_801876B0(s32 arg0);
extern void func_80187664(s32 arg0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern u16 D_801E4BBC;
extern s32 D_801E43D0[];

void func_80185060(s32 a0, s32 a1)
{
    u16 t;
    s32 flag;

    t = CAST_SIGN(u16, a0, 0x70) + 1;
    func_80187280(a0, t);
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk104 == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk104 = (s16)a1;
    }

    flag = 0;
    switch ((s16)(CAST_SIGN(u16, a0, 0x70) - 3)) {
    case 0:
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 0xE8) |= 0x2000;
        KR_AS(void, func_80189F64)();
        flag = 1;
        break;
    case 5:
    case 7:
        *(u16 *)(D_801E43D0[((Unkstruct_801202A0 *)a0)->unk70.s] + 0x5C) = 0x8800;
        break;
    case 6:
        ((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_005_801831A4.unkE8.u |= 0x20000;
        break;
    case 8:
        ((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_005_801831A4.unkE8.u |= 0x40000;
        break;
    }

    if (flag) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk100 = 0x18;
        if (a1 != 0) {
            func_801876B0(a0);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk100 = 0x10;
        if (a1 != 0) {
            func_80187664(a0);
        }
        if (D_801E4BBC == 0) {
            ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0xCC))->unkFE.s += 1;
        }
    }

    ((Unkstruct_801202A0 *)a0)->extE.kSC02_005_8018550C.unkAE = -1;
    func_8012AD44((s32 *)a0, 2);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_801851E0(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 1;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC02_005_801851E0.unkAE = -1;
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

extern s32 D_801E4474[];
extern s32 D_801E4418[];
extern u8 D_801E4AA0[];
extern u8 D_801E4AA4[];
extern u8 D_80063548[];

extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_801853CC(s32 a0);

void func_80185214(s32 arg0) {
    register s32 self __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 state __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 idx __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 acc;
    s32 lo;
    s32 hi;
    s32 lo2;
    s32 hi2;
    void *tgt;

    self = arg0;
    state = ((Unkstruct_801202A0 *)self)->unk70.s;

    if (state < 12) {
        s32 p;

        if (((Unkstruct_801202A0 *)self)->unkFE.s == 1) {
            acc = D_801E4474[((Unkstruct_801202A0 *)self)->unkFC.s];
        } else {
            acc = D_801E4418[((Unkstruct_801202A0 *)self)->unkFC.s];
        }

        idx = state << 3;
        *(s32 *)(D_801E4AA0 + idx) = acc;
        *(s32 *)(D_801E4AA4 + (((Unkstruct_801202A0 *)self)->unk70.s << 3)) = 0;

        CAST_WIDTH(s32, *(void **)(self + 0x20), 0x24) =
            (s32)(D_801E4AA0 + (((Unkstruct_801202A0 *)self)->unk70.s << 3));

        ((Unkstruct_8001C9D0 *)*(void **)(self + 0x20))->head.unk20.s = (s32)D_80063548;

        func_80132784(self, ((Unkstruct_801202A0 *)self)->unk64, CAST_SIGN(u16, self, 0xFC));

        ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(void **)(self + 0x20))->unk34.f.unk48;
        ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(void **)(self + 0x20))->unk34.f.unk4C;
        ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(void **)(self + 0x20))->unk34.f.unk50;
        ((Unkstruct_801202A0 *)self)->extD.kSC02_005_8018550C.unk102 = ((Unkstruct_801202A0 *)self)->unk8.i.hi.u;

        func_8012B21C((void *)self);

        ((Unkstruct_801202A0 *)self)->unk14.val = 0xFFE80000;

        lo = CAST_SIGN(s16, self, 0x6);
        hi = *(s16 *)(((Unkstruct_801202A0 *)self)->unkCC.val + 0x6);
        p = self;
        acc = lo - hi;
        acc = (acc << 12) + ((CAST_SIGN(u16, p, 0x70) & 7) << 16) + 0x40000;
        __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-argcopy-hoist
        CAST_WIDTH(s32, p, 0x10) = acc;

        tgt = CAST_SIGN(void *, p, 0xCC);
        hi2 = CAST_SIGN(s16, (s32)tgt, 0xE);
        lo2 = CAST_SIGN(s16, p, 0xE);
        acc = lo2 - hi2;
        ((Unkstruct_801202A0 *)p)->extD.kSC02_005_8018550C.unk100 = CAST_SIGN(u16, p, 0x70);
        acc = (acc << 12) - ((CAST_SIGN(u16, p, 0x70) & 7) << 16) + 0x20000;
        CAST_WIDTH(s32, p, 0x18) = acc;

        func_8012AD44((s32 *)p, 3);
    } else {
        CAST_WIDTH(s32, *(void **)(self + 0x20), 4) |= 0x80000000;
        func_801853CC(self);
    }
}


void func_801853CC(s32 a0) {
    func_8012AD44((s32 *)a0, 4);
}


extern void func_80186A04(s32 arg0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_80185060(s32 a0, s32 a1);
extern void func_80186B08(s32 param_1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801853EC(s32 arg0) {
    s32 s0;
    s32 r76;
    s32 r60;
    s32 flags;
    s32 cnt;

    s0 = arg0;
    r76 = CAST_SIGN(u16, s0, 0x76);
    r60 = CAST_SIGN(u16, s0, 0x60);
    cnt = r76 - r60;
    flags = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u & 0xFFFE;
    ((Unkstruct_801202A0 *)s0)->unk76.s = cnt;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = flags;
    func_8016AA50(arg0, ((Unkstruct_801202A0 *)s0)->unk5C.h.unk60.s);

    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        CAST_WIDTH(u16, s0, 0x5E) = 0;
        func_80185060(arg0, 1);
        func_80186B08(arg0);
    } else {
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 8;
        func_80186A04(arg0);
    }

    if (CAST_WIDTH(u16, s0, 0x5E) != 0x1D) {
        guess_RequestSound(0x4F3, 0);
    }
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80186B08(s32 param_1);
extern void func_80186424(s32 arg0);
extern u16 D_801E43BC;

void func_8018548C(void *a0)
{
    u8 flags;

    if (guess_TickWaitTimer((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(u16, (s32)a0, 0x5E) = 0;
        func_80186B08((s32)a0);
    }

    func_80186424((s32)a0);

    flags = ((Unkstruct_801202A0 *)a0)->unk74;
    if (flags != 0) {
        if (CAST_SIGN(u16, (s32)a0, 0xFE) & 1) {
            D_801E43BC = D_801E43BC | flags;
        }
    }
}


#include "common.h"

extern void (*D_801964A8[])(void);
extern void func_80186424(s32 arg0);
extern void func_80132F40(Unkstruct_801202A0 *arg0);
extern void func_80186F60(s32 arg0);
extern void func_801865D0(void *arg0);
extern void func_80189E34(s32 arg0, s32 arg1);
extern void func_8018A0E4(s32 arg0);
extern u16 D_801E43BC;
extern u16 D_801E4BBC;
extern u16 D_800B99D8;

void func_8018550C(void *a0)
{
    s32 flags;
    u8 v1;

    D_801964A8[CAST_SIGN(u16, (u8 *)a0, 0x2)]();

    flags = ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->blkDC.w[3];

    if ((flags & 0x8000) == 0) {
        func_80186424((s32)a0);

        v1 = ((Unkstruct_801202A0 *)a0)->unk74;
        if (v1 != 0) {
            if (CAST_SIGN(u16, (u8 *)a0, 0xFE) & 0x1) {
                D_801E43BC = D_801E43BC | v1;
            }
        }

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x11) {
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0x400) {
                func_80132F40((s32)a0);
            }
        }

        if ((CAST_SIGN(u16, (u8 *)a0, 0xFE) & 0x2) && (flags & 0x20)) {
            func_80186F60((s32)a0);
        } else if ((CAST_SIGN(u16, (u8 *)a0, 0xFE) & 0x1) && (flags & 0x100)) {
            func_801865D0(a0);
        }

        if (flags & 0x10000) {
            if ((D_800B99D8 & 0x3) == 0) {
                if ((rand() & 0x1F) == (((Unkstruct_801202A0 *)a0)->unk70.s & 0x1F)) {
                    func_80189E34((s32)a0, D_801E4BBC);
                }
            }
        } else if (flags & 0x4000) {
            if ((D_800B99D8 % 60) == (((Unkstruct_801202A0 *)a0)->unk70.s * 2)) {
                func_8018A0E4((s32)a0);
            }
        }
    }
}


#include "common.h"



extern void func_801858C4(void);
extern void func_80185858(s32 a0, void *a1, void *a2);

extern Blk8 D_801E2E9C;
extern Blk8 D_801E2EA4;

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



extern void func_801858C4(void);
extern void func_80185858(s32 a0, void *a1, void *a2);

extern Blk8 D_801E2EAC;
extern Blk8 D_801E2EB4;
extern Blk8 D_801E2EBC;
extern Blk8 D_801E2EC4;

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


extern s32 D_801E43C0;

void func_80185858(s32 arg0, void *arg1, void *arg2) {
    extern Unkstruct_801202A0 *D_801E43CC[];
    s32 *p = &D_801E43C0;

    if ((*p != 0) && (*(p++ + 1) != 0)) {
        return;
    }
    func_8018C598(D_801E43CC[(arg0 << 16) >> 16], arg1, arg2, p, 0x20, 0x80);
}


#include "common.h"

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 D_801E43C0;
extern s32 D_801E43C4;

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

extern u16 D_801E4BBC;
extern u16 D_801E4398;
extern u16 D_801E439C;
extern s16 D_80195B24[];

extern void func_8017BFF0(s32 a0, s32 a1, s32 a2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_801900E0(void);
extern void func_8018AB84(void);

void func_8018592C(u8 *arg0) {
    s16 val;
    register u8 *a2 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    u32 idx;
    register s32 flags __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge

    a2 = arg0;
    flags = ((Unkstruct_801202A0 *)a2)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s;
    idx = D_801E4BBC;
    ((Unkstruct_801202A0 *)a2)->extD.kSC02_005_801831A4.unk102 = 0;
    flags &= ~8;
    ((Unkstruct_801202A0 *)a2)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s = flags;

    if (idx < 2) {
        D_801E4BBC++;
    }

    val = D_80195B24[D_801E4BBC];
    ((Unkstruct_801202A0 *)a2)->unk76.s = val;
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


extern s32 func_80185A88(s32 arg0, s32 arg1);

void func_80185A04(s32 param_1, s32 param_2, s16 param_3) {
    s32 ret;

    if ((((Unkstruct_801202A0 *)param_2)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 4) == 0) {
        ((Unkstruct_801202A0 *)param_2)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u |= 0x10;
        ret = func_80185A88(param_2, param_3);
        ((Unkstruct_801202A0 *)param_2)->unk5C.h.unk60.u = ((Unkstruct_801202A0 *)param_2)->unk5C.h.unk60.u + ret;
        func_8016AA50(param_1, (s16)ret);
        ((Unkstruct_801202A0 *)param_2)->blkDC.f.unkDC.i.hi.s = 8;
        func_801869E0((s32 *)param_2);
    }
}


extern u16 D_801E4BBC;
extern s16 D_80195B24[];

s32 func_80185A88(s32 param_1, s32 param_2) {
    int t;
    int x;
    u16 m;
    int h;
    int d;
    t = (u16)((Unkstruct_801202A0 *)param_1)->unk76.u - (u16)((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.u;
    x = t - param_2;
    d = t + 0;
    m = x + 0;
    if (D_801E4BBC == 2) {
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x800) goto RET;
        if ((s16)x < 0x80) m = 0x80;
    } else {
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x80000) goto RET;
        h = (s16)D_80195B24[D_801E4BBC] >> 1;
        if ((s16)x < h) m = h;
    }
RET:
    return (s16)(d - m);
}


#include "common.h"





extern RECT D_80195AF4[];
extern RECT D_80195AF6[];
extern s16 D_80126CB4;
extern s16 D_80126CB8;
extern s16 D_80195ACC;
extern s16 D_801E43A8;
extern s16 D_801E43B0;

void func_80185B38(s32 a0)
{
    s32 pad[2];
    s16 q;
    s16 d;
    s16 e;
    s16 n6;
    s16 nE;

    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE0 < 0) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.s != 1) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s & 0x800) {
                q = ((s16)(D_80126CB4 - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s) + 0x2A) / 0x54;
                d = D_80126CB8 - D_80195ACC;
                if (q >= 4) {
                    q = 3;
                } else if (q < 0) {
                    q = 0;
                }
                CAST_ALIAS(s16, a0, 0x6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s + q * 0x54;
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = D_80195ACC;
                if (d < -0x2A) {
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = D_80195ACC - 0x54;
                } else if (d > 0x2A) {
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = D_80195ACC + 0x54;
                }
            } else {
                e = D_80126CB4 + 0x80;
                d = D_80126CB8 - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;
                CAST_ALIAS(s16, a0, 0x6) = -0x80;
                if (e < -0x2A) {
                    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = -0x80 - 0x54;
                } else if (e > 0x2A) {
                    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = -0x80 + 0x54;
                }
                q = (d + 0x2A) / 0x54;
                if (q < -3) {
                    q = -3;
                } else if (q > 0) {
                    q = 0;
                }
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s + q * 0x54;
            }
        } else {
            n6 = D_801E43A8;
            nE = D_801E43B0;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = n6;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = nE;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = D_80195AF4[((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE0].x;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = D_80195AF6[((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE0].x;
    }
}






extern s32 D_801270CC;

s32 func_80185D6C() {
    return ((Unkstruct_801202A0 *)D_801270CC)->blkDC.f.extC.kSC02_005_801816FC.unkE8 & 4;
}


s32 func_80185D84(s32 arg0) {
    s32 var;

    var = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    func_80185DD0(0, (u16 *)(((Unkstruct_801202A0 *)var)->unk20.val + 0x12), 0x100);
    return *(s16 *)(((Unkstruct_801202A0 *)var)->unk20.val + 0x12) == 0;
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

extern u16 D_801E4BBC;
extern s32 D_801959E0[];

u16 func_80185E54(s32 arg0)
{
    u16 val;

    val = D_801E4BBC;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC02_005_80185E54.unk102 = 0;
    val = *(u16 *)D_801959E0[val];
    ((Unkstruct_801202A0 *)arg0)->extD.kSC02_005_80185E54.unk100 = val;
    return val;
}


