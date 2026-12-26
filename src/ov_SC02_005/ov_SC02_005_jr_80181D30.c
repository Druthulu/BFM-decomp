#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005_shared.h"
#include "ov_SC02_005.h"

/* D_80195AF6_t / SubStruct / MainStruct moved to ov_SC02_005_shared.h (S74 §431 split;
 * the P31-S54 HOISTED note that used to sit here moved with them). */


typedef void (*Handler)(struct Entry_8016E95C *);
/* MTX_CF90 moved to ov_SC02_005_shared.h (S74 §431 split). */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 D_801270C8;

extern s32 func_80185D84(s32);

void func_80181D30(Unkstruct_801202A0 *arg0) {
    if (arg0->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x60000) {
        func_80182998(arg0);
        return;
    }

    switch (arg0->unk34.u) {
        case 0:
            if (((s32 (*)(Unkstruct_801202A0 *))func_80185D84)(arg0) != 0) {
                func_80186304(arg0, 4, 2);
                (arg0->unk34.u)++;
            }
            break;
        case 1:
            if (arg0->unk94.s == 3) {
                func_8018AD8C((s16)arg0->blkDC.f.extC.kSC02_005_801831A4.unkE0, 7);
                ((void (*)(Unkstruct_801202A0 *))func_801862E0)(arg0);
                arg0->unk1C.s = 4;
                (arg0->unk34.u)++;
                guess_RequestSound(0x4F5, 0);
            }
            break;
        case 2:
            if (guess_TickWaitTimer(arg0) != 0) {
                ((void (*)(Unkstruct_801202A0 *))func_801862F0)(arg0);
                (arg0->unk34.u)++;
                guess_RequestSound(0x4F6, 0);
            }
            break;
        case 3:
            if (arg0->unk98.s == 0) {
                func_80186304(arg0, 5, 2);
                arg0->unk1C.s = 0x1A;
                (arg0->unk34.u)++;
            }
            break;
        case 4:
            if (guess_TickWaitTimer(arg0) != 0) {
                func_80186304(arg0, 6, 2);
                (arg0->unk34.u)++;
            }
            break;
        case 5:
            if (arg0->unk94.s == 9) {
                ((void (*)(Unkstruct_801202A0 *))func_801862E0)(arg0);
                func_8018ADF0((s16)arg0->blkDC.f.extC.kSC02_005_801831A4.unkE0);
                arg0->unk1C.s = 0x10;
                (arg0->unk34.u)++;
            }
            break;
        case 6:
            if (guess_TickWaitTimer(arg0) != 0) {
                ((void (*)(Unkstruct_801202A0 *))func_801862F0)(arg0);
                (arg0->unk34.u)++;
            }
            break;
        case 7:
            if (arg0->unk98.s == 0) {
                func_801838A8((u8 *)arg0);
            }
            break;
    }
}

void func_80181F04(void *a0) {
    s32 s0 = (s32)a0;
    s32 temp;
    u16 h1;
    u16 h2;

    func_8012B200((u8 *)s0);
    temp = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_80181F04.unkE8;
    h1 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    h2 = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    temp &= ~1;
    D_801E43A8 = h1;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_80181F04.unkE8 = temp;
    D_801E43B0 = h2;
    func_8012AD44((s32 *)s0, 6);
    func_80181F68((void *)s0);
}


void func_80181F68(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    }

/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC02_005:0x80181F8C; no byte-neutral return: `return 1;` moved `li v0,1` at +0x24, ov_SC02_005 objdump */
s32 func_80181F70(void *arg0)
{
    func_80186304((u8 *)arg0, 0x10, 0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
}


void func_80181FA8(u8 *arg0) {
    func_80186304(arg0, 0x11, 0);
    func_80186C70(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
}


extern s32 D_801270C8;

void func_80181FE8(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801831A4.unkE0 >= 0) {
        D_801270C8 = 0x1B;
    }
    ((Unkstruct_801202A0 *)arg0)->unk14.val = 0xFFC80000;
    ((Unkstruct_801202A0 *)arg0)->unk34.s = 3;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
    guess_RequestSound(0x508, 0);
}

void func_8018203C(s32 a0) {
    KR_AS(void, func_8012B21C)();
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_8018203C.unkE8 & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
    ((void (*)(s32))func_80186178)(a0);
    func_80185B38(a0);
}

/* $v0 at exit: addiu $v0, $zero, 0x5 at ov_SC02_005:0x801820C8; no byte-neutral return: `return 5;` moved `li v0,5` at +0x38, ov_SC02_005 objdump */
s32 func_80182098(void *a0)
{
    func_8018622C(a0);
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE0 >= 0) {
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12) = 0xFC00;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.s = 5;
}


#include "common.h"

extern s32 D_801270C8;

/* $v0 at exit: result of guess_RequestSound; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xD0, ov_SC02_005 objdump */
s32 func_801820E4(void *arg0)
{
    s16 idx;

    idx = CAST_WIDTH(s16, (u8 *)arg0, 0xE0);
    if (idx >= 0) {
        D_801270C8 = *(s16 *)((u8 *)D_80195AFA + idx * 8);
        D_801E43B4++;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801820E4.unkE8 = (CAST_SIGN(u32, (u8 *)arg0, 0xE8) & ~0x400) | 0x800;
    }
    func_8018A1D8((s32)arg0);
    guess_ClearVelocityAndSetGravity((s32)arg0);
    func_8013C9C4(&D_8019103C);
    func_80186304(arg0, 0x12, 0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 6;
    CAST_SIGN(u32, (u8 *)arg0, 0xE8) |= 0x20;
    if (func_801873FC((s32)arg0) != 0) {
        D_80126B96 = 0x4002;
        D_80126B98 = 10;
    }
    guess_RequestSound(0x501, 0);
}


void func_801821C8(s32 *arg0) {
    u16 t;
    u32 s1;

    func_801862E0(arg0);
    func_80186CA8((void *)arg0);

    t = CAST_WIDTH(u16, (s32)arg0, 0xDC);
    t = t - 1;
    CAST_WIDTH(s16, (s32)arg0, 0xDC) = t;

    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801821C8.unkE8 & 0x800) {
        goto L224;
    }
    if (((Unkstruct_801202A0 *)arg0)->unk76.s >= 0x81) {
        goto L224;
    }
    if (t << 16) {
        s1 = 0x10;
    } else {
        s1 = 0x20;
    }
    goto L244;

L224:
    s1 = 0x60;
    if (CAST_WIDTH(s16, (s32)arg0, 0xDC) != 0) {
        s1 = 0x30;
    }
    func_801840E8(((Unkstruct_801202A0 *)arg0)->unkD4.p);

L244:
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801821C8.unkE8 & 0x2000) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = s1 >> 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = s1;
    }
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 7;
}

    void func_80182284(s32 arg0) {
        s32 temp_s0 = arg0;
        ((void (*)(void))func_801862F0)();
        *(s16 *)(temp_s0 + 0x34) = 0x8;
    }

void func_801822B4(s32 arg0) {
    guess_ClearVelocityAndSetGravity(arg0);
    func_8017DF50();
    func_801838A8((u8 *)arg0);
}


#include "common.h"

void func_801822EC(u8 *arg0) {
    s32 done = 0;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
        case 0:
            if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
                if (D_801E4BBC == 1) {
                    func_80186304(arg0, 0x14, 1);
                    func_80186C70(arg0);
                    (((Unkstruct_801202A0 *)arg0)->unk34.u)++;
                } else {
                    done = 1;
                }
            }
            break;
        case 1:
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xCC))->unk20.val + 0x12) -= 0x55;
            CAST_SIGN(u32, arg0, 0xE8) &= ~0x20;
            if ((((Unkstruct_801202A0 *)arg0)->unk94.s & 3) == 0) {
                if (((Unkstruct_801202A0 *)arg0)->unk98.s == 1) {
                    guess_StartPadVibration(&D_80062BDC);
                    guess_RequestSound(0x4F1, 0);
                    CAST_SIGN(u32, arg0, 0xE8) |= 0x20;
                }
            }
            if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
                done = 1;
                func_80183B0C();
                func_80186CA8(arg0);
                CAST_SIGN(u32, arg0, 0xE8) &= ~0x20;
            }
            break;
    }

    if (done) {
        u32 temp;
        s32 v0_val;

        guess_ClearVelocityAndSetGravity((s32)arg0);

        CAST_SIGN(u32, arg0, 0xE8) |= 1;
        func_80186304(arg0, 0, 0);

        temp = CAST_SIGN(u32, arg0, 0xE8);
        if (temp & 0x2000) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        }

        v0_val = (s32)D_80195B2C | 0x40000000;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = v0_val;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC02_005_801822EC.unkAE = -1;

        func_8012AD44((s32 *)arg0, 1);
        func_80186F14((void *)arg0);

        CAST_SIGN(u32, arg0, 0xE8) &= ~4;
        func_80186C0C((void *)arg0);
        func_80186D74();
    }
}


