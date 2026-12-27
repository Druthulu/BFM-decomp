#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_084_shared.h"
#include "ov_SC01_084.h"


typedef void (*Handler)(struct Entry_8016E95C *);
   /* 0x20; .t @ +0x14 */
       /* 0x08 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 D_801C7748;
extern s32 D_801270D8;

extern s32 D_801270D8;

void func_8017F690(s32 param_1)
{
    extern s32 aD_801270D8[] __asm__("D_801270D8"); /* one-word view without a struct cast (T18.c20, was E4) */
    u8 *s0;

    if (*(s32 *)(param_1 + 0xDC) != aD_801270D8[0]) {
        *(s32 *)(param_1 + 0xDC) = aD_801270D8[0];
        switch (aD_801270D8[0]) {
        case 2:
        case 4:
        case 6:
            *(s32 *)(*(s32 *)(param_1 + 0x20) + 4) |= 0x80000000;
            s0 = func_8012913C(3);
            if (s0 == NULL) {
                return;
            }
            func_80129350((s32)s0, param_1);
            ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u -= 0x30;
            break;

        case 3:
        case 5:
            *(s32 *)(*(s32 *)(param_1 + 0x20) + 4) &= 0x7FFFFFFF;
            break;
        }
    }
}

#define SHARED_FN func_8017F768
#define SHARED_SLOT D_8018A8A0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F7A4(s32 arg0) {
    s32 s0;

    s0 = *(s32 *)(arg0 + 0x20);
    func_8001CB6C((u8 *)s0, (s32)&D_8018A8A8, 0x2E0, 0);
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x9E;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x4000;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x4000;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.u = 0x400;
    CAST_WIDTH(u32, s0, 4) = CAST_WIDTH(u32, s0, 4) | 0x50000000;
    guess_StartPairSequence(s0, arg0 + 0x24, (s32)&D_8018A8B4);
    *(u16 *)(arg0 + 0x2) += 1;
}

#define SHARED_FN func_8017F83C
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN

#define SHARED_FN func_8017F87C
#define SHARED_SLOT D_8018A8E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017F8B8(void *a0) {
    u8 *pAC0;
    u8 *p40;
    u8 *p00;

    u8 *v1 = func_8012913C(7);

    if (v1 != NULL) {
        ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u = 0x20;
        ((Unkstruct_8011DB30 *)v1)->unk8.i.hi.u = 0x80;
        ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u = 0;
    }

    func_8012913C(8);

    pAC0 = (u8 *)&D_801C7AC0;
    D_801C7AC2 = 0xE0;
    D_801C7AC1 = 0xE0;
    *pAC0 = 0xE0;
    D_801C7AC6 = 0;
    D_801C7AC5 = 0;
    D_801C7AC4 = 0;
    guess_BuildCircle12Points(pAC0, 0xE0);

    p00 = &D_801C7B00;
    p40 = &D_801C7B40;
    *p40 = 0xFF;
    *p00 = 0xFF;
    D_801C7B41 = 0xC0;
    D_801C7B01 = 0xC0;
    D_801C7B42 = 0x40;
    D_801C7B02 = 0x40;
    D_801C7B46 = 0;
    D_801C7B45 = 0;
    D_801C7B44 = 0;
    D_801C7B06 = 0;
    D_801C7B05 = 0;
    D_801C7B04 = 0;
    guess_BuildCircle12Points(p00, 0x80);
    guess_BuildCircle12Points(p40, 0x1C0);

    {
        u16 t = *(u16 *)((s32)a0 + 0x2);
        D_801C7B80 = (s32)&D_801C7830;
        *(u16 *)((s32)a0 + 0x2) = t + 1;
    }
}


extern s32 D_801270D8;

/* Three sin/cos particle rings.  The third loop is the only one small enough for
   loop.c's invariant motion to reach: `threshold(29) * savings(1) * lifetime(1) >= insn_count`
   holds at 28 real insns, so gcc hoists the `-0x4F0` constant into a preheader register.
   That costs a 5th callee-saved slot ($s4) and one extra sw/lw pair (121 ins vs 120).
   Two zero-byte `__asm__("")` insns (cookbook §148-A/-C, §193-F) raise the loop to
   30 real insns -> 29 < 30 -> "not desirable" -> the constant stays inline in $v0 and
   the $s-file collapses back to $s0..$s3.  Confirmed with `cc1 -dL` (t.i.loop):
     Loop from 199 to 279: 30 real insns.
     Insn 244: regno 137 (life 1), move-insn savings 1 not desirable   [const = -1264]
   Loops 1 and 2 are 32 and 36 real insns, already above the bound, so they need no dial. */
void func_8017F9F4(void *a0) {
    s16 i;
    u8 *p;

    if (D_801270D8 > 5) {
        for (i = 0x80; i < 0x1000; i += 0x200) {
            p = func_8012913C(6);
            if (p != NULL) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = (u32)(rcos(i) * 0x37) >> 8;
                CAST_ALIAS(s16, p, 0xA) = -0x220;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = (u32)(rsin(i) * 0x37) >> 8;
            }
        }
        for (i = 0x180; i < 0x1000; i += 0x200) {
            p = func_8012913C(6);
            if (p != NULL) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = (u32)(rcos(i) * 0x67) >> 9;
                CAST_ALIAS(s16, p, 0xA) = -0x388;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = (u32)(rsin(i) * 0x67) >> 9;
            }
        }
        for (i = 0x180; i < 0x1000; i += 0x400) {
            __asm__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-const-hoist
            __asm__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-const-hoist
            p = func_8012913C(6);
            if (p != NULL) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = (u32)(rcos(i) * 3) >> 4;
                CAST_ALIAS(s16, p, 0xA) = -0x4F0;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = (u32)(rsin(i) * 3) >> 4;
            }
        }
        guess_FreeActor(a0);
    }
}

#define SHARED_FN func_8017FBD4
#define SHARED_SLOT D_8018A8EC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* Local aliases of the PsyQ MATRIX / SVECTOR layouts, following this TU's own
 * house style at func_8017DECC (§183.1 law 8): match_one's standalone compile
 * cannot reach src/shared/, so keep uniquely-named local structs of the same
 * layout instead of colliding with the TU's real typedef names. */
   /* 0x20; .t @ +0x14 */
       /* 0x08 */

/* TU-verified declarations (src/ov_SC01_084/ov_SC01_084_jr_8017CA80.c) */

/* not declared elsewhere in this TU; fleet-wide spelling (§decl_prior) */