#include "common.h"

void func_801824D0(s32 s0) {
    u32 flags;
    s16 mode;

    if ((CAST_SIGN(u32, s0, 0xE8) & 0x408) == 0) {
        if (CAST_WIDTH(s16, s0, 0xDC) != 0) {
            if (((s32 (*)(void))func_8012CBCC)() != 0) {
                mode = CAST_WIDTH(s16, s0, 0xDC);
                if (mode != 1) {
                    if (mode == 2) {
                        ((Unkstruct_801202A0 *)s0)->unk14.val = 0xFFF80000;
                    }
                } else {
                    ((Unkstruct_801202A0 *)s0)->unk14.val = 0;
                    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
                }
                CAST_WIDTH(u16, s0, 0xDC) = CAST_WIDTH(u16, s0, 0xDC) - 1;
                func_8018A3B4((void *)s0);
            }
        } else {
            func_8012CBCC(s0);
            if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 3) == 0) {
                func_8018A3B4((void *)s0);
            }
            ((Unkstruct_801202A0 *)s0)->unk1C.s = ((Unkstruct_801202A0 *)s0)->unk1C.s + 1;
        }

        if (D_801E4BBC == 1) {
            s32 ret = func_8018ACB4((void *)s0);
            if (ret > 0) {
                func_8018AEB4(ret, 1);
            }
        }
        if (func_8018675C((void *)s0) != 0) {
            CAST_WIDTH(s32, s0, 0x18) = 0;
            CAST_WIDTH(s32, s0, 0x10) = 0;
        }
        return;
    }

    if (func_8012CBCC(s0) == 0) {
        return;
    }

    flags = CAST_SIGN(u32, s0, 0xE8);
    if (flags & 0x400) {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801824D0.unkE8 = flags & ~1;
        func_80186304((u8 *)s0, 0xD, 2);
        func_8012AD44((s32 *)s0, 9);
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
        func_80186CA8((void *)s0);
        ((Unkstruct_801202A0 *)s0)->extD.kSC02_005_801824D0.unk102 = 0xD;
    } else {
        guess_ClearVelocityAndSetGravity(s0);
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801824D0.unkE8 = CAST_SIGN(u32, s0, 0xE8) & ~1;
        func_80186F58((void *)s0);
        *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(s0 + 0xCC))->unk20.val + 0x12) = 0;
        func_80184C20(((Unkstruct_801202A0 *)s0)->unkD0.val);
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_80195B3C | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0xA00;
        CAST_SIGN(u32, s0, 0xE8) |= 4;
        func_8012AD44((s32 *)s0, 8);
        func_80186304((u8 *)s0, 0x13, 2);
        KR_AS(void, func_80186BB8)((void *)s0);
        func_80186D00();
        switch (D_801E4BBC) {
        case 1:
            func_801900F4();
            break;
        case 2:
            func_80184184(((Unkstruct_801202A0 *)s0)->unkD4.p);
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x800;
            break;
        }
    }
    guess_RequestSound(4, 0x50F);
    guess_RequestSound(0x507, 0);
}

void func_80182740(void *arg0) {
    s32 s0;

    s0 = (s32)arg0;
    ((Unkstruct_801202A0 *)s0)->unk18.val = 0;
    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x2000) {
        ((Unkstruct_801202A0 *)s0)->unk10.val = 0x38000;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk10.val = 0x1C000;
    }
    func_80186304((u8 *)s0, 1, 0);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE0 = -1;
}


#include "common.h"

void func_801827A8(void *a0) {
    s32 s0 = (s32)a0;

    ((Unkstruct_801202A0 *)s0)->unk18.val = 0;

    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x2000) {
        ((Unkstruct_801202A0 *)s0)->unk10.val = 0xFFFC8000;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk10.val = 0xFFFE4000;
    }

    func_80186304((u8 *)s0, 2, 0);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE0 = -1;
}


#include "common.h"

void func_80182810(void *arg0) {
    s32 p = (s32)arg0;
    s32 v1;
    s32 t;

    v1 = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s;
    if (v1 & 0x800) {
        if (v1 & 0x2000) {
            ((Unkstruct_801202A0 *)p)->unk10.val = 0xFFFC8000;
        } else {
            ((Unkstruct_801202A0 *)p)->unk10.val = 0xFFFE4000;
        }
        ((Unkstruct_801202A0 *)p)->unk18.val = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_005_801831A4.unkE0 = func_80186144((void *)p, 5);
    } else {
        if (v1 & 0x2000) {
            ((Unkstruct_801202A0 *)p)->unk18.val = 0x38000u;
        } else {
            ((Unkstruct_801202A0 *)p)->unk18.val = 0x1C000u;
        }
        ((Unkstruct_801202A0 *)p)->unk10.val = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_005_801831A4.unkE0 = -1;
    }
    t = D_801E4BBC;
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s | 0x1000;
    if (t == 1) {
        func_80186304((u8 *)p, -3, 0);
    } else {
        func_80186304((u8 *)p, 3, 0);
    }
}


#include "common.h"

void func_801828D8(void *arg0) {
    Unkstruct_801202A0 *s0 = (s32)arg0;
    u32 v;

    v = s0->blkDC.f.extC.kSC02_005_801831A4.unkE8.u;
    s0->blkDC.f.extC.kSC02_005_801831A4.unkE8.u = v | 1;
    func_8012AD44((s32 *)s0, 2);
    func_80186F14((void *)s0);
}


#include "common.h"

void func_80182918(s32 a0) {
    s32 *s0 = (s32 *)a0;

    func_8012CBA4(a0);

    if (s0[0x94/4] == 1 || s0[0x94/4] == 0xD) {
        if (((s16 *)s0)[0x98/2] == 1) {
            func_8013C9C4(D_80191060);
            guess_RequestSound(0x4F1, 0);
            guess_RequestSound(0x50B, 0);
        }
    }

    func_8018655C((s32)s0);
}


#include "common.h"

/* DECL RECONCILIATION (§183 TYPE-adopted-TU, wave Z): the TU already declares
 * `extern void func_80182998(void);` (line 2799) and calls it with no argument
 * (line 2812, inside func_80181D30, where $a0 still holds the caller's arg0).
 * The body genuinely reads its incoming $a0, so the parameter is recovered at
 * the USE SITE with a $4-pinned register variable copied ONCE into a normal
 * local (the copy is what lets gcc park it in $s0 across the calls — reading
 * `a0r` directly would re-read $4 after every jal).  Byte-identical to the
 * `void func_80182998(void *arg0)` spelling: MATCH (61 ins), so the TU needs
 * no edit and func_80181D30 needs no re-verification. */
void func_80182998(void *arg0) {
    s32 flags;

    guess_ClearVelocityAndSetGravity((s32)arg0);
    CAST_SIGN(u32, (s32)arg0, 0xE8) &= ~1;
    func_80186F58(arg0);
    *(s16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)arg0)->unkCC.val)->unk20.val + 0x12) = 0;
    func_80184C20(((Unkstruct_801202A0 *)arg0)->unkD0.val);
    func_8018AAAC();
    func_8012AD44((s32 *)arg0, 0xB);

    if (CAST_SIGN(u32, (s32)arg0, 0xE8) & 0x1000) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_005_80182998.unk104 = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    }

    flags = CAST_SIGN(u32, (s32)arg0, 0xE8);
    if ((flags & 0x60000) == 0x60000) {
        func_80186304((u8 *)arg0, 0x19, 2);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
    } else if (flags & 0x20000) {
        func_80186304((u8 *)arg0, 0x15, 2);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    } else {
        func_80186304((u8 *)arg0, 0x17, 2);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
    }
}

extern s16 D_80195B24[];

/* func_80182A8C — ov_SC02_005_jr_80181D30, 189 ins, MATCH (match_one).
 * §81 jr family: switch *(u16*)(s0+0x34), sltiu bound 6; raw jtbl_801E2E58 at
 * asm/ov_SC02_005/data/tail20.data.s:9 — the plain switch emits its own copy;
 * step 2 below deletes the raw one so the emitted table lands at 0x801E2E58
 * (splicing without it = two tables = shifted addresses = guaranteed DIFF).
 * BANKING (operator, each step byte-gated BEFORE building the next):
 *   1) tools/jr_isolate_all.py ov_SC02_005 --only func_80182A8C
 *      ; make extract BINARY=ov_SC02_005 && make build BINARY=ov_SC02_005
 *   2) tools/jtbl_carve.py ov_SC02_005 --func func_80182A8C
 *      ; make extract BINARY=ov_SC02_005 && make build BINARY=ov_SC02_005
 *   3) tools/harvest_verify.py --binary ov_SC02_005 --drafts <THIS wave's
 *      output, NEVER scratch:backlog_drafts/> --chunk 1 ; then FULL R22
 *      (config changed => T2); afterwards tools/autopsy.py collect — corpus
 *      record docs/autopsy.md:64 is the stale IMM-OFFSET/-3 near-miss.
 * Sibling tables stay RAW (owners still stubbed): jtbl_801E2E78/:30
 * func_80185060, jtbl_801E2ED0/:87 func_80185E80, jtbl_801E2F68/:208
 * func_8018EA04. No existing carves in this subseg (no NON-CONTIGUOUS risk);
 * a SECOND jr banked here triggers §8b additive regenerate-from-config.
 * DECL LAW: func_80186BB8 and func_801828D8 MUST stay UNPROTOTYPED `()` —
 * the TU defines them `void f(void)` (:5888 / :3304); a prototyped `(void*)`
 * decl is a hard conflicting-types error (tooling-audit.md:1105). Calls still
 * pass $a0=s0 identically.
 * LOAD-BEARING SPELLINGS (do NOT clean up):
 * - case 4 caches flags into local `a0` whose LAST USE precedes the call; the
 *   RMW re-reads memory fresh. Collapsing to one computed-arg call site
 *   re-joins the 0x80000 constant across the jal -> phantom $s1, frame 0x20.
 * - case-4 join is two plain stores; a named join local moves the li's to $v1.
 * - table compare reads the entry UNSIGNED:
 *   (*(u16 *)&D_80195B24[D_801E4BBC]<<16)>>17 (decl stays s16[]); signed
 *   spelling folds to one sra and loses an instruction.
 * - *(s16 *)(s0 + 0xAE) = -1 via s16 lvalue; u16 lvalue emits ori instead of
 *   addiu -1.
 */