void func_8017FC10(void *a0)
{
    Mtx_8017FC10 mtx;   /* sp+0x10 */
    Sv_8017FC10 svec;   /* sp+0x30 */
    s32 obj;

    obj = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    func_8001CD50(obj, (s32)&D_801C7AC0);

    ((Unkstruct_800B5BD8 *)obj)->unk34.s = D_801C7B80;
    ((Unkstruct_800B5BD8 *)obj)->head.unk4.s |= 0x50000100;

    svec.vx = 0x40;
    svec.vy = (s16)ratan2(((Unkstruct_8011DB30 *)a0)->unk4.i.hi.s, ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.s);
    svec.vz = 0;

    RotMatrixYXZ(&svec, &mtx);

    mtx.t[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.s;
    mtx.t[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.s;
    mtx.t[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.s;

    *(Mtx_8017FC10 *)D_801C7B80 = mtx;

    {
        u16 t;
        t = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
        D_801C7B80 = D_801C7B80 + 0x20;
        ((Unkstruct_8011DB30 *)a0)->unk2.u = t;
    }
}


#define SHARED_FN func_8017FD24
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017FD2C
#define SHARED_SLOT D_8018A8F4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FD68(param_1)
void *param_1;
{
    s32 obj;

    obj = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    guess_InitObjectKind6(obj, &D_801C7B00);
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


#include "common.h"

extern s32 D_801270D8;

void func_8017FDB0(void) {
    if (D_801270D8 > 5) {
        KR_AS(void, func_801292C8)();
    }
}

#define SHARED_FN func_8017FDE0
#define SHARED_SLOT D_8018A8FC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FE1C(void *param_1) {
    s32 obj;

    obj = ((Unkstruct_8017FE1C *)param_1)->unk20.val;
    guess_InitObjectKind6(obj, &D_801C7B40);
    ((Unkstruct_8017FE1C *)param_1)->unk2.u = ((Unkstruct_8017FE1C *)param_1)->unk2.u + 1;
}


#include "common.h"

extern s32 D_801270D8;
extern s16 D_80126960;
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017FE64(void *a0) {
    u8 *s0 = (u8 *)a0;
    s32 buf[8];
    s16 sv[4];
    s32 v1;

    v1 = D_801270D8;
    sv[0] = 0x100;
    sv[1] = -0x440;
    if (v1 == 0) {
        if (D_80126960 == 0x60) {
            sv[2] = 0x380;
        } else {
            sv[2] = 0x600;
        }
    } else {
        sv[2] = 0x600;
    }

    func_8004974C((void *)&guess_g_CameraWsMatrix, (void *)buf);
    ApplyMatrixSV((void *)buf, (void *)sv, (void *)sv);

    ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.s = sv[0];
    ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.s = sv[1];
    CAST_ALIAS(s16, s0, 0xE) = sv[2];

    if (D_801270D8 >= 2) {
        ((void (*)(u8 *))func_801292C8)(s0);
    }
}

#define SHARED_FN func_8017FF2C
#define SHARED_SLOT D_8018A904
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

extern s32 D_801270D8;

void func_8017FF68(s32 param_1)
{
    s32 v0;
    s32 v1;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(v0, (s32)D_80191B50);
    guess_StartActorSequence(param_1, D_801A1820);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) |= 0x80000000;
    v1 = D_801270D8;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 = 0;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE4 = 1;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = v1;
}


#include "common.h"

// @class: dispatch-topology
// @unstuck(P36): none — MATCH (111/111 ins, match_one confirmed), 2nd compile.
//
// Levers that carry the byte match:
//  (1) §2 of func_8018270C / §250 — the two `guess_SetFlatLightOrDefault` record bases are bound by
//      ASM-INITIALISATION, `__asm__("la %0, SYM" : "=r"(p))`. This is what makes the
//      base-relative accesses fold into `off($reg)` while the neighbouring members stay
//      DIRECT `lui $at; sw %lo(sym)` globals (§216: a separate `lui` per adjacent byte
//      means DISTINCT scalar objects, which is why D_800A5E94/95/96/EA4/EA5 are spelled as
//      independent `extern u8`s and not as one struct).
//      - Block A anchors at D_800A5E88 (offset 0 store + `base+0x10` for the 2nd record) -> $s0.
//      - Block B anchors at D_800A5E90 and reaches the record base as `rec - 8`, which is
//        exactly the target's `addiu $a1, $v1, -0x8`. A plain `&D_800A5E88` there const-folds
//        to its own lui/addiu pair and loses the -8.
//      Two SEPARATE locals (one per arm) — sharing one would drag block B's base into $s0.
//  (2) The guard is the short-circuit decrement `x != 0 && --x == 0`: `beqz` on the loaded
//      value with the `addiu -1` in its delay slot, then `bnez` with the `sw` in ITS delay slot.
//  (3) guess_g_PlayerPosY is the TU's `u16` house spelling (law 2) read as `(s32)(s16)` so combine
//      folds sign_extend(zero_extend(mem:HI)) back into a single `lh`. The three-way ladder is
//      written with `>=` (not `<`) so do_jump emits `slti`+`bnez`-to-the-else, and cross-jumping
//      tail-merges the 0x1E and -0x1E stores onto the shared `sw $v0, %lo(D_800A5E8C)($at)`.
//  (4) §164-54 / §193-G DISPATCH-TOPOLOGY ORACLE — the construct, not the body density, picks
//      the compare shape. With only `case 2/4/6` gcc emitted a 3-way compare chain (closeness
//      22, +1 ins). Spelling the EMPTY `case 3: case 5: break;` makes 5 labels over the range
//      2..6 and gcc builds jtbl_801C60DC, whose 3rd and 5th words are the default target.
//  (5) §20-style address materialisation for D_801270D8: `((struct { s32 w; } *)&D_801270D8)->w`
//      keeps the symbol address in $a0 and reloads through it (the compare load, then the
//      switch's own reload) — copied verbatim from func_8017F690 in this same TU.

extern s32 D_801270D8;
extern s32 D_800A5E88;

void func_80180000(s32 param_1) {
    extern s32 aD_801270D8[] __asm__("D_801270D8"); /* one-word view without a struct cast (T18.c20, was E4) */
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 != 0 && --((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 == 0) {
        u8 *base;
        base = (s32)&D_800A5E88;
        *(s32 *)base = 0;
        D_800A5E8C = 0x1E;
        D_800A5E94 = 0x99;
        D_800A5E90 = 0;
        D_800A5E95 = 0xB2;
        D_800A5E96 = 0xB2;
        guess_SetFlatLightOrDefault(0, base);
        D_800A5EA4 = 0x19;
        D_800A5EA5 = 0x19;
        guess_SetFlatLightOrDefault(1, base + 0x10);
        guess_FreeActor((void *)param_1);
    } else {
        if (--((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE4 == 0) {
            u8 *rec;
            D_800A5E88 = (rand() - 0x4000) >> 10;
            if ((s32)(s16)guess_g_PlayerPosY >= -0x2A0) {
                D_800A5E8C = 0x1E;
            } else if ((s32)(s16)guess_g_PlayerPosY >= -0x4A0) {
                D_800A5E8C = 0;
            } else {
                D_800A5E8C = -0x1E;
            }
            rec = (s32)&D_800A5E90;
            *(s32 *)rec = (rand() - 0x4000) >> 10;
            guess_SetFlatLightOrDefault(0, rec - 8);
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE4 = (rand() & 1) + 1;
        }
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val != aD_801270D8[0]) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = aD_801270D8[0];
            switch (aD_801270D8[0]) {
            case 2:
            case 4:
            case 6:
                ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 = 0x1E;
                break;
            case 3:
            case 5:
                break;
            }
        }
    }
}

#define SHARED_FN func_801801BC
#define SHARED_SLOT D_8018A90C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s16 D_801C7748;

s32 func_801801F8(s32 a0) {
    s32 temp;
    s32 val;

    temp = D_801C7748 + 0xC00;
    val = *(s16 *) (a0 + 0x2);
    if (val >= -0x60) {
        val = 0;
    } else if (val < -0x601) {
        val = 0x3000;
    } else {
        val = (val + 0x20) * 0x3000 / -0x600;
    }
    if ((temp - val >= 0) ? ((temp - val) < 0x21) : ((val - temp) < 0x21)) {
        return 1;
    }
    return 0;
}


extern s16 D_801C7748;

s32 func_8018028C(s32 a0) {
    s32 val;
    s32 temp;

    temp = D_801C7748;
    val = *(s16 *) (a0 + 0xA);
    if (val >= -0x60) {
        val = 0;
    } else if (val < -0x601) {
        val = 0x3000;
    } else {
        val = (val + 0x20) * 0x3000 / -0x600;
    }
    temp -= val;
    if (temp < 0x100) {
        return temp < -0xBFF;
    }
    return 1;
}


#include "common.h"

/* func_80180300 -- draws the three debug world axes.  For each axis
 * (X = 0x0000FF, Y = 0x00FF00, Z = 0xFF0000) it walks 8 segments of 0x100
 * units.  Per segment it emits four lines through func_8012D4B4(ctx, &from,
 * &to, colour):  the segment a->b, a +/-0x10 tick across b, and then the same
 * pair mirrored onto the NEGATIVE half-axis.  `a` and `b` are 8-byte SVECTORs
 * living at sp+0x10 and sp+0x18.
 *
 * TWO SHAPE NOTES (both byte-load-bearing):
 *
 * 1. The tick block reloads b from memory (lhu 0x18/0x1a/0x1c) and stores the
 *    +0x10 value TWICE (to b's tick field and to a's).  flow.c's last_mem_set
 *    only kills *adjacent* identical-address stores, so the source order must
 *    be `b.vK += 0x10;` then the fieldwise copy `a = b` then `a.vK -= 0x20;`.
 *
 * 2. The negative half-axis writes the negation INLINE at the store site
 *    (`a.vx = -p;`), it does NOT reassign p/q (`p = -p; q = -q;`).  This is a
 *    sched1 birthing-boost lever, not cosmetics -- see below.
 */

/* Provided by the destination TU at line 3253 with an identical body; the gate
 * strips this copy (structurally-equal duplicate typedef).  Kept so the draft
 * compiles standalone. */

void func_80180300(s32 arg0) {
    Sv_8017DECC a;
    Sv_8017DECC b;
    s32 i;
    short p;
    short q;

    for (i = 0; i < 8; i++) {
        p = i << 8;
        q = (i + 1) << 8;
        a.vx = p;
        a.vy = 0;
        a.vz = 0;
        b.vx = q;
        b.vy = 0;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
        a.vx = -p;
        a.vy = 0;
        a.vz = 0;
        b.vx = -q;
        b.vy = 0;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
    }

    for (i = 0; i < 8; i++) {
        p = i << 8;
        q = (i + 1) << 8;
        a.vx = 0;
        a.vy = p;
        a.vz = 0;
        b.vx = 0;
        b.vy = q;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
        b.vz += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vz -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
        a.vx = 0;
        a.vy = -p;
        a.vz = 0;
        b.vx = 0;
        b.vy = -q;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
        b.vz += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vz -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
    }

    for (i = 0; i < 8; i++) {
        p = i << 8;
        q = (i + 1) << 8;
        a.vx = 0;
        a.vy = 0;
        a.vz = p;
        b.vx = 0;
        b.vy = 0;
        b.vz = q;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
        a.vx = 0;
        a.vy = 0;
        a.vz = -p;
        b.vx = 0;
        b.vy = 0;
        b.vz = -q;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
    }

}

/* WHY `a.vx = -p;` AND NOT `p = -p; a.vx = p;`  (the 18-diff residual, cracked)
 * ---------------------------------------------------------------------------
 * sched1 schedules each basic block BACKWARD (sched.c schedule_block: `last =
 * next_tail`, then `PREV_INSN(last) = insn`), picking ready[0], so the insn
 * ranked HIGHEST is placed LAST.  The whole loop body is ONE basic block (calls
 * are not block boundaries), so in the window between call 2 and call 3 the
 * ready set after the six `sh` stores are placed is {negu, negu, a0..a3}.
 *
 * With `p = -p; q = -q;` the two negu insns write pseudos that are set TWICE in
 * the function (once by `p = i << 8`, once by the negation).  birthing_insn_p
 * (sched.c:2469) requires `reg_n_sets[i] == 1`, so they get no adjust_priority
 * boost; the arg set-ups -- which carry an anti-dependence on the previous
 * CALL_INSN and therefore inherit its priority -- outrank them, get picked
 * first, and land LAST.  Result: `negu, negu, a0, a1, a2, a3` (18 diffs).
 *
 * Writing the negation at the store site creates a FRESH single-set pseudo per
 * negation.  reg_n_sets == 1 and the dest is live at that point, so
 * adjust_priority raises it to max_priority: the negus now outrank the arg
 * set-ups, are picked first, and are placed LAST -- i.e. AFTER the four arg
 * insns.  Exactly the target's `a0, a1, a2, a3, negu, negu`.
 *
 * Ablations that do NOT work (all still 18 diffs):
 *   - `{ short np = -p; short nq = -q; ... }` -- a declared narrow local
 *     re-truncates and does not present as the birthing insn.
 *   - `__asm__ __volatile__("")` before OR after the negation (194-A): a fence
 *     splits the region but does not change the rank INSIDE it.
 * The lever is the SET COUNT of the negation's destination, nothing else.
 */

#define SHARED_FN func_80180614
#define SHARED_SLOT D_8018A990
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_80180650(s32 a0, s32 out) {
    s32 t;
    s32 x;
    s32 y;
    s32 angle;
    s32 q1;
    s32 q2;
    s32 sinVal;
    s32 cosVal;

    t = a0;
    x = -(t * 1536);
    y = -(t * 160);
    angle = t & 0xFFF;
    q1 = x / 12288 - 0x22;
    q2 = y / 12288 + 0x260;

    sinVal = rcos(angle) * q2 >> 12;
    cosVal = rsin(angle) * q2 >> 12;

    ((SVECTOR *)out)->vx = sinVal;
    ((SVECTOR *)out)->vy = q1;
    ((SVECTOR *)out)->vz = cosVal;
}


s32 func_80180720(s32 a0) {
    return -a0 & 0xFFF;
}

void func_8018072C(s32 a0, s32 a1, s32 out) {
    s32 t;
    s32 x;
    s32 angle;
    s32 q1;
    s32 sinVal;
    s32 cosVal;

    t = a0;
    x = -(t * 1536);
    angle = t & 0xFFF;
    q1 = x / 12288 - 0x22;

    sinVal = rcos(angle) * a1 >> 12;
    cosVal = rsin(angle) * a1 >> 12;

    ((SVECTOR *)out)->vx = sinVal;
    ((SVECTOR *)out)->vy = q1;
    ((SVECTOR *)out)->vz = cosVal;
}


#include "common.h"

/* camera / target position pair: two s16 at 0x800D3918 (x) and 0x800D391C (z).
   D_800D3918 is spelled `u8 []` by this TU (law 2); D_800D391C is absent from
   the whole tree, so it follows the same rawest-form spelling (law 4). */

s32 func_801807D8(s16 *arg0) {
    s32 ang[6];
    s32 d[6];
    s32 a;
    s32 r;

    a = (ratan2(*(s16 *)D_800D391C - arg0[2], arg0[0] - *(s16 *)D_800D3918) - 0x400) & 0xFFF;
    a = (-a - 0x400) & 0xFFF;

    if (a >= 0xC00 && arg0[1] >= -0x80) {
        return 0;
    }

    ang[0] = -(a * 1536) / 12288 - 0x22;
    ang[1] = -((a + 0x1000) * 1536) / 12288 - 0x22;
    ang[2] = -((a + 0x2000) * 1536) / 12288 - 0x22;

    if (arg0[1] >= -0x60) {
        return 0;
    }
    if (arg0[1] < -0x601) {
        return 0x3000;
    }

    d[0] = arg0[1] - ang[0];
    if (d[0] < 0) {
        d[0] = -d[0];
    }
    d[1] = arg0[1] - ang[1];
    if (d[1] < 0) {
        d[1] = -d[1];
    }
    d[2] = arg0[1] - ang[2];
    if (d[2] < 0) {
        d[2] = -d[2];
    }

    if (d[0] == 0) {
        r = 0;
    } else if (d[1] == 0) {
        r = 0x1000;
    } else if (d[2] == 0) {
        r = 0x2000;
    } else if (d[0] < d[1] && d[0] < d[2]) {
        r = 0;
    } else if (d[1] < d[2]) {
        r = 0x1000;
    } else {
        r = 0x2000;
    }

    return a | r;
}


#include "common.h"

/* func_801809C4 — ov_SC01_084 / ov_SC01_084_jr_8017CA80  — MATCH (190 ins)
 *
 * Builds a 6-vertex "fan" around obj (3 iterations x 2 vertices, each vertex
 * from the polar helper func_8012B0B4), projects all six through RotTransPers,
 * averages the six OTZs (/6 -> the 0x2AAAAAAB magic), then emits TWO
 * semi-transparent POLY_G4 primitives (len 8 => tag 0x08000000, code 0x3A,
 * 0x24 bytes each, one 0x48 alloc) that share one gouraud colour ramp, links
 * both into D_800A651C[guess_g_DoubleBufferIndex].a at otz*4 and closes with
 * func_8012E28C(otz, 1).
 *
 * Byte-forced shape notes (the four levers that got this from 183 -> 0):
 *
 *  1. §190-A — the second vertex of each pair is reached as
 *     `k = (i + 3) * 8; e = (SVec *)((u8 *)base + k);` with the offset as its
 *     OWN NAMED STATEMENT.  Writing `base[i + 3].x` instead lets combine_givs
 *     merge both groups into ONE address giv (all six MEMs off $s0), which
 *     drops `$fp` entirely and shrinks the frame by 8 (obj then stays in a
 *     callee-saved reg instead of spilling to 0x70(sp)).  The named form is
 *     what produces the target's `addiu $fp,$sp,0x10` + `addu $s0,$fp,$zero`
 *     + `addu $v1,$fp,$s4` triple.
 *
 *  2. sched.c true_dependence (NEW, see index_gap) — `D_8018A9A4/6` must be
 *     declared as ARRAYS and read as `[0]`.  As plain scalar globals their
 *     MEM is (not-in-struct, non-varying address), so true_dependence()'s
 *     second drop-clause kills the dependence against the in-struct varying
 *     stores to base[i] and sched1 hoists `lh $a2,%lo(D_8018A9A6)` eight slots,
 *     above the three `sh`.  An ARRAY_REF sets MEM_IN_STRUCT_P on the load,
 *     the drop-clause no longer applies, and the load lands where the target
 *     has it — immediately before the jal.  Same symbol, same reloc, 0 bytes.
 *
 *  3. Chained assignment `p[0]->f = p[1]->f = val;` for the four paired
 *     zero/colour writes.  Written as two separate statements gcc reloads one
 *     pointer per store (load, store, load, store + hazard nops); the chained
 *     form evaluates both lvalue addresses first, giving the target's
 *     `lw 0x58 / lw 0x5C / <store p[1]> / <store p[0]>` pairing.  `p` is a
 *     2-element local ARRAY on purpose: that is what forces the pointers to
 *     memory and makes every store re-kill the cse of the next read (§193-E).
 *
 *  4. Two register pins.  `c` -> $v0 collapses c and c>>16 (and the colour
 *     ramp's or/and/srl chain) onto one register exactly as the target does;
 *     `pb` -> $s1 with a "memory"-clobbering zero-byte re-tie (§189-C) both
 *     stops reload from rematerialising `la $17,guess_g_DoubleBufferIndex` after the first
 *     AddPrim AND pins the `la` into the last load-delay slot instead of an
 *     earlier one.  Without the clobber the la floats 4 slots early
 *     (position in the source is irrelevant — verified at 4 sites).
 */

      /* 0x14 stride */
      /* 0x08 stride */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801809C4(Obj_801809C4 *obj) {
    /* All four data externs are BLOCK scope: engine_core.h's DEFINE_ macros
     * declare D_800A651C scalar inside their own bodies, and the overlay
     * table trio is spelled as arrays only here (see note 2 above), so keeping
     * them local avoids a file-scope clash with any sibling function. */
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");                  /* TU spelling, line 2470 */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    SVec_801809C4 v[6];       /* 0x10 */
    s32 sxy[6];               /* 0x40 */
    u8 *p[2];                 /* 0x58 */
    u32 buf[2];               /* 0x60 */
    s32 pp;                   /* 0x68 */
    s32 flag;                 /* 0x6C */
    s32 i;
    s32 otz;
    s32 cy;
    s32 ang;
    u32 c2;
    u32 col;
    u16 *pb;
    SVec_801809C4 *base;
    SVec_801809C4 *e;
    s32 k;

    cy = obj->unk0;
    ang = obj->unk2;
    base = v;
    for (i = 0; i < 3; i++) {
        u32 c;
        u32 d;
        func_8012B0B4(buf, ang - D_8018A998[i], D_8018A9A4[0]);
        c = buf[0];
        base[i].vx = c;
        base[i].vy = cy;
        c = (s32)c >> 16;
        base[i].vz = c;
        func_8012B0B4(buf, ang - D_8018A998[i + 3], D_8018A9A6[0]);
        d = buf[0];
        k = (i + 3) * 8;
        e = (SVec_801809C4 *)((u8 *)base + k);
        e->vx = d;
        e->vy = cy;
        d = (s32)d >> 16;
        e->vz = d;
    }

    func_8012E32C();
    otz = 0;
    for (i = 0; i < 6; i++) {
        otz += RotTransPers((s32)&v[i], (s32)&sxy[i], &pp, &flag);
    }
    otz = otz / 6;

    p[0] = (u8 *)func_80010A08(0x48);   /* two POLY_G4 back to back */
    p[1] = p[0] + 0x24;

    col = obj->unk4;
    *(s32 *)(p[0] + 0x04) = *(s32 *)(p[1] + 0x04) = 0;   /* rgb0 */
    *(s32 *)(p[0] + 0x0C) = *(s32 *)(p[1] + 0x0C) = 0;   /* rgb1 */

    /* rgb2 = colour with the top byte scaled 7/8; rgb3 = rgb2 >> 2 (masked) */
    c2 = ((((col >> 16) * 7) / 8) << 16) | (col & 0xFFFF);
    *(s32 *)(p[0] + 0x14) = *(s32 *)(p[1] + 0x14) = c2;
    c2 &= 0xFCFCFC;
    c2 >>= 2;
    *(s32 *)(p[0] + 0x1C) = *(s32 *)(p[1] + 0x1C) = c2;

    p[0][7] = 0x3A;                          /* POLY_G4 | semi-trans */
    *(s32 *)(p[0] + 0x00) = 0x8000000;       /* tag: len 8           */
    p[1][7] = 0x3A;
    *(s32 *)(p[1] + 0x00) = 0x8000000;

    *(s32 *)(p[0] + 0x08) = sxy[0];          /* xy0..xy3 of prim 0 */
    *(s32 *)(p[0] + 0x10) = sxy[3];
    *(s32 *)(p[0] + 0x18) = sxy[1];
    *(s32 *)(p[0] + 0x20) = sxy[4];
    *(s32 *)(p[1] + 0x08) = sxy[2];          /* xy0..xy3 of prim 1 */
    *(s32 *)(p[1] + 0x10) = sxy[5];
    *(s32 *)(p[1] + 0x18) = sxy[1];
    *(s32 *)(p[1] + 0x20) = sxy[4];

    pb = &aD800B9A02;
    AddPrim(((s32)aOrderingTables[*pb].unk4.v0.org) + otz * 4, p[0]);
    AddPrim(((s32)aOrderingTables[*pb].unk4.v0.org) + otz * 4, p[1]);
    func_8012E28C(otz, 1);
}


void func_80180CBC(s32 param_1) {

    s32 ptr;

    guess_StartActorSequence(param_1, &engData_8017EF34);
    CAST_ALIAS(s16, param_1, 2) = 2;
    CAST_ALIAS(s32, param_1, 0xDC) = D_8018A9D0;
    ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_ALIAS(s32, param_1, 0xE0) = D_8018A9D2;
    CAST_ALIAS(s32, param_1, 0xE4) = 0;
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0x18;
    ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk10.u = (s16)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4);
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x12C;
    D_801C774C = 1;
}


#include "common.h"

void func_80180D38(s32 param_1) {


    s32 v0, v1;
    register s32 a0v __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32 dir;

    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4 > 0) {
        dir = 0;
        v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE0;
        v0 = v0 - v1;
    } else {
        dir = 1;
        v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE0;
        v0 = v0 + v1;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = v0;
    v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4;
    v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
    a0v = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4 = v0;
    ((Unkstruct_8001C9D0 *)a0v)->head.unk10.w.unk10.u = (s16)v0;

    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4 <= 0) {
        if (dir == 1) goto tail;
    } else {
        if (dir == 0) goto tail;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
    if (v0 > 0) {
        if (v0 - 3 >= 0) goto tail;
    } else {
        if (v0 + 3 <= 0) goto tail;
    }

    guess_StartActorSequence(param_1, &engData_8017EF34);
    CAST_ALIAS(s16, param_1, 0x2) = 2;
    CAST_ALIAS(s32, param_1, 0xDC) = D_8018A9D0;
    CAST_ALIAS(s32, param_1, 0xE0) = D_8018A9D2;
    CAST_ALIAS(s32, param_1, 0xE4) = 0;
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0x18;
    a0v = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_8001C9D0 *)a0v)->head.unk10.w.unk10.u = (s16)((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x12C;
    D_801C774C = 1;

tail:
    CAST_WIDTH(s32, param_1, 0x24) = CAST_SIGN(s16, param_1, 0x6);
    CAST_WIDTH(s32, param_1, 0x28) = CAST_SIGN(s16, param_1, 0xA);
    CAST_WIDTH(s32, param_1, 0x2C) = CAST_SIGN(s16, param_1, 0xE);
}


/*
 * func_80180E74 (288 ins, ov_SC01_084 / ov_SC01_084_jr_8017F690) — MATCH (2 compiles).
 *  - Fresh draft: the three same-address banks (ov_SC03_006/SC02_011/SC07_007) are
 *    DIFFERENT functions at this VRAM; the prior scratch:ghidra_c body was Ghidra output.
 *  - Both D_801C74E0 loops walk a `Obj_801809C4 *p` (biv, $s1) beside the counter `i`
 *    (biv, $s3); the +2/+4 field accesses are mult-1 givs of p that gcc-2.7.2 still
 *    strength-reduces into their own register ($s0 = p+4, `-2($s0)` for unk2) —
 *    §3-Giv / §179-A family; no pins needed.
 *  - The one residual after draft 1 was the case-3 colour ramp: the target STORES
 *    unconditionally (`c = p->unk4; if (c != 0xFFFFFF) c += 0x10101; p->unk4 = c;`),
 *    which is why its `beq` keeps a `nop` in the delay slot ($v0 live at the join);
 *    `if (..) p->unk4 += ..` puts the addu in the slot and drops one instruction.
 *  - func_80175414 / func_8017484C are declared `(s32)` in the TU but the .s sets
 *    no argument: cast-called `((void (*)(void))f)()` (TU house style, cf. line 6780).
 *  - Decls copied from the TU verbatim (guess_ApplyAccelAndVelocity s32, guess_TickWaitTimer s32,
 *    func_8012B21C/guess_FreeActor/func_801812F4 void*, D_801270D8 s32, D_801C7752 s16,
 *    func_80185904 void(void) [TU def], func_801809C4(Obj_801809C4 *) [TU def]);
 *    the rest by access width / decl_prior (D_801C75E0 s32 lw/sw, D_8018A9A8 u8,
 *    func_80016450 (s32,s32), func_80028558 (s32 x4), func_8017DA9C s16(void)).
 */



extern s32 D_801270D8;

void func_801809C4(Obj_801809C4 *obj);
void func_80185904(void);
void func_801812F4(void *a0);

void func_80180E74(s32 param_1) {
    s32 i;
    u32 c;
    Obj_801809C4 *p;

    CAST_WIDTH(s32, param_1, 0x28) -= 8;

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->unk1C >= 0xF) {
            guess_ApplyAccelAndVelocity(param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 2) {
            func_8017DA00();
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 0xF) {
            D_801C7752 = 1;
            guess_RequestSound(0x4B3, 0);
            func_8013C9C4(&D_8018A9A8);
            D_801270D8 = 2;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x27;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.lo = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = CAST_SIGN(u16, param_1, 0xFE);
            func_8012B21C((void *)param_1);
            D_801270D8 = 3;
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unk1C >= 0xF) {
            guess_ApplyAccelAndVelocity(param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 2) {
            func_8017DA9C();
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 0xF) {
            guess_RequestSound(0x4B3, 0);
            func_8013C9C4(&D_8018A9A8);
            D_801270D8 = 4;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x27;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.lo = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = CAST_SIGN(u16, param_1, 0xFE);
            func_8012B21C((void *)param_1);
            D_801270D8 = 5;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)param_1)->unk1C >= 0xF) {
            guess_ApplyAccelAndVelocity(param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 0xF) {
            guess_RequestSound(0x4B3, 0);
            func_8013C9C4(&D_8018A9A8);
            D_801270D8 = 6;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 0x1A) {
            guess_RequestSound(0x4B2, 0);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x100;
            ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
            func_8012B21C((void *)param_1);
            D_801C75E0 = 0;
            p = D_801C74E0;
            for (i = 0; i < 0x20; i++, p++) {
                p->unk2 = rand() & 0xFFF;
                p->unk0 = -((rand() & 0x3FF) + 0x180);
                p->unk4 = 0x1F1F1F;
            }
            guess_RequestSound(4, 0x4BD);
            if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
                guess_FreeActor(CAST_SIGN(void *, param_1, 0xCC));
            }
        }
        break;
    case 3:
        p = D_801C74E0;
        for (i = 0; i < D_801C75E0 / 4; i++, p++) {
            c = p->unk4;
            if (c != 0xFFFFFF) {
                c += 0x10101;
            }
            p->unk4 = c;
            func_801809C4(p);
        }
        if (D_801C75E0 < 0x80) {
            D_801C75E0 += 1;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C < 0x20) {
            func_80016450((u8)((0x20 - ((Unkstruct_801202A0 *)param_1)->unk1C) * 8 - 1), 0);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 2) {
            func_8017DAF8();
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80185904();
            func_8002850C(0x800, 0x800, 0x800);
            func_80028558(0, 0x80, 0x80, 0x80);
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
            ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
        }
        break;
    case 4:
        func_80016450(((((Unkstruct_801202A0 *)param_1)->unk1C - 1) * 8) & 0xF8, 0);
        if (guess_TickWaitTimer(param_1) != 0) {
            ((void (*)(void))func_80175414)();
            func_801812F4((void *)param_1);
            ((void (*)(void))func_8017484C)();
            func_8012C51C(D_8018A9D8, 0);
        }
        break;
    }
}