void func_80182A8C(s32 s0) {
    u32 a0;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
            KR_AS(void, func_80186BB8)((void *)s0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = 3;
            if (CAST_SIGN(u32, s0, 0xE8) & 0x40000) {
                func_80186304((u8 *)s0, 0x16, 2);
                ((Unkstruct_801202A0 *)s0)->unk34.u = 2;
            }
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
            KR_AS(void, func_80186BB8)((void *)s0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = 3;
            if (CAST_SIGN(u32, s0, 0xE8) & 0x20000) {
                func_80186304((u8 *)s0, 0x18, 2);
                ((Unkstruct_801202A0 *)s0)->unk34.u = 2;
            }
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
            KR_AS(void, func_80186BB8)((void *)s0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = 3;
            CAST_SIGN(u32, s0, 0xE8) |= 0x80000;
        }
        break;
    case 3:
        func_801840E8(((Unkstruct_801202A0 *)s0)->unkD4.p);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk34.u = 4;
        break;
    case 4:
        if (guess_TickWaitTimer(s0)) {
            if (D_801E4BBC == 0 && ((Unkstruct_801202A0 *)s0)->unk76.s == D_80195B24[0]) {
                func_801856E4();
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x180;
            }
        }
        a0 = CAST_SIGN(u32, s0, 0xE8);
        if ((a0 & 0x80000) == 0 &&
            ((Unkstruct_801202A0 *)s0)->unk76.s <= ((*(u16 *)&D_80195B24[D_801E4BBC] << 16) >> 17)) {
            if ((a0 & 0x20000) != 0) {
                func_80186304(s0, -0x15, 1);
            } else {
                func_80186304(s0, -0x17, 1);
            }
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_80182A8C.unkE8 = (CAST_SIGN(u32, s0, 0xE8) & 0xFFF9FFFF) | 0x80000;
            func_8018415C(CAST_SIGN(void *, s0, 0xD4));
            ((Unkstruct_801202A0 *)s0)->unk34.u = 5;
        }
        break;
    case 5:
        if (((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
            if (CAST_SIGN(u32, s0, 0xE8) & 0x1000) {
                func_80182810((void *)s0);
                if (CAST_SIGN(u32, s0, 0xE8) & 0x2000) {
                    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x18;
                } else {
                    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x30;
                }
                func_801828D8((void *)s0);
                CAST_SIGN(u32, s0, 0xE8) &= ~0x80;
                ((Unkstruct_801202A0 *)s0)->unk1C.s = (s32)(s16)CAST_SIGN(u16, s0, 0x104);
            } else {
                guess_ClearVelocityAndSetGravity(s0);
                CAST_SIGN(u32, s0, 0xE8) |= 1;
                func_80186304((u8 *)s0, 0, 0);
                if (CAST_SIGN(u32, s0, 0xE8) & 0x2000) {
                    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
                } else {
                    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x20;
                }
                ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_80195B2C | 0x40000000;
                ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
                ((Unkstruct_801202A0 *)s0)->extE.kSC02_005_80182A8C.unkAE = -1;
                func_8012AD44((s32 *)s0, 1);
                func_80186F14((void *)s0);
            }
            func_80186C0C((void *)s0);
        }
        break;
    }
}

void func_80182D80(s32 arg0) {
    func_80186178((s32 *)arg0);
    guess_ClearVelocityAndSetGravity(arg0);
    func_8012AD44((s32 *)arg0, 0xC);
    func_80186304((u8 *)arg0, 0, 2);
}

void func_80182DCC(void *a0) {
    func_8018622C(a0);
    ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
}


#include "common.h"

extern s32 D_801270C8;

void func_80182E04(s32 arg0)
{
    guess_ClearVelocityAndSetGravity(arg0);
    func_8013C9C4(&D_8019103C);
    func_80186304((u8 *)arg0, 0, 2);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
    D_801270C8 = 0x15;
    func_8018A1D8(arg0);
    guess_RequestSound(0x4FB, 0);
}

void func_80182E78(void *a0) {
    func_8018622C(a0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = -0x808;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
}


#include "common.h"

void func_80182EB0(void *a0r) {
    s32 s0 = (s32)a0r;
    u32 temp;
    s32 v0_val;
    guess_ClearVelocityAndSetGravity(s0);

    CAST_SIGN(u32, s0, 0xE8) |= 1;
    func_80186304((u8 *)s0, 0, 0);

    temp = CAST_SIGN(u32, s0, 0xE8);
    if (temp & 0x2000) {
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x20;
    }

    v0_val = (s32)D_80195B2C | 0x40000000;
    ((Unkstruct_801202A0 *)s0)->unk58.s = v0_val;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)s0)->extE.kSC02_005_80182EB0.unkAE = -1;

    func_8012AD44((s32 *)s0, 1);
    func_80186F14((void *)s0);

    func_8017BEE8(&D_801E4398, &D_801E439C, 0, 0x60);
    D_801E43C0 = 0;
    D_801E43C4 = 0;
    KR_AS(void, func_80185764)();
}

void func_80182F78(s32 arg0)
{
    guess_ClearVelocityAndSetGravity(arg0);
    CAST_WIDTH(s32, arg0, 0x10) = 0xFFE80000;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
}

void func_80182FAC(s32 *s0)
{
    u16 var_a8;
    u16 var_ac;
    u16 var_b0;

    var_a8 = D_801E43A8;
    var_ac = D_801E43AC;
    var_b0 = D_801E43B0;

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = var_a8;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = var_ac;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = var_b0;
    guess_ClearVelocityAndSetGravity((s32)s0);

    CAST_WIDTH(s32, (u8 *)s0, 0x10) = 0xFFE80000;
    ((Unkstruct_801202A0 *)s0)->unk34.u = 1;
}

void func_8018300C(void *arg0) {
    func_8012B200((u8 *)arg0);
    func_801862E0((s32 *)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
    func_80189FC4((s32)arg0);
    guess_RequestSound(0x503, 0);
}


void func_80183060(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0x3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    }


void func_80183074(s32 *a0) {
    extern s32 D_801270C8;
    D_801270C8 = 0x20;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0x5;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x70;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_80183074.unkE8 &= ~0x4000;
    guess_SpawnActorNoArg(0x75, (s32)a0);
    func_80189FA4(a0);
    guess_StartPadVibration(&D_80196288);
    guess_RequestSound(0x50D, 0);
}

func_801830F4(s32 a0, s32 a1)
{
    u16 a1arr[4];
    s16 a2arr[3];

    a1arr[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 0x40;
    a1arr[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x80;
    a1arr[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    a1arr[3] = 0x6000;
    a2arr[2] = 0x80;
    a2arr[0] = 0x80;
    a2arr[1] = 0x40;

    func_8018A7D8(&D_801E43C8, a1arr, a2arr, a1 & 0xFFFF);
}


void func_80183160(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x8;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0x6;
    }


extern s32 D_801270C8;

/* $v0 at exit: result of func_8002AB64; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC02_005 objdump */
s32 func_80183174(void *arg0) {
    D_801270C8 = 0x22;
    *(s16 *)((s32)arg0 + 0x34) = 7;
    func_8002AB64();
}

void func_801831A4(void *a0)
{
    func_80186600(a0);
    func_80183218(a0);
    ((void (**)(void *))D_801962C0)[CAST_SIGN(u16, (s32)a0, 2)](a0);
    func_80186DE8(a0);
}


#define SHARED_FN func_80183200
#include "../shared/ov/cls_b9ffe50b0672.h"
#undef SHARED_FN


#include "common.h"

void func_80183218(void *arg0) {
    s32 p = (s32)arg0;
    s32 flags;
    s32 t;
    s32 w;

    if (CAST_SIGN(u16, p, 0x2) != 0) {
        flags = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s;
        if (flags & 0x10) {
            t = CAST_SIGN(u16, p, 0x76) - CAST_SIGN(u16, p, 0x60);
            ((Unkstruct_801202A0 *)p)->unk76.s = t;
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s = flags & ~0x10;
            w = ((Unkstruct_801202A0 *)p)->unk76.s;
            D_801E4398 = t;
            if (w < 0) {
                D_801E4398 = 0;
                ((Unkstruct_801202A0 *)p)->unk76.s = 0;
            }
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
            guess_RequestSound(0x4F3, 0);

            if (((Unkstruct_801202A0 *)p)->unk76.s == 0) {
                CAST_SIGN(u32, p, 0xE8) &= 0xFFF1FFFF;
                func_8018415C(CAST_SIGN(void *, p, 0xD4));

                if (CAST_SIGN(u32, p, 0xE8) & 0x8) {
                    guess_ClearVelocityAndSetGravity(p);
                    CAST_SIGN(u32, p, 0xE8) &= ~1;
                    func_80186F58((void *)p);
                    *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xCC))->unk20.val + 0x12) = 0;
                    func_80184C20(((Unkstruct_801202A0 *)p)->unkD0.val);
                    ((Unkstruct_801202A0 *)p)->unk58.s = (s32)D_80195B3C | 0x40000000;
                    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0xA00;
                    CAST_SIGN(u32, p, 0xE8) |= 4;
                    func_8012AD44((s32 *)p, 8);
                    func_80186304((u8 *)p, 0xA, 2);
                    KR_AS(void, func_80186BB8)((void *)p);
                    func_80186D00();
                    switch (D_801E4BBC) {
                    case 1:
                        func_801900F4();
                        break;
                    case 2:
                        func_80184184(((Unkstruct_801202A0 *)p)->unkD4.p);
                        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
                        break;
                    }
                } else {
                    CAST_SIGN(u32, p, 0xE8) &= ~1;
                    *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xCC))->unk20.val + 0x12) = 0;
                    func_80184C20(((Unkstruct_801202A0 *)p)->unkD0.val);
                    func_8018AAAC();
                    func_80186F58((void *)p);
                    guess_ClearVelocityAndSetGravity(p);
                    CAST_WIDTH(s32, p, 0x18) = 0xA8000;
                    CAST_WIDTH(s16, p, 0xDC) = 2;
                    ((Unkstruct_801202A0 *)p)->unk14.val = 0xFFF40000;
                    func_80186304((u8 *)p, 0xC, 3);
                    func_8012AD44((s32 *)p, 0xA);
                    if (D_801E4BBC == 2) {
                        func_8017DF50();
                        if (CAST_SIGN(u32, p, 0xE8) & 0x800) {
                            s32 t = CAST_WIDTH(s32, p, 0x18);
                            CAST_WIDTH(s32, p, 0x18) = 0;
                            CAST_WIDTH(s32, p, 0x10) = -t;
                            CAST_WIDTH(s16, p, 0xE0) = func_80186144((void *)p, 5);
                        }
                    }
                    KR_AS(void, func_80186BB8)((void *)p);
                    guess_RequestSound(0x50F, 0);
                }
            }
        }
    }

    if (*(s16 *)(p + 0xDE) != 0) {
        if (--*(s16 *)(p + 0xDE) == 0) {
            func_80186ADC(p);
        }
    }
}

void func_801834C8(void *arg0)
{
    ((Unkstruct_801202A0 *)arg0)->unkC1.u = 3;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u &= 0xF5FE;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = 0;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u &= 0xFFFEFFFF;
    func_801804AC();
    ((void (*)(void))func_801858C4)();
}


#include "common.h"