void func_801812F4(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    *(s16 *)&D_8018A91A = -1;
}


extern s16 D_801C7748;

void func_80181310(void) {
    s16 *p;
    s32 *r;
    s32 *u;
    s32 t;

    if (D_801C774C == 1) {
        p = D_8018A9EC;
        r = &D_801270C8;
        *r = 0;
        t = D_801C7748;
        if (D_8018A9F0 != -1) {
            do {
                if (p[0] <= t && t < p[1]) {
                    switch (*(s32 *)(p + 2)) {
                    case 1:
                        u = &D_801270D0;
                        if (*u == 0) {
                            *u = 1;
                            guess_SpawnActor(0x26, 0x100, 0);
                            guess_SpawnActor(0x26, 0x101, 0);
                            guess_SpawnActor(0x26, 0x102, 0);
                        }
                        break;
                    case 2:
                        /* (&D_801270C8)[3] == D_801270D4; written as an offset from the
                           D_801270C8 base so gcc reuses the base register ($a0 + 0xC). */
                        if ((&D_801270C8)[3] == 0 && D_801C7748 < 0x2501) {
                            guess_SpawnActor(0x1D, 0, 0);
                            (&D_801270C8)[3]++;
                        }
                        break;
                    case 3:
                        if ((&D_801270C8)[3] == 0 && D_801C7748 < 0x2501) {
                            guess_SpawnActor(0x1D, 1, 0);
                            (&D_801270C8)[3]++;
                        }
                        break;
                    case 4:
                        D_801270C8 = 1;
                        break;
                    }
                }
                p += 4;
            } while (*(s32 *)(p + 2) != -1);
        }
    }
}