void func_80183524(s32 arg0) {
    guess_TickWaitTimer(arg0);
    if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 1) {
        func_80186304((u8 *)arg0, 0xB, 2);
    }
    if (((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) {
        guess_RequestSound(0x4ED, 0);
    }
}

void func_80183584(void *arg0) {
    s32 s0 = (s32)arg0;
    u16 t;

    func_80186304((u8 *)arg0, 0xC, 2);
    func_8012B200((u8 *)s0);
    func_80132DC4(s0, (s32)&D_80195ADC[D_801E4BBC * 4], 0x300);
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 4;
    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    t = D_801E4BBC;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u &= ~1;
    if (t == 0) {
        func_8018A968(((Unkstruct_801202A0 *)s0)->unkCC.val);
    }
}


#include "common.h"

void func_80183610(u8 *arg0) {
    s16 temp;
    u16 t6;
    u16 tA;
    u16 tE;

    switch (arg0[0xC2]) {
    case 0:
        func_8012CBF4((s32)arg0);
        if (D_801E4BBC == 2) {
            if (CAST_SIGN(s16, arg0, 6) <= D_80195AEC) {
                arg0[0xC1] = 0;
                CAST_ALIAS(s16, *(s32 *)(arg0 + 0x20), 0x12) = -0x400;
                func_8012AD44((s32 *)arg0, 0xD);
                t6 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
                tA = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
                tE = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
                D_801E43A8 = t6;
                D_801E43AC = tA;
                D_801E43B0 = tE;
                func_80182F78(arg0);
            }
        } else if (CAST_SIGN(s16, arg0, 0xE) >= D_80195AE0[D_801E4BBC * 4]) {
            guess_ClearVelocityAndSetGravity((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = D_80195ADC[D_801E4BBC * 4];
            CAST_WIDTH(s32, arg0, 0x18) = 0x180000;
            ((s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p))[9] = 0;
            D_801E43A0 |= D_80195B1C[D_801E4BBC];
            arg0[0xC2]++;
        }
        break;
    case 1:
        if ((((s32 (*)(s32))func_8012CBF4)((s32)arg0) & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk14.val = 0;
            ((Unkstruct_801202A0 *)arg0)->unk4C = -0x4000;
            ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
            arg0[0xC2]++;
            guess_RequestSound(0x507, 0);
        }
        break;
    case 2:
        func_8012CBA4((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk1C.s += 1;
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 1) == 0) {
            func_8018A3B4(arg0);
        }
        temp = D_80195AC6[D_801E4BBC * 2];
        if (CAST_SIGN(s16, arg0, 0xE) >= temp) {
            ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = temp;
            CAST_ALIAS(s16, arg0, 6) = -0x80;
            arg0[0xC2]++;
            guess_ClearVelocityAndSetGravity((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
        }
        break;
    case 3:
        if (guess_TickWaitTimer((s32)arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_80183610.unkE8 &= ~1;
            func_80186304(arg0, 0xD, 2);
            func_8012AD44((s32 *)arg0, 9);
            arg0[0xC1] = 0;
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
            func_80186CA8(arg0);
            func_8018592C(arg0);
        }
        break;
    }
}


#include "common.h"

void func_801838A8(u8 *arg0) {
    s16 diff;
    s16 idx;

    if ((((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 & 8) == 0 && ((Unkstruct_801202A0 *)arg0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = ((Unkstruct_801202A0 *)arg0)->unkFE.s - 1;
        ((void (*)(void))func_80182810)();
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 & 0x2000) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x18;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
        }
        func_801828D8(arg0);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 &= ~0x80;
        return;
    }

    idx = func_80185E80(arg0);
    if (idx != 0) {
        D_801962F8[idx](arg0);
        return;
    }

    if (D_801E4BBC == 0) {
        diff = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u - *(u16 *)&D_80126CB4;
        CAST_WIDTH(s32, arg0, 0x10) = 0;
        if (diff < -0x80 && CAST_SIGN(s16, arg0, 6) < *(s16 *)D_80195AD2) {
            func_80182740(arg0);
            if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 & 0x2000) {
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x18;
            } else {
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
            }
            func_801828D8(arg0);
            return;
        }
        if (diff >= 0x81 && *(s16 *)(D_80195AD0 + D_801E4BBC) < CAST_SIGN(s16, arg0, 6)) {
            func_801827A8(arg0);
            if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 & 0x2000) {
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x18;
            } else {
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
            }
            func_801828D8(arg0);
            return;
        }
    }

    if (CAST_SIGN(u16, arg0, 2) == 1) {
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 & 0x2000) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        }
        return;
    }

    guess_ClearVelocityAndSetGravity((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 |= 1;
    func_80186304(arg0, 0, 0);
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_801838A8.unkE8 & 0x2000) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
    }
    ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_80195B2C | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)arg0)->extE.kSC02_005_801838A8.unkAE = -1;
    func_8012AD44((s32 *)arg0, 1);
    func_80186F14((void *)arg0);
}


#include "common.h"

void func_80183B0C(void)
{
    func_80187348(D_801E43EC, 9);
    func_80187348(D_801E43F0, 10);
    func_80187348(D_801E43F4, 11);
    func_80187348(D_801E43F8, 12);

    func_80187280(D_801E43DC, 5);
    func_80187280(D_801E43E0, 6);
    func_80187280(D_801E43E4, 7);
    func_80187280(D_801E43E8, 8);

    func_801851E0(D_801E43DC);
    func_801851E0(D_801E43E0);
    func_801851E0(D_801E43E4);
    func_801851E0(D_801E43E8);

    ((Unkstruct_801202A0 *)D_801E43EC)->unk76.u = D_80195E44[0];
    *(u16 *)(D_801E43F0 + 0x76) = D_80195E78[0];
    ((Unkstruct_801202A0 *)D_801E43F4)->unk76.u = D_80195EAC[0];
    *(u16 *)(D_801E43F8 + 0x76) = D_80195EE0[0];

    CAST_ALIAS(u16, D_801E43EC, 0x5C) = 0x8400;
    *(u16 *)(D_801E43F0 + 0x5C) = 0;
    CAST_ALIAS(u16, D_801E43F4, 0x5C) = 0x8400;
    *(u16 *)(D_801E43F8 + 0x5C) = 0;
}

s32 func_80183C7C(void *a0) {
    struct {
        u16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u32 f10;
    } buf;
    u16 *s0 = &D_80126614;
    s32 s1 = (s32)a0;

    if (*s0 != 0) {
        return 0;
    }

    buf.f04 = 0;
    buf.f02 = 0;
    buf.f00 = 0;
    buf.f06 = 0x40;
    buf.f0A = 0;
    buf.f08 = 0;
    buf.f0E = 0;
    buf.f10 = 0;

    s0 = (u16 *)func_8012C890((s32)&buf, (s32)s0, s1);
    if (s0 != 0) {
        ((void (*)(s32, s32))func_8001C1E4)(*(s32 *)((u8 *)s0 + 0x20), *(s32 *)((u8 *)s1 + 0x20));
    }
    return (s32)s0;
}

#define SHARED_FN func_80183D18
#include "../shared/ov/cls_c932108ee263.h"
#undef SHARED_FN

void func_80183D54(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    CAST_WIDTH(u16, a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80196328 | 0x40000000;
    func_8012AD44((s32 *)a0, 1);
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_80183D90(void *arg0) {
    s16 sv0[4];
    s16 sv1[4];
    u8 *p = (u8 *)arg0;
    s32 s1;
    u16 f;
    s32 t;
    s32 x, y;
    u16 g;

    D_801D323A += 0x40;
    func_80132784((s32)arg0, CAST_ALIAS(s32, p, 0x64), 0x15);

    f = ((Unkstruct_801202A0 *)p)->unkFC.u;
    if (f & 3) {
        if (f & 1) {
            if (((Unkstruct_801202A0 *)p)->unkC.i.hi.s > 0) {
                ((Unkstruct_801202A0 *)p)->unkC.i.hi.s = ((Unkstruct_801202A0 *)p)->unkC.i.hi.s - 4;
            } else {
                ((Unkstruct_801202A0 *)p)->unkFC.u = f & 0xFFFE;
                ((Unkstruct_801202A0 *)p)->extE.kSC02_005_8018431C.unkAE = 0;
            }
        } else {
            if (((Unkstruct_801202A0 *)p)->unkC.i.hi.s < 0x18) {
                ((Unkstruct_801202A0 *)p)->unkC.i.hi.s = ((Unkstruct_801202A0 *)p)->unkC.i.hi.s + 4;
            } else {
                ((Unkstruct_801202A0 *)p)->unkFC.u = f & 0xFFFD;
            }
        }
    }

    s1 = ((Unkstruct_801202A0 *)p)->unkCC.val;
    if (s1 == 0) {
        return;
    }

    if (((Unkstruct_801202A0 *)p)->unkC.i.hi.s >= 0x13 || *(s32 *)(((Unkstruct_801202A0 *)p)->unk20.val + 4) < 0) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk4.s |= 0x80000000;
    } else {
        ((Unkstruct_800B5BD8 *)s1)->head.unk4.s &= 0x7FFFFFFF;
        SetRotMatrix((void *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x34));
        SetTransMatrix((void *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x34));

        sv0[0] = 0;
        sv0[1] = 0x18;
        sv0[2] = -0x68;
        RotTransSV(sv0, (void *)(s1 + 8), sv1);

        t = ((Unkstruct_801202A0 *)p)->unkC.i.hi.s;
        if (t < 8) {
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = (8 - t) * 0x240;
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = (8 - t) * 0x240;
        } else {
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
        }

        g = D_800B99D8;
        if (g & 0x20) {
            s32 v = g & 0x1F;
            y = v | 0x20;
            x = v * 4 + 0x70;
        } else {
            s32 v = g & 0x1F;
            y = 0x40 - v;
            x = 0xF0 - v * 4;
        }

        if (D_801E4BBC == 2) {
            s32 q = *(s16 *)((s32)((Unkstruct_801202A0 *)p)->unk64 + 0x76);
            if (q < 0x41) {
                if (q < 0x19) {
                    D_801E44A0 = x;
                    D_801E44A1 = y;
                } else {
                    D_801E44A0 = x;
                    D_801E44A1 = x;
                }
                return;
            }
        }
        D_801E44A0 = y;
        D_801E44A1 = x;
    }
}


#include "common.h"

void func_80183FCC(s32 param_1)
{
    u8 *s2;
    s32 s0;

    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801F12E8);

    CAST_ALIAS(s32, *(s32 *)(param_1 + 0x20), 0x20) = (s32)&D_801D3230;
    D_801D323A = 0;

    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x18;
    if (CAST_SIGN(u16, param_1, 0xFC) & 1) {
        func_801840E8(param_1);
    }

    func_80132784(param_1, ((Unkstruct_801202A0 *)param_1)->unk64, 0x15);

    s2 = &D_801E44A0;
    guess_BuildCircle12Points(s2, 0x28);

    *(CVECTOR *)s2 = *(CVECTOR *)&D_801E2E70;
    *(CVECTOR *)&D_801E44A4 = *(CVECTOR *)&D_801E2E74;

    s0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
    if (s0 != 0) {
        guess_InitObjectKind6(s0, s2);
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        CAST_WIDTH(u32, s0, 4) |= 0xD0000000;
    }
}

void func_801840E8(s32 a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 2) {
        if (CAST_SIGN(s16, a0, 0xE) == 0x18) {
            CAST_SIGN(u16, a0, 0xFC) |= 1;
            guess_RequestSound(0x50A, 0);
        }
    } else {
        CAST_SIGN(u16, a0, 0xFC) |= 1;
    }
}


void func_8018415C(void *a0) {
        s32 v0;
        if (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s == 0) {
            ((Unkstruct_801202A0 *)a0)->extE.kSC02_005_8018431C.unkAE = -1;
            v0 = ((Unkstruct_801202A0 *)a0)->unkFC.u;
            ((Unkstruct_801202A0 *)a0)->unkFC.u = v0 | 2;
        }
    }


void func_80184184(s32 a0) {
    s32 a1;

    a1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
    *(u32 *)(a1 + 4) |= 0x80000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
        *(u16 *)((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
    }
    guess_RequestSound(0x509, 0);
}


#include "common.h"

void func_801841E0(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else {
            void *p20;
            u16 flags;
            u16 a1arr[4];
            s16 a2arr[3];

            p20 = CAST_SIGN(void *, (u8 *)a0, 0x20);
            flags = ((Unkstruct_8001C9D0 *)p20)->head.unk2C.u;
            ((Unkstruct_8001C9D0 *)p20)->head.unk2C.u = flags & 0xFFFE;

            func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, 0x15);

            a1arr[0] = CAST_NONSTRUCT(s32, (u8 *)*(void **)((u8 *)a0 + 0x20), 0x48) + 0x70;
            a1arr[1] = CAST_NONSTRUCT(s32, (u8 *)*(void **)((u8 *)a0 + 0x20), 0x4C) - 0x10;
            a1arr[2] = CAST_NONSTRUCT(s32, (u8 *)*(void **)((u8 *)a0 + 0x20), 0x50);
            a1arr[3] = 0x3000;

            a2arr[0] = (D_8019633E - D_8019633C) >> 1;
            a2arr[1] = (D_80196342 - D_80196340) >> 1;
            a2arr[2] = (D_80196346 - D_80196344) >> 1;

            func_8018A7D8(&D_801E43C8, a1arr, a2arr, 0);

            if ((D_801E43C8 & 3) != 0) {
                return;
            }
            guess_RequestSound(0x4F4, 0);
        }
    }
}