extern s16 D_801C7748;
extern s32 D_801270D8;

void func_801814E8(void *a0)
{
    s16 buf[3];
    s32 t;
    s32 w;

    D_8018AA2C[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (CAST_SIGN(u16, (s32)a0, 0x2) != 0) {
        if (D_801C774C > 0) {
            *(s16 *)&D_8018A914 = CAST_WIDTH(s32, (s32)a0, 0x24);
            *(s16 *)&D_8018A916 = CAST_WIDTH(s32, (s32)a0, 0x28);
            w = CAST_WIDTH(s32, (s32)a0, 0x2C);
            *(s16 *)&D_8018A91A = 0;
            *(s16 *)&D_8018A918 = w;
        }
        if (D_80126B9C & 0x8000000) {
            buf[0] = guess_g_PlayerPosX;
            buf[1] = guess_g_PlayerPosY;
            buf[2] = guess_g_PlayerPosZ;
            D_801C7748 = func_801807D8(buf);
            D_801C774A = func_80047D3C((s32)(s16)buf[0] * (s32)(s16)buf[0] +
                                       (s32)(s16)buf[2] * (s32)(s16)buf[2]);
            if (D_801C774E < D_801C7748) {
                D_801C774E = D_801C7748;
            }
        }
        if (D_801C774C == 1) {
            if (D_801C7748 >= 0x1E80) {
                t = 0x7F;
            } else {
                t = 0x7F - ((0x1E80 - D_801C7748) * 0x7F) / 0x1E80;
            }
            guess_RequestSound(0x4BD, ((t | 0x1000) & 0xFFFF));
        }
        if (D_801C7752 == 1) {
            if (D_801C7750 == 0) {
                guess_RequestSound(1, 0);
            }
            D_801C7750 = D_801C7750 + 1;
            if ((s16)D_801C7750 >= 0x52 && ((int (*)(int))func_8001AAA0)(0x12) != 0) {
                D_801C7752 = 2;
            }
        }
        if (D_801270DC != 1) {
            if (D_801270DC < 2 && D_801270DC == 0 && D_801C7748 >= 0x1AE6) {
                D_801270DC = 1;
                func_8017E70C();
            }
        } else {
            D_801270E0 = D_801270E0 + 1;
            if (D_80126D50 == 0) {
                D_801270DC = 2;
                D_801270E0 = 0;
            }
        }
        func_80181310();
        if (D_801C774C == 1 && D_801270D8 == 0 && D_801C7748 >= 0x23F0 &&
            D_801270E4 <= 0) {
            D_801270E8 = D_801270E8 - 1;
            if (D_801270E8 <= 0) {
                D_801270E8 = 0x1E;
                guess_SpawnActor(0x1D, 2, 0);
                D_801270E4 = D_801270E4 + 1;
            }
        }
    }
    if (CAST_SIGN(u16, (s32)a0, 0x2) == 2 && (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C & 1)) {
        if (CAST_WIDTH(u16, (s32)a0, 0x5E) == 0x10) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
            func_8012B21C(a0);
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x27;
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
            CAST_ALIAS(s16, (s32)a0, 0xFE) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            D_801C774C = 2;
            guess_RequestSound(0x4BD, 0x1000);
            func_80174824();
            D_801270D8 = 1;
            func_80175454();
        } else {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C &= ~1;
        }
    }
}


void func_801818E0(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801A18C8);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0x2;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x28;
}


void func_80181920(void* a0)
{

    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x3C;
    guess_StartActorSequence(a0, &D_801A1A10);
    CAST_WIDTH(s16, a0, 0xDC) = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u;
}


void func_80181978(void *arg0) {

    guess_StartActorSequence((s32)arg0, &D_801A1B40);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x19;
    func_80142414(arg0, -0x96);
    guess_RequestSound(0x6A9, 0);
}

void func_801819D0(s32 a0) {
    struct {
        s32 w0;
        s32 w1;
        void (*w2)(void);
    } sp10;

    sp10.w0 = 0;
    sp10.w1 = 0;
    sp10.w2 = D_8018AA48;
    guess_StartActorSequence(a0, &D_801A1AB8);
    CAST_ALIAS(s16, a0, 2) = 5;
    ((Unkstruct_801202A0 *)a0)->unk1C = D_8018AA4C;
    func_8012B21C((void *)a0);
    guess_SetLocalVelocity(a0, (s32)((u8 *)&sp10));
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
}

#define SHARED_FN func_80181A40
#define SHARED_SLOT D_8018AA50
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s16  D_801C7748;

void func_80181A7C(s32 param_1) {
    s16 sp10[3];
    s32 h;
    s32 tt;
    s32 x;
    s32 ang;
    s32 spd;
    s32 cur, lim, tgt;
    s32 sinVal, cosVal, q1;
    s32 d;
    s32 v0, v1;

    if (((Unkstruct_801202A0 *)param_1)->unk34 == 0) {
        lim = -CAST_WIDTH(s16, param_1, 0xDC) & 0xFFF;
        if (((Unkstruct_801202A0 *)param_1)->unkFC.h == 0) {
            lim += 0x800;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u +=
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), lim, 4);
        v0 = guess_TickWaitTimer(param_1);
        v1 = 0x3C;
        if (v0 != 0) {
            v0 = ((Unkstruct_801202A0 *)param_1)->unk34;
            ((Unkstruct_801202A0 *)param_1)->unk1C = v1;
            v0 = v0 + 1;
            ((Unkstruct_801202A0 *)param_1)->unk34 = v0;
        }
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unkFC.h == 0) {
        h = CAST_WIDTH(u16, param_1, 0xDC);
        h += 4;
        lim = (-(s32)(s16)h & 0xFFF) + 0x800;
    } else {
        h = CAST_WIDTH(u16, param_1, 0xDC);
        h -= 4;
        lim = -(s32)(s16)h & 0xFFF;
    }
    *(volatile s16 *)(param_1 + 0xDC) = h;
    if (CAST_WIDTH(s16, param_1, 0xDC) < 0x400) {
        CAST_SIGN(u16, param_1, 0x100) |= 3;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = lim;

    tgt = -(CAST_WIDTH(s16, param_1, 0xDC) * 160) / 12288 + 0x260;
    cur = *(s16 *)(param_1 + 0xDE);
    if (tgt < cur) {
        if (cur - tgt < 6) {
            *(s16 *)(param_1 + 0xDE) = tgt;
        } else {
            *(s16 *)(param_1 + 0xDE) -= 6;
        }
    } else if (cur < tgt) {
        if (tgt - cur < 6) {
            *(s16 *)(param_1 + 0xDE) = tgt;
        } else {
            *(s16 *)(param_1 + 0xDE) += 6;
        }
    }

    tt = CAST_WIDTH(s16, param_1, 0xDC);
    spd = *(s16 *)(param_1 + 0xDE);
    x = -(tt * 1536);
    ang = tt & 0xFFF;
    q1 = x / 12288 - 0x22;

    sinVal = rcos(ang) * spd >> 12;
    cosVal = rsin(ang) * spd >> 12;

    sp10[0] = sinVal;
    sp10[1] = q1;
    sp10[2] = cosVal;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = sp10[1];
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = sp10[2];

    if (guess_TickWaitTimer(param_1) != 0) {
        func_80181DEC(param_1);
        return;
    }
    if (((Unkstruct_801202A0 *)param_1)->unkFC.h == 0) {
        return;
    }
    if (D_801270DC == 1) {
        return;
    }
    if (D_801270DC == 0 && CAST_SIGN(s16, param_1, 0xA) < -0x37F) {
        return;
    }

    d = CAST_WIDTH(s16, param_1, 0xDC) - D_801C7748;
    if (d < -0xFF) {
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 2) {
            D_801270E4--;
        } else {
            D_801270D4--;
        }
        func_8012C098((void *)param_1);
        return;
    }
    if (d <= 0) {
        return;
    }
    if (d < 0x601) {
        if ((CAST_SIGN(u16, param_1, 0x100) & 2) != 0) {
            return;
        }
        if (D_80126CBA != 0) {
            return;
        }
        func_80181ED4(param_1);
        return;
    }
    if (d < 0xD01) {
        return;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk70 == 2) {
        D_801270E4--;
    } else {
        D_801270D4--;
    }
    func_8012C098((void *)param_1);
}