void func_8018431C(void *a0) {
    D_801963E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184358(u8 *arg0) {
    register u8 *a0 __asm__("$4") = arg0;  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s32 v0;
    register s32 v1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    v0 = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u;
    v1 = ((Unkstruct_801202A0 *)a0)->unk64;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = v0 & 0xFFFE;
    v0 = *(s32 *)(v1 + 0xE8);
    if (v0 & 2) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        func_80185A04(a0, ((Unkstruct_801202A0 *)a0)->unk64, ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s);
        KR_AS(void, func_801858C4)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_005_80184358.unkAE = -1;
        func_8012AD44((s32 *)a0, 3);
        func_80132288(&D_801E44E0, &D_801963D0, (s32)D_801D6D94);
        KR_AS(void, func_801858C4)(a0);
        guess_RequestSound(0x4F2, 0);
    }
}


#include "common.h"

void func_80184404(s32 a0) {
    s32 s0;
    s32 temp_a0 = a0;
    s32 a1;
    s32 v0;
    u32 a2 = 0x15;
    s0 = a0;

    a1 = ((Unkstruct_801202A0 *)s0)->unk64;
    v0 = *(s32 *)(a1 + 0xE8);

    if ((v0 & 0x2) == 0) {
        KR_AS(void, func_8013240C)((s32)&D_801E44E0, a1, 0x15);
        temp_a0 = s0;
        a1 = ((Unkstruct_801202A0 *)s0)->unk64;
        a2 = 0;
    }

    func_80132784(temp_a0, a1, a2);

    v0 = guess_TickWaitTimer(s0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.u = 0;
    }
}

void func_80184480(s32 arg0) {
    s32 s0 = arg0;

    ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_801963FC;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x8C00;
    func_8012AD44((s32 *)s0, 1);
    func_8012B200((u8 *)s0);
    CAST_WIDTH(s32, s0, 0xC) = 0;
    CAST_WIDTH(s32, s0, 8) = 0;
    CAST_WIDTH(s32, s0, 4) = 0;
}


void func_801844D4(s32 arg0) {
    s32 self = arg0;
    s32 v0;
    s32 v1;

    func_8012AD44((s32 *)self, 2);
    v0 = *(s32 *)(self + 0x64);
    v0 = *(s32 *)(v0 + 0x20);
    v0 = *(u16 *)(v0 + 0x12);
    *(s16 *)(self + 0xFE) = 0x10;
    *(s16 *)(self + 0xFC) = v0 + 0x200;
    v1 = (s32)guess_SpawnActor(0x53, 6, self);
    *(s32 *)(self + 0xCC) = v1;
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->unkCC.val = *(s32 *)(*(s32 *)(self + 0x64) + 0xCC);
    }
}


#include "common.h"

/* File-local mirror types: match_one compiles standalone with -Iinclude
 * only, so the TU's real Blk20 (src/shared/engine_types.h) is not
 * reachable here. These mirror its exact byte layout. */

void func_8018454C(s32 a0)
{
    s32 self;
    Blk20_8018454C mat;
    SVec3_8018454C vec;
    s32 res[3];
    u16 counter;
    s16 angle;

    self = a0;
    mat = D_800AE620;

    func_80132784(self, ((Unkstruct_801202A0 *)self)->unk64->unkCC.val, 6);

    counter = ((Unkstruct_801202A0 *)self)->unk34.u;
    if (counter == 0) {
        angle = ((Unkstruct_801202A0 *)self)->unkFE.s;
        if (angle < 0xA0) {
            ((Unkstruct_801202A0 *)self)->unkFE.s = angle + 5;
        } else {
            ((Unkstruct_801202A0 *)self)->unk34.u = counter + 1;
        }
    }

    {
        s32 facing = (((Unkstruct_801202A0 *)self)->unkFC.u - 0x100) & 0xFFF;
        ((Unkstruct_801202A0 *)self)->unkFC.u = facing;
        RotMatrixY(facing, &mat);
    }

    vec.vy = 0;
    vec.vx = 0;
    vec.vz = CAST_SIGN(u16, self, 0xFE);

    gte_SetRotMatrix(&mat);
    gte_ldv0(&vec);
    gte_rtv0();
    gte_stlvnl(res);

    ((Unkstruct_8001C9D0 *)*(s32 *)(self + 0x20))->unk34.f.unk48 += res[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(self + 0x20))->unk34.f.unk4C += res[1];
    ((Unkstruct_8001C9D0 *)*(s32 *)(self + 0x20))->unk34.f.unk50 += res[2];
}