void func_80181DEC(s32 param_1) {
    s16 sp10[3];
    s32 t;
    u16 m;
    u16 y;
    u16 f;
    u16 g;

    if ((rand() & 1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        guess_StartActorSequence(param_1, &D_801A1A10);
        m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C;
        y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        f = CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
        t = (s32)(s16)y * (s32)(s16)y;
        CAST_WIDTH(u16, param_1, 0x5E) = 0;
        g = m | 0x8000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = g;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = f ^ 1;
        sp10[0] = y;
        sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
        *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
        CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
        guess_StartActorSequence(param_1, &D_801A18C8);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x28;
    }
}

void func_80181ED4(s32 a0) {
    if ((CAST_SIGN(u16, a0, 0x100) & 4) != 0) {
        func_80181F3C(a0);
    } else {
        guess_StartActorSequence(a0, &D_801A1B40);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x19;
    }
}

void func_80181F3C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xAA00;
    guess_StartActorSequence(a0, &D_801A1AB8);
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
}

extern s16  D_801C7748;

void func_80181F80(s32 param_1) {
    s16 sp10[3];
    s32 t;
    u16 m, y, f, g;
    s16 h;
    s32 cur, lim;
    s32 tt, x, angle, spd, q1, sinVal, cosVal;
    s32 d;
    s16 c;

    h = CAST_WIDTH(u16, param_1, 0xDC) - 8;
    CAST_WIDTH(s16, param_1, 0xDC) = h;
    if (h < 0x400) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 1;
        ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        CAST_SIGN(u16, param_1, 0x100) |= 3;
        guess_StartActorSequence(param_1, &D_801A1A10);
        m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C;
        y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        f = CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
        t = (s32)(s16)y * (s32)(s16)y;
        CAST_WIDTH(u16, param_1, 0x5E) = 0;
        g = m | 0x8000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = g;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = f ^ 1;
        sp10[0] = y;
        sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
        *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
        CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
    }

    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u +=
        guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                      -CAST_WIDTH(s16, param_1, 0xDC) & 0xFFF, 0x10);

    cur = *(s16 *)(param_1 + 0xDE);
    lim = D_801C774A;
    if (lim < cur) {
        if (cur - lim < 6) {
            *(s16 *)(param_1 + 0xDE) = lim;
        } else {
            *(s16 *)(param_1 + 0xDE) -= 6;
        }
    } else if (cur < lim) {
        if (lim - cur < 6) {
            *(s16 *)(param_1 + 0xDE) = lim;
        } else {
            *(s16 *)(param_1 + 0xDE) += 6;
        }
    }

    tt = CAST_WIDTH(s16, param_1, 0xDC);
    spd = *(s16 *)(param_1 + 0xDE);
    x = -(tt * 1536);
    angle = tt & 0xFFF;
    q1 = x / 12288 - 0x22;

    sinVal = rcos(angle) * spd >> 12;
    cosVal = rsin(angle) * spd >> 12;

    sp10[0] = sinVal;
    sp10[1] = q1;
    sp10[2] = cosVal;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = sp10[1];
    CAST_ALIAS(u16, param_1, 0xE) = sp10[2];

    d = CAST_WIDTH(s16, param_1, 0xDC) - D_801C7748;
    if (d < -0xFF) {
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 2) {
            D_801270E4--;
        } else {
            D_801270D4--;
        }
        func_8012C098((void *)param_1);
        return;
    }

    if (d <= 0) {
        CAST_SIGN(u16, param_1, 0x100) |= 1;
    } else if ((CAST_SIGN(u16, param_1, 0x100) & 1) == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0) {
            if (d < 0x51) {
                goto docall;
            }
            goto skip;
        } else {
            if (d >= 0x201) {
                goto skip;
            }
        }
docall:
        func_801822A4((void *)param_1);
        return;
    }

skip:
    c = CAST_SIGN(u16, param_1, 0xFE) - 1;
    ((Unkstruct_801202A0 *)param_1)->unkFE.h = c;
    if (c <= 0) {
        guess_SpawnActorType1C(param_1, 0);
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = 8;
    }
}

void func_801822A4(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 4;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        guess_StartActorSequence((s32)a0, D_801A1C10);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x18;
        CAST_SIGN(u16, (s32)a0, 0x100) |= 4;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 4;
        ((Unkstruct_801202A0 *)a0)->unk34 = 3;
        guess_StartActorSequence((s32)a0, D_801A2848);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
        CAST_SIGN(u16, (s32)a0, 0x100) |= 4;
    }
}


#include "common.h"

/*
 * func_80182328 (ov_SC01_084) -- MATCH.
 *
 * Two non-obvious levers, both now in the cookbook backlog:
 *
 *  1. BLOCK-SCOPED temporaries for the "reset" body.  That body appears THREE
 *     times (case 0's else, case 2, case 4's else); gcc-2.7.2 cross-jumps the
 *     case-0/case-4 copies into one and merges case 2's tail from .L80182658.
 *     With `t/m/y/f/g` declared at FUNCTION scope, one pseudo per variable is
 *     live in several basic blocks, so local-alloc hands them to global-alloc
 *     and the whole block re-allocates ($v1,$a0,$a1 / mflo $t1,$v0).  Declaring
 *     them inside each block gives each copy its own single-BB pseudo, which
 *     local-alloc assigns exactly as the target does ($a0,$a1,$v1 / mflo $a2,
 *     $t1).  Calibrated against the already-banked twin body in func_80181DEC,
 *     which compiles standalone to $a0/$a1/$v1 -- the "known-true case".
 *     `sp10[3]` stays at function scope: three scopes would mean three stack
 *     slots and a 0x38 frame instead of 0x28.
 *
 *  2. `*(u16 *)(p+0x5E) = 0;` must come BEFORE `*(s32 *)(p+0x1C) = 0xA;`.
 *     In case 2 the constant 10 is CSE'd into $s1 (shared with the
 *     `*(s32 *)(p+0x1C) == 0xA` test above), so `sw $s1,0x1C($s0)` has no
 *     in-block dependency and the scheduler keeps it in source order.  With
 *     0x1C first, `sh $zero,0x5E($s0)` ends up adjacent to the merge point and
 *     cross-jumping swallows it too -- 230 instructions instead of 231.
 *     (The neighbour func_80181DEC has the opposite order because it has only
 *     one copy and nothing to cross-jump against.)
 *
 * Everything else is straight house style: `if (A <= K && x > D) {..} else {reset}`
 * for the &&-shaped case 4 (gcc puts the else block last, which is where the
 * shared reset lands), and the `v0 = *(u16*)(p+0x100); ... |= 4` tail that four
 * sites cross-jump into at .L80182600.
 */