#include "common.h"

/* D_80195AF4_t moved to ov_SC02_005_shared.h (S74 §431 split). */

void func_801846CC(void *a0)
{
    struct {
        s16 f0;
        s16 f2;
        s16 f4;
        u8 pad[8];
    } local;

    ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_801846CC.unk100 = CAST_NONSTRUCT(u16, (u8 *)(*(void **)((u8 *)a0 + 0x64)), 0xE0);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_NONSTRUCT(s32, (u8 *)(*(void **)((u8 *)a0 + 0x20)), 0x48);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = CAST_NONSTRUCT(s32, (u8 *)(*(void **)((u8 *)a0 + 0x20)), 0x4C);
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = CAST_NONSTRUCT(s32, (u8 *)(*(void **)((u8 *)a0 + 0x20)), 0x50);

    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_801846CC.unk100 < 0) {
        local.f0 = D_80126CB4;
        local.f2 = CAST_NONSTRUCT(u16, (u8 *)(*(void **)((u8 *)a0 + 0x64)), 0xA);
        local.f4 = D_80126CB8;
    } else {
        if (D_801E4BBC == 1) {
            void *p = func_8018ABE0(((Unkstruct_801202A0 *)a0)->extD.kSC02_005_801846CC.unk100);
            local.f0 = *(u16 *)((u8 *)p + 0x6);
            local.f2 = *(u16 *)((u8 *)p + 0xA) + 0x80;
            local.f4 = *(u16 *)((u8 *)p + 0xE);
        } else {
            local.f0 = D_80195AF4[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_801846CC.unk100].x;
            local.f2 = CAST_NONSTRUCT(u16, (u8 *)(*(void **)((u8 *)a0 + 0x64)), 0xA);
            local.f4 = D_80195AF6[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_801846CC.unk100].x;
        }
    }

    if (CAST_NONSTRUCT(s32, (u8 *)(*(void **)((u8 *)a0 + 0x64)), 0xE8) & 0x2000) {
        func_80132DC4((s32)a0, (s32)&local, 0x480);
    } else {
        func_80132DC4((s32)a0, (s32)&local, 0x400);
    }
    func_8012AD44((s32 *)a0, 3);
}


/* func_80184828 (ov_SC02_005, TU src/ov_SC02_005/ov_SC02_005_jr_80181D30.c) — MATCH 111/111.
 *
 * Second-pass repair of the pass-1 NEAR (closeness 33, "schedule-load-gap").  The pass-1 draft
 * had the whole structure right; the residual was 33 ins in the final else-arm tail (2 gas
 * load-delay nops + everything downstream of them).  Three levers, applied in this order:
 *
 *  1. STATEMENT ORDER (sched.md S1) — the `D_801270C8 = ...f4` store must come BEFORE
 *     `D_801E43B4 += 1`.  Pass-1 had them the other way, which serialised the two independent
 *     chains onto ONE scratch register ($v0) and cost both load-delay nops.  33 -> 5.
 *     (Swept all 30 legal permutations of {s1=1, sh 0xE, f4 store, D_801E43B4 RMW} incl. a
 *      split read/write of the RMW: the whole family plateaus at 5.  Order alone cannot finish.)
 *
 *  2. MEM_IN_STRUCT_P ON THE 0xE STORE (sched.md §1 item 1 / §30 store-vs-load flag) — the
 *     residual-4 was a clean 2-block swap: target 79..83 = lh 0x100 / lui+lhu D_801E43B4 /
 *     li $s1 / sh 0xE, mine had {li,sh} and {lui,lhu} transposed.  No statement order can
 *     reach it (LUID model is self-contradictory: the 0x100 reload only EXISTS because the
 *     0xE store precedes it and defeats cse, yet the schedule wants the store's LUID higher).
 *     Spelling the 0xE store as a struct-field write — `((struct S0E *)((u8*)a0+0xE))->v` —
 *     sets MEM_IN_STRUCT_P on that MEM, which changes the sched dependence/hazard classing
 *     against the plain-cast `lh 0x100` load and lands the target's exact order.  5 -> 1.
 *     NOTE both arms of `D_801E4BBC == 1` use the struct spelling; the other arm is unaffected.
 *
 *  3. THE ADDU OPERAND ORDER (cookbook §164-03 + §164-02/§153) — last residual was
 *     `addu $v0,$v0,$a1` vs target `addu $v0,$a1,$v0` (sides wrong, registers right).
 *     BOTH halves are needed and neither works alone:
 *       (a) §164-03: hoist the scale into its own local (`off = idx * 8;`) so expand's
 *           `both_summands` "put a multiplication first" canonicalisation cannot fire;
 *       (b) §164-02/§153: `__asm__("" : "=r"(p) : "0"(p))` launders `p` out of cse's
 *           constant-equivalence class.  `p = D_80195AF6` is a bare `la sym`, so `insert`
 *           gives its quantity qty_const and `fold_rtx` (cse.c:5282-5289) swaps any
 *           commutative rtx whose operand 0 is constant-equivalent — i.e. it forces
 *           index-first for EITHER source spelling.  Killing qty_const restores Fix A1.
 *     The launder is an #APP scheduling barrier, so its PLACEMENT is load-bearing: it must be
 *     inside the innermost if-body, at or above `s1 = 1` (swept 90 order x position combos;
 *     12 MATCH, all with the launder in the body and `H` (the 0xE store) before `off`).
 *     1 -> MATCH.
 *
 * Symbols: all 15 relocations spelled from the target .s.  TU-conformance checked:
 *   guess_ApplyAccelAndVelocity(s32) :2610, func_8013C9C4(void*) :1308, guess_UpdateActorModelMatrix(s32) :2528,
 *   D_801270C8 s32 :2741, D_80126B96 u16 :3142 — copied verbatim.  The TU has no prior
 *   declaration of func_80184828, so the void* signature is free (no DEF-side wall).
 *   Local typedefs are address-suffixed to avoid colliding with the TU's carried decl layer.
 */
#include "common.h"

extern s32 D_801270C8;

void func_80184828(void *a0)
{
    struct {
        SVec_80184828 v1;
        SVec_80184828 v2;
        u8 pad[8];
    } local;
    s32 s2;
    s32 off;
    s32 s1;

    local.v1.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
    local.v1.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
    local.v1.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
    guess_ApplyAccelAndVelocity((s32)a0);
    local.v2.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    local.v2.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    local.v2.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    if (CAST_SIGN(s16, (u8 *)a0, 0xA) < -0x800) {
        s2 = 0;
    } else {
        s2 = 1;
        CAST_ALIAS(s16, (u8 *)a0, 0xA) = -0x800;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    }

    s1 = 0;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80184D44.unk100.s < 0) {
        if (func_80187508(a0) != 0) {
            u16 *p96 = &D_80126B96;
            *p96 |= 0x4000;
            D_80126B98 = 10;
        }
    } else {
        if (D_801E4BBC == 1) {
            s16 newval = *(s16 *)((u8 *)func_8018ABE0(((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80184D44.unk100.s) + 0xE);
            if (newval >= CAST_SIGN(s16, (u8 *)a0, 0xE)) {
                ((S0E_80184828 *)((u8 *)a0 + 0xE))->h = newval;
                s1 = 1;
                func_8018AEB4(((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80184D44.unk100.s, 0);
            }
        } else {
            RECT *p = D_80195AF6;
            s16 newval = D_80195AF6[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80184D44.unk100.s].x;

            if (newval >= CAST_SIGN(s16, (u8 *)a0, 0xE)) {
                __asm__("" : "=r"(p) : "0"(p));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:combine-operand-order
                s1 = 1;
                ((S0E_80184828 *)((u8 *)a0 + 0xE))->h = newval;
                off = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80184D44.unk100.s * 8;
                D_801270C8 = *(s16 *)((u8 *)p + off + 4);
                D_801E43B4 += 1;
            }
        }
    }

    if (s2 || s1) {
        func_801849E4(a0);
        func_8013C9C4(&(*(s32 *)D_80191060));
    }
    guess_UpdateActorModelMatrix((s32)a0);
}

void func_801849E4(s32 arg0)
{
    s32 s0 = arg0;

    func_8012AD44((s32 *)s0, 4);
    func_8018B058(s0);
    func_8012B200((u8 *)s0);
    func_8018AF58(s0);
    guess_RequestSound(0x4EE, 0);
}

void func_80184A34(void *arg0) {
    CAST_WIDTH(u16, (s32)arg0, 0xDC) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    *(u16 *)((s32)arg0 + 0xDE) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    CAST_WIDTH(u16, (s32)arg0, 0xE0) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    func_8012AD44((s32 *)arg0, 5);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 4;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 5;
}


#include "common.h"

void func_80184A8C(void *a0) {
    s32 s0;
    s32 ret;
    s32 p64;

    ret = guess_TickWaitTimer((s32)a0);
    s0 = (s32)a0;
    if (ret != 0) {
        u16 timer;

        p64 = ((Unkstruct_801202A0 *)s0)->unk64;
        CAST_WIDTH(s32, s0, 0xC) = 0;
        CAST_WIDTH(s32, s0, 0x8) = 0;
        CAST_WIDTH(s32, s0, 0x4) = 0;
        func_80132784(s0, ((Unkstruct_801202A0 *)p64)->unkCC.val, 6);

        timer = ((Unkstruct_801202A0 *)s0)->unk34.u;
        if (timer != 0) {
            s32 ptr;
            s32 tmp[3];

            timer -= 1;
            ((S34_80184A8C *)(s0 + 0x34))->h = timer;

            tmp[0] = (CAST_WIDTH(s16, s0, 0xDC) - ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk48) >> 2;

            ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
            tmp[1] = (*(s16 *)(s0 + 0xDE) - ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk4C) >> 2;

            ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
            tmp[2] = (CAST_WIDTH(s16, s0, 0xE0) - ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk50) >> 2;

            timer = ((Unkstruct_801202A0 *)s0)->unk34.u;
            ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
            ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk48 = ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk48 + tmp[0] * timer;

            timer = ((Unkstruct_801202A0 *)s0)->unk34.u;
            ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
            ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk4C = ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk4C + tmp[1] * timer;

            timer = ((Unkstruct_801202A0 *)s0)->unk34.u;
            ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
            ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk50 = ((Unkstruct_8001C9D0 *)ptr)->unk34.f.unk50 + tmp[2] * timer;
        } else {
            s32 cbptr;

            cbptr = ((Unkstruct_801202A0 *)s0)->unkCC.val;
            if (cbptr != 0) {
                ((Unkstruct_801202A0 *)cbptr)->unkFC.s = 1;
                ((Unkstruct_801202A0 *)s0)->unkCC.val = 0;
            }
            ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_801963FC;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x8C00;
            func_8012AD44((s32 *)s0, 1);
            func_8012B200((u8 *)s0);
            CAST_WIDTH(s32, s0, 0xC) = 0;
            CAST_WIDTH(s32, s0, 0x8) = 0;
            CAST_WIDTH(s32, s0, 0x4) = 0;
        }
    } else {
        s32 flagptr;
        u16 flagval;

        flagptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
        flagval = ((Unkstruct_8001C9D0 *)flagptr)->head.unk2C.u;
        ((Unkstruct_8001C9D0 *)flagptr)->head.unk2C.u = flagval | 1;
    }
}

void func_80184C20(s32 a0) {
    s32 s0;

    s0 = a0;
    a0 = ((Unkstruct_801202A0 *)s0)->unkCC.val;
    if (a0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
        ((Unkstruct_801202A0 *)s0)->unkCC.val = 0;
    }
    ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_801963FC;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x8C00;
    func_8012AD44((s32 *)s0, 1);
    func_8012B200((u8 *)s0);
    {
        s32 p64;

        p64 = ((Unkstruct_801202A0 *)s0)->unk64;
        CAST_WIDTH(s32, s0, 0xC) = 0;
        CAST_WIDTH(s32, s0, 0x8) = 0;
        CAST_WIDTH(s32, s0, 0x4) = 0;
        func_80132784(s0, *(s32 *)(p64 + 0xCC), 6);
    }
}


#include "common.h"

void func_80184CA4(void *arg0)
{
    s32 s0 = (s32)arg0;

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk48;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk4C;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk50;
    guess_ClearVelocityAndSetGravity(s0);
    CAST_WIDTH(s32, s0, 0x10) = 0x00040000;
    ((Unkstruct_801202A0 *)s0)->unk14.val = 0xFFF80000;
    CAST_WIDTH(s32, s0, 0x18) = 0xFFFC0000;
    ((Unkstruct_801202A0 *)s0)->unk78 = (s32)&D_80196414;
    func_8012AD44((s32 *)s0, 6);
}

    void func_80184D24(void *arg0) {
        ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x7);
    }

void func_80184D44(void *a0) {
    D_80196470[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



#define SHARED_FN func_80184D80
#include "../shared/ov/cls_b9ffe50b0672.h"
#undef SHARED_FN


#include "common.h"

void func_80184D98(void *arg0) {
    s32 s0 = (s32)arg0;
    s16 t;
    struct {
        s16 x;
        s16 y;
        s16 z;
    } local;

    func_8012B200((u8 *)s0);
    local.x = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk4.i.hi.u - 0x40;
    t = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk8.i.hi.u - 0x80;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_005_80184D44.unk100.u = t;
    local.y = t;
    local.z = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkC.i.hi.u;
    func_80132DC4(s0, (s32)&local, 0x500);
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u &= ~1;
    ((Unkstruct_801202A0 *)s0)->unkC1.u = 4;
    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    guess_RequestSound(0x505, 0);
}

void func_80184E30(s32 arg0) {
    s32 s0 = arg0;
    s16 t;
    s32 p64;

    func_8012CBF4(arg0);
    t = ((Unkstruct_801202A0 *)s0)->extD.kSC02_005_80184E30.unk100;
    if (t < CAST_SIGN(s16, s0, 0xA)) {
        p64 = ((Unkstruct_801202A0 *)s0)->unk64;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = t;
        D_801E4398 = 0;
        *(s16 *)(p64 + 0x34) = 4;
        *(s32 *)(p64 + 0x1C) = 0x30;
        *(u16 *)(p64 + 0x76) = 0;
        func_8013C9C4(&D_8019103C);
        func_8012B200((u8 *)s0);
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        CAST_WIDTH(u16, s0, 0x5E) = 0;
        func_8018AF58(s0);
        guess_RequestSound(0x506, 0);
    }
}


#include "common.h"

void func_80184EC0(void *a0)
{
    u16 f70;
    s16 idx;
    u16 *tbl;
    s32 flags;
    s32 c1b8;
    s32 f64;
    u16 traw;
    u16 tval;

    f70 = CAST_SIGN(u16, (u8 *)a0, 0x70);
    if (f70 >= 0x13) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if ((s16)f70 >= 0xD) {
        tbl = D_80195B68;
        f70 -= 0xD;
    } else {
        tbl = D_80195B4C;
    }

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if (guess_InitActorModel((s32)a0, (s32)&D_80195D74[idx]) == 0) {
        return;
    }

    flags = ((Unkstruct_801202A0 *)a0)->unkC4;
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80196490;
    CAST_WIDTH(s32, (u8 *)a0, 0xC) = 0;
    CAST_WIDTH(s32, (u8 *)a0, 0x8) = 0;
    CAST_WIDTH(s32, (u8 *)a0, 0x4) = 0;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->unkC4 = flags | 2;

    c1b8 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = c1b8;
    if (c1b8 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C2C4(c1b8);

    f64 = ((Unkstruct_801202A0 *)a0)->unk64;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = f64;

    traw = tbl[f70];
    tval = traw & 0xFFFF;

    if (tval >= 0x16) {
        s32 f64b = ((Unkstruct_801202A0 *)a0)->unk64;
        s32 inner;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = traw - 0x16;
        inner = ((Unkstruct_801202A0 *)f64b)->unkCC.val;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk64 = inner;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = traw;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        if (tval == 4 || tval == 9 || tval == 0xE || tval == 0x13) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 2;
        }
    }

    func_8012AD50(a0);
}