extern s16 D_801C7748;

void func_80182328(s32 param_1) {
    s16 sp10[3];
    s16 c;
    s32 state;

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 9) {
            func_8012D5E4(param_1, (s32)&D_8018AA8C[0], (s32)&D_8018AA8C[8], 0xB);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            if (guess_DistSqToPlayer(param_1) <= 0x40000) {
                ((Unkstruct_801202A0 *)param_1)->unk2 = 4;
                ((Unkstruct_801202A0 *)param_1)->unk34 = 1;
                guess_StartActorSequence(param_1, D_801A1820);
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
                CAST_SIGN(u16, param_1, 0x100) |= 4;
            } else {
                s32 t;
                u16 m, y, f, g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
                ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
                ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
                ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
                guess_StartActorSequence(param_1, &D_801A1A10);
                m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C;
                y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
                f = CAST_SIGN(u16, param_1, 0xFC);
                CAST_WIDTH(u16, param_1, 0x5E) = 0;
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
                t = (s32)(s16)y * (s32)(s16)y;
                g = m | 0x8000;
                ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.h = f ^ 1;
                sp10[0] = y;
                sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
                sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
                *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
                CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
            }
        }
        break;
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 4;
            ((Unkstruct_801202A0 *)param_1)->unk34 = 2;
            guess_StartActorSequence(param_1, D_801A1CD8);
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x18;
            CAST_SIGN(u16, param_1, 0x100) |= 4;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 0xA) {
            func_8012D5E4(param_1, (s32)&D_8018AA8C[0], (s32)&D_8018AA8C[8], 0xB);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            s32 t;
            u16 m, y, f, g;
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
            ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
            ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
            guess_StartActorSequence(param_1, &D_801A1A10);
            m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C;
            y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            f = CAST_SIGN(u16, param_1, 0xFC);
            CAST_WIDTH(u16, param_1, 0x5E) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
            t = (s32)(s16)y * (s32)(s16)y;
            g = m | 0x8000;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = g;
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = f ^ 1;
            sp10[0] = y;
            sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
            t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
            *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
            CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
        }
        break;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(param_1, 4);
        state = ((Unkstruct_801202A0 *)param_1)->unk1C;
        if (state == 0xC) {
            func_801845EC(param_1, 0);
        } else if (state == 0xF) {
            func_80185E68(param_1, (s32)D_8018AA6C);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            c = CAST_WIDTH(u16, param_1, 0xE0) + 1;
            CAST_WIDTH(s16, param_1, 0xE0) = c;
            if (c >= 3) {
                CAST_WIDTH(s16, param_1, 0xE0) = 0;
                ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
                guess_StartActorSequence(param_1, D_801A2940);
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0x1E;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk1C = 1;
                ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
            }
        }
        break;
    case 4:
        if (guess_TickWaitTimer(param_1) != 0) {
            if (guess_DistSqToPlayer(param_1) <= 0x64000 &&
                CAST_WIDTH(s16, param_1, 0xDC) > D_801C7748) {
                if (((Unkstruct_801202A0 *)param_1)->unk70 == 0) {
                    ((Unkstruct_801202A0 *)param_1)->unk2 = 4;
                    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
                    guess_StartActorSequence(param_1, D_801A1C10);
                    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x18;
                    CAST_SIGN(u16, param_1, 0x100) |= 4;
                } else {
                    ((Unkstruct_801202A0 *)param_1)->unk2 = 4;
                    ((Unkstruct_801202A0 *)param_1)->unk34 = 3;
                    guess_StartActorSequence(param_1, D_801A2848);
                    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x1E;
                    CAST_SIGN(u16, param_1, 0x100) |= 4;
                }
            } else {
                s32 t;
                u16 m, y, f, g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
                ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
                ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
                ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
                guess_StartActorSequence(param_1, &D_801A1A10);
                m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C;
                y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
                f = CAST_SIGN(u16, param_1, 0xFC);
                CAST_WIDTH(u16, param_1, 0x5E) = 0;
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
                t = (s32)(s16)y * (s32)(s16)y;
                g = m | 0x8000;
                ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.h = f ^ 1;
                sp10[0] = y;
                sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
                sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
                *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
                CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
            }
        }
        break;
    }
}

/* TU declares func_8012CBA4 / func_8012CBF4 `void` (lines 5136 / 6513); these call
 * sites need the s32 return, so they cast at the use site — the TU's own idiom
 * (see lines 5202, 5254, 6530). */
extern s32  func_8012CC64(s32 a0, void *a1);

void func_801826C4(s32 param_1) {
    s16 sp10[3];
    s32 r;
    s32 saved;
    s32 t;
    u16 m, y, f, g;

    func_8012DBD0(param_1, 0x50,
                  *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800, 0x1D);

    switch (((Unkstruct_801202A0 *)param_1)->unkC2) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        if (++((Unkstruct_801202A0 *)param_1)->unk1C < 0x29) {
            if (((Unkstruct_801202A0 *)param_1)->unk14.val <= 0) {
                r = ((s32 (*)(s32))func_8012CBF4)(param_1);
            } else {
                r = func_8012CC64(param_1, &D_8018AAB4);
            }
            if (r & 0x2000) {
                ((Unkstruct_801202A0 *)param_1)->unkC2 = 1;
                guess_SpawnActorType1C(param_1, 1);
                ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF30000;
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
            }
        } else {
            func_80182DB4(param_1);
        }
        break;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        if (++((Unkstruct_801202A0 *)param_1)->unk1C < 0x29) {
            saved = ((Unkstruct_801202A0 *)param_1)->unk14.val;
            if (func_8012CC64(param_1, &D_8018AAB4) & 0x2000) {
                guess_SpawnActorType1C(param_1, 1);
                ((Unkstruct_801202A0 *)param_1)->unk14.val = saved;
                ((Unkstruct_801202A0 *)param_1)->unkC2 = 2;
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
            }
        } else {
            func_80182DB4(param_1);
        }
        break;
    case 2:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        if ((((Unkstruct_801202A0 *)param_1)->unkC3 & 1) != 0) {
            r = ((s32 (*)(s32))func_8012CBA4)(param_1);
            if ((r & 0x2000) == 0) {
                func_80182DB4(param_1);
                break;
            }
        } else {
            r = ((s32 (*)(s32))func_8012CBF4)(param_1);
            if ((r & 0x2000) != 0) {
                ((Unkstruct_801202A0 *)param_1)->unkC3 |= 1;
            }
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C & 3) == 3) {
            guess_SpawnActorType1C(param_1, 1);
        }
        if (++((Unkstruct_801202A0 *)param_1)->unk1C >= 0x11) {
            if ((r & 0x2000) == 0) {
                func_80182DB4(param_1);
            } else {
                if (((Unkstruct_801202A0 *)param_1)->unk76 > 0 && CAST_SIGN(s16, param_1, 0xA) < -0x28) {
                    ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
                    ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
                    ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
                    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
                    guess_StartActorSequence(param_1, &D_801A1A10);
                    m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C;
                    y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
                    f = CAST_SIGN(u16, param_1, 0xFC);
                    ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
                    t = (s32)(s16)y * (s32)(s16)y;
                    CAST_WIDTH(u16, param_1, 0x5E) = 0;
                    g = m | 0x8000;
                    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = g;
                    ((Unkstruct_801202A0 *)param_1)->unkFC.h = f ^ 1;
                    sp10[0] = y;
                    sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
                    sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                    t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
                    *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
                    CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
                } else {
                    func_80182DF8((void *)param_1);
                }
            }
        }
        break;
    }
}


