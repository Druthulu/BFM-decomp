#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_006.h"


typedef void (*Handler)(struct Entry_8016E95C *);
   /* 0x20; .t @ +0x14 */
      /* 0x08 */
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017DB90(s32 d)
{
    s32 obj;

    ((Unkstruct_801202A0 *)d)->unk20.val = obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(d);
        return;
    }

    switch ((s16)(CAST_SIGN(u16, d, 0x70) - 1)) {
    case 6:
    case 14:
        func_8001C810(((Unkstruct_801202A0 *)d)->unk20.val, D_80185EDC[((Unkstruct_801202A0 *)d)->unk70]);
        ((RenderHead *)*(s32 *)(d + 0x20))->unk4.s |= 0x40000000;
        break;

    case 2:
        func_8001C810(((Unkstruct_801202A0 *)d)->unk20.val, D_80185EDC[((Unkstruct_801202A0 *)d)->unk70]);
        ((RenderHead *)*(s32 *)(d + 0x20))->unk4.s |= 0x8000;
        break;

    case 0:
    case 4:
        guess_InitModelObject(((Unkstruct_801202A0 *)d)->unk20.val, D_80185EDC[((Unkstruct_801202A0 *)d)->unk70]);
        ((RenderHead *)*(s32 *)(d + 0x20))->unk4.s |= 0x40;
        break;

    default:
        guess_InitModelObject(((Unkstruct_801202A0 *)d)->unk20.val, D_80185EDC[((Unkstruct_801202A0 *)d)->unk70]);
        break;
    }

    func_8001D0E8(((Unkstruct_801202A0 *)d)->unk20.val, 0x7FFF, 0x7FFF);
    ((RenderHead *)*(s32 *)(d + 0x20))->unk2C.u |= 0x10;
    ((Unkstruct_801202A0 *)d)->blkDC.w[0] = 0x1000;
    ((Unkstruct_801202A0 *)d)->unk34 = 0;
    ((Unkstruct_801202A0 *)d)->unk4.val = 0;
    ((Unkstruct_801202A0 *)d)->unk8.val = 0;
    ((Unkstruct_801202A0 *)d)->unkC.val = 0;
    ((Unkstruct_801202A0 *)d)->unk2 += 1;
}

#define SHARED_FN func_8017DD28
#define SHARED_SLOT D_80185F58
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* func_8017DD64 — per-bone animation sampler.
 *
 *   obj + 0x20  s32   pointer to a sibling record whose +0x20 word is retargeted
 *   obj + 0x90  ptr   -> array of 8-byte track records (Rec8)
 *   obj + 0x94  s32   "animation finished" counter (bumped only on the interp path)
 *   obj + 0x98  s16   flag cleared on both paths
 *   obj + 0x9A  s16   bone count (n)
 *   obj + 0x9C  ptr   -> output array of 12-byte keys (Key12)
 *   obj + 0xFC  s16   number of key frames
 *
 *   D_801F8088 is the global animation clock; dividing it by the track's
 *   own +0x4 halfword yields the frame index (quot) and the sub-frame
 *   remainder (rem) used as the lerp numerator.
 */

/* 12 bytes, align 2 -> struct copies come out as lwl/lwr + swl/swr triples */

/* 8-byte stride track record */

void func_8017DD64(void *obj) {
    Key12_8017DD64 sp10;
    Key12_8017DD64 sp20;
    Unkstruct_80185680_2 *base;
    Unkstruct_80185680_2 *rec;
    Unkstruct_80185680_2 *rec2;
    Key12_8017DD64 *out;
    s32 quot;
    s32 rem;
    s32 den;
    s32 n;
    s32 i;

    base = CAST_SIGN(Unkstruct_80185680_2 *, (u8 *)obj, 0x90);
    den = base->unk4;
    quot = D_801F8088 / den;
    rem = D_801F8088 % den;
    out = CAST_SIGN(Key12_8017DD64 *, (u8 *)obj, 0x9C);
    n = ((Unkstruct_801202A0 *)obj)->unk9A;

    if (quot >= ((Unkstruct_801202A0 *)obj)->unkFC.h - 1) {
        ((Unkstruct_801202A0 *)obj)->unk98 = 0;
        rec = &(CAST_SIGN(Unkstruct_80185680_2 *, (u8 *)obj, 0x90))[((Unkstruct_801202A0 *)obj)->unkFC.h - 1];
        for (i = 0; i < n; i++) {
            func_8017E078(&sp10, (void *)rec->unk0, i);
            *out = sp10;
            out++;
        }
        ((Unkstruct_801202A0 *)obj)->unk98 = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)obj + 0x20))->head.unk20.s =
            ((Unkstruct_801202A0 *)obj)->unk9C;
    } else {
        rec = &base[quot];
        rec2 = rec + 1;
        for (i = 0; i < n; i++) {
            func_8017E078(&sp10, (void *)rec->unk0, i);
            func_8017E078(&sp20, (void *)rec2->unk0, i);
            out->unk0.v0.unk0 = func_8017DFA4(sp10.unk0.v0.unk0, sp20.unk0.v0.unk0, den, rem);
            out->unk0.v0.unk2 = func_8017DFA4(sp10.unk0.v0.unk2, sp20.unk0.v0.unk2, den, rem);
            out->unk0.v0.unk4 = func_8017DFA4(sp10.unk0.v0.unk4, sp20.unk0.v0.unk4, den, rem);
            out->unk0.v0.unk6 = func_8017DFEC(sp10.unk0.v0.unk6, sp20.unk0.v0.unk6, den, rem);
            out->unk0.v0.unk8 = func_8017DFEC(sp10.unk0.v0.unk8, sp20.unk0.v0.unk8, den, rem);
            out->unk0.v0.unkA = func_8017DFEC(sp10.unk0.v0.unkA, sp20.unk0.v0.unkA, den, rem);
            out++;
        }
        ((Unkstruct_801202A0 *)obj)->unk98 = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)obj + 0x20))->head.unk20.s =
            ((Unkstruct_801202A0 *)obj)->unk9C;
        (((Unkstruct_801202A0 *)obj)->unk94)++;
    }
}


s32 func_8017DFA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (arg1 - arg0) * arg3 / arg2 + arg0;
}


s32 func_8017DFEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0 &= 0xFFF;
    arg1 &= 0xFFF;
    if (arg0 <= arg1) {
        if (0x800 < arg1 - arg0) {
            arg0 += 0x1000;
        }
    } else {
        if (0x800 < arg0 - arg1) {
            arg1 += 0x1000;
        }
    }
    arg0 = arg0 + (arg1 - arg0) * arg3 / arg2;
    return arg0 & 0xFFF;
}




void func_8017E078(Key12_8017DD64 *dst, void *src, s32 idx) {
    u8 *p;
    u32 w;

    if ((s32)src & 0x01000000) {
        p = (u8 *)(((s32)src & 0xFEFFFFFF) + idx * 8);
        dst->unk0.v0.unk0 = (s8)p[3];
        dst->unk0.v0.unk2 = (s8)p[4];
        dst->unk0.v0.unk4 = (s8)p[5];
        w = *(u32 *)p;
        dst->unk0.v0.unk8 = ((w >> 8) & 0xFF) | ((w & 0xF) << 8);
        dst->unk0.v0.unkA = ((w >> 16) & 0xFF) | ((w & 0xF0) << 4);
        dst->unk0.v0.unk6 = *(u16 *)(p + 6);
    } else {
        *dst = ((Key12_8017DD64 *)src)[idx];
    }
}

void func_8017E168(s32 a0) {
    void *p;
    u8 *ap;
    s32 j;
    s16 *r;

    ap = (u8 *)a0;
    p = (*(void * *)&D_801F80C8);
    if (p == NULL) {
        return;
    }

    j = D_801F8084;

    if ((*(u16 *)((u8 *)p + 2) == 1) && (*(u16 *)((u8 *)p + 0x34) == 1)) {
        guess_ShowObjectModel(ap);
        ((Unkstruct_801202A0 *)ap)->unk98 = 0;

        ((Unkstruct_801202A0 *)ap)->unk4.i.hi.u = D_801F83A4[((Unkstruct_801202A0 *)ap)->unk70][0];
        ((Unkstruct_801202A0 *)ap)->unk8.i.hi.u = D_801F83A4[((Unkstruct_801202A0 *)ap)->unk70][1];
        ((Unkstruct_801202A0 *)ap)->unkC.i.hi.u = D_801F83A4[((Unkstruct_801202A0 *)ap)->unk70][2];

        CAST_NONSTRUCT(u16, (u8 *)*(void **)(ap + 0x20), 0x10) = D_801F83A4[((Unkstruct_801202A0 *)ap)->unk70][3];
        CAST_NONSTRUCT(u16, (u8 *)*(void **)(ap + 0x20), 0x12) = D_801F83A4[((Unkstruct_801202A0 *)ap)->unk70][4];
        CAST_NONSTRUCT(u16, (u8 *)*(void **)(ap + 0x20), 0x14) = D_801F83A4[((Unkstruct_801202A0 *)ap)->unk70][5];

        if (CAST_WIDTH(s16, ap, 0xDC) <= j) {
            j = CAST_WIDTH(s16, ap, 0xDC) - 1;
        }

        r = &D_801B9830[j * 15 + ((Unkstruct_801202A0 *)ap)->unk70 * 3];
        CAST_NONSTRUCT(u16, (u8 *)*(void **)(ap + 0x20), 0x18) = *(u16 *)r;
        CAST_NONSTRUCT(u16, (u8 *)*(void **)(ap + 0x20), 0x1A) = CAST_MISALIGNED(u16, r, 1);
        CAST_NONSTRUCT(u16, (u8 *)*(void **)(ap + 0x20), 0x1C) = *(u16 *)(r + 2);
    } else {
        guess_HideObjectModel(ap);
        ((Unkstruct_801202A0 *)ap)->unk98 = 0;
    }
}


#include "common.h"

/* func_8017E330 (ov_SC06_006 @ 0x8017E330) — drives an actor from the global
 * "driver" entry D_801F80E4: pushes a scaled pose vector out of the 12-byte
 * pose table D_801F8428[] and mirrors the driver's rotation onto the actor's
 * coordinate record.
 *
 * All local types are uniquely suffixed; the destination TU
 * (src/ov_SC06_006/ov_SC06_006_jr_8017BEBC.c) declares none of these symbols. */

/* 8 bytes, align 2 -> the +0x18 rotation copy emits lwl/lwr + swl/swr */

/* the coordinate/model record hung off +0x20 of both the actor and the driver */



/* 12-byte stride pose table based at D_801F8428.
 * +0/+2/+4 are read signed (lh, they feed a mult); +6/+8/+A are plain HI moves
 * (D_801F842E / D_801F8430 / D_801F8432). */

/* 16 bytes: the frame's var region is 0x10..0x1F (only x/y/z are ever touched) */

void func_8017E330(Unkstruct_801202A0 *a0) {
    Pair16 v;            /* sp+0x10 */
    Unkstruct_801202A0 *p;
    s32 i;
    s32 t;

    p = (Unkstruct_801202A0 *)D_801F80E4;
    if (p == NULL) {
        return;
    }

    a0->blkDC.f.unkDC.val = 0x200;
    i = (u8)a0->unk70;

    if ((p->unk2 == 1) && (p->unk34 == 1)) {
        guess_ShowObjectModel((u8 *)a0);
        a0->unk98 = 0;

        v.x.vx = (D_801F8428[i].x * D_801F8090) >> 12;
        v.x.vy = (D_801F8428[i].y * D_801F8090) >> 12;
        v.x.vz = (D_801F8428[i].z * D_801F8090) >> 12;

        if (((Unkstruct_801202A0 *)D_801F8118)->unk2 == 2) {
            func_8017F824(&v, 0x200);
            a0->unk4.i.hi.s = v.x.vx;
            a0->unk8.i.hi.s = v.x.vy;
            a0->unkC.i.hi.s = v.x.vz;
            /* The target keeps `lh` + `sra 3` (the UNCOMBINED extendhisi2_internal
             * form).  At -O2 mips.md's extendhisi2 expander does
             *   `if (optimize && MEM) force_not_mem`, so expand always emits
             * lhu + sll 16 + sra 16, and combine folds that back to a
             * `(sign_extend (mem))` == `lh` only to immediately re-fold it with
             * the `>> 3` into `sll 16 ; sra 19` (3 insns).  Blocking that LAST
             * merge is what the target did: can_combine_p bails when i2 and i3
             * are non-adjacent AND memory was written between them
             * (combine.c use_crosses_set_p -> `mem_last_set > from_cuid`).
             * The split load/shift statements give the non-adjacency (the
             * `lw 0x20($s0)` sits between them); the zero-byte re-tie with a
             * "memory" clobber supplies the write.  Byte-exact, emits nothing. */
            t = p->unk20.h->unk18.w.unk18.s;
            a0->unk20.h->unk18.w.unk18.s = (s16)t >> 3;
            t = p->unk20.h->unk18.w.unk1A.s;
            a0->unk20.h->unk18.w.unk1A.s = (s16)t >> 3;
            t = p->unk20.h->unk18.w.unk1C.s;
            a0->unk20.h->unk18.w.unk1C.s = (s16)t >> 3;
        } else {
            a0->unk4.i.hi.s = v.x.vx;
            a0->unk8.i.hi.s = v.x.vy;
            a0->unkC.i.hi.s = v.x.vz;
            a0->unk20.h->unk18.m = p->unk20.h->unk18.m;   /* 8-byte align-2 copy: lwl/lwr + swl/swr */
        }

        a0->unk20.h->unk10.w.unk10.u = D_801F8428[i].a;
        a0->unk20.h->unk10.w.unk12.u = D_801F8428[i].b;
        a0->unk20.h->unk10.w.unk14.u = D_801F8428[i].c;
    } else {
        guess_HideObjectModel((u8 *)a0);
        a0->unk98 = 0;
    }
}

void func_8017E550(Unkstruct_801202A0 *a0) {
    Work_8017E550 v;
    Unkstruct_801202A0 *p;
    Pose_8017E550 *pp;
    s32 t;

    p = a0->unk64;
    if (p == NULL) {
        return;
    }

    pp = D_80185F6C[(u8)a0->unk70];

    if ((p->unk2 == 1) && (p->unk34 == 1)) {
        guess_ShowObjectModel((u8 *)a0);
        a0->unk98 = 0;

        v.x.vx = (pp->x * D_801F8090) >> 12;
        v.x.vy = (pp->y * D_801F8090) >> 12;
        v.x.vz = (pp->z * D_801F8090) >> 12;

        if (((Unkstruct_801202A0 *)D_801F8118)->unk2 == 2) {
            func_8017F824(&v, 0x200);
            a0->unk4.i.hi.s = v.x.vx;
            a0->unk8.i.hi.s = v.x.vy;
            a0->unkC.i.hi.s = v.x.vz;
            t = p->unk20.h->unk18.w.unk18.s;
            a0->unk20.h->unk18.w.unk18.s = (s16)t >> 3;
            t = p->unk20.h->unk18.w.unk1A.s;
            a0->unk20.h->unk18.w.unk1A.s = (s16)t >> 3;
            t = p->unk20.h->unk18.w.unk1C.s;
            a0->unk20.h->unk18.w.unk1C.s = (s16)t >> 3;
        } else {
            a0->unk4.i.hi.s = v.x.vx;
            a0->unk8.i.hi.s = v.x.vy;
            a0->unkC.i.hi.s = v.x.vz;
            a0->unk20.h->unk18.m = p->unk20.h->unk18.m;
        }

        a0->unk20.h->unk10.w.unk10.u = pp->a;
        a0->unk20.h->unk10.w.unk12.u = pp->b;
        a0->unk20.h->unk10.w.unk14.u = pp->c;
    } else {
        guess_HideObjectModel((u8 *)a0);
        a0->unk98 = 0;
    }
}


/* ==== func_8017E734 ==== */

void func_8017E734(Unkstruct_801202A0 *a0)
{
    s32 r;
    s32 n;
    s32 p;
    s32 q;
    s32 d;


    n = (u8)a0->unk70;
    if (n == 0) {
        goto copy;
    }
    if (D_80185F7E < D_801F8084) {
        goto copy;
    }
    r = D_801F8084 % D_80185F78;
    n = D_80185F80[n];
    n -= 1;
    r -= 8;
    r = n - r;
    if (r < 0) {
        r = -r;
    }
    if (r < D_80185F7C) {
        d = D_80185F7C - r;
        goto body;
    }
copy:
    a0->unk20.h->unk18.m =
        a0->unk64->unk20.h->unk18.m;
    return;
body:
    p = d * D_80185F7A;
    p = (p + 0x1000) * *(s16 *)(a0->unk64->unk20.p + 0x18);
    q = a0->unk20.p;
    CAST_WIDTH(s16, q, 0x1C) = (u32)p >> 12;
    ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1A.u = (u32)p >> 12;
    ((Unkstruct_8001C9D0 *)a0->unk20.p)->head.unk18.w.unk18.u =
        *(u16 *)(a0->unk64->unk20.p + 0x1C);
}



/* the coordinate/model record hung off +0x20 of both the actor and the driver */



/* 12-byte stride pose table based at D_801F82A8 */

/* 16 bytes: the frame's var region is 0x10..0x1F (only x/y/z are ever touched) */

void func_8017E878(Unkstruct_801202A0 *a0) {
    Work_8017E878 v;            /* sp+0x10 */
    Unkstruct_801202A0 *p;
    Pose_8017E878 *pp;

    p = a0->unk64;
    if (p == NULL) {
        return;
    }

    pp = &D_801F82A8[(u8)a0->unk70];

    if ((p->unk2 == 1) && (p->unk34 == 1)) {
        guess_ShowObjectModel((u8 *)a0);
        a0->unk98 = 0;

        v.x.vx = (pp->x * D_801F8090) >> 12;
        v.x.vy = (pp->y * D_801F8090) >> 12;
        v.x.vz = (pp->z * D_801F8090) >> 12;

        if (((Unkstruct_801202A0 *)D_801F8118)->unk2 == 0xF) {
            a0->unk4.i.hi.s = v.x.vx;
            a0->unk8.i.hi.s = v.x.vy;
            a0->unkC.i.hi.s = v.x.vz;
            func_8017E734(a0);
        } else {
            a0->unk4.i.hi.s = v.x.vx;
            a0->unk8.i.hi.s = v.x.vy;
            a0->unkC.i.hi.s = v.x.vz;
            a0->unk20.h->unk18.m = p->unk20.h->unk18.m;   /* 8-byte align-2 copy: lwl/lwr + swl/swr */
        }

        a0->unk20.h->unk10.w.unk10.u = pp->a;
        a0->unk20.h->unk10.w.unk12.u = pp->b;
        a0->unk20.h->unk10.w.unk14.u = pp->c;
    } else {
        guess_HideObjectModel((u8 *)a0);
        a0->unk98 = 0;
    }
}


#include "common.h"

/*
 * func_8017EA18 (ov_SC06_006, 180 ins) - "spawn the actor's model/animation slot".
 *
 * Shape: allocate an object (guess_AllocModelObject) into d->0x20; on failure hand the entity
 * to guess_FreeActorDuringSpawn and leave.  Otherwise dispatch on the HIGH byte of the s16 at
 * d->0x70 (a decision tree over 0x000/0x100/0x200/0x300/0x400) and, for four of the
 * five arms, publish a { source_ptr, 0 } 8-byte "slot" into a per-arm global table,
 * bind it to the object (guess_InitModelObject), set the object's 0x7FFF/0x7FFF scale
 * (func_8001D0E8), OR 0x10 into the object's 0x2C flags, and reset the entity's
 * 0x34/0x06/0x0A/0x0E fields while bumping the 0x02 sequence counter.
 *
 * DECLARATIONS: the destination TU (src/ov_SC06_006/ov_SC06_006_jr_8017BEBC.c) declares
 * NONE of these symbols and does not pre-declare func_8017EA18, so every spelling below
 * is new.  The four callee externs use the fleet-modal raw form and recover the real
 * signature with a cast at the call site (guess_AllocModelObject is `void f(void)` in 3,309
 * places yet returns the object pointer - the ov_SC03_006/ov_SC03_099 idiom, wave law 4).
 *
 * BYTE NOTES (things that are NOT free to re-spell):
 *
 *  1. `s16 h` (not s32).  The HImode local is what splits the loaded value into two
 *     pseudos - `lh $a1` plus `addu $v1,$a1,$zero` in the branch delay slot - which is
 *     the target's shape (cookbook s172a).  With `s32 h` the copy is gone and the body
 *     is 179 instructions.
 *
 *  2. THE THIRD-SYMBOL RULE (this is the frame fix; see the long note below).  In every
 *     arm the guess_InitModelObject slot-address argument is spelled off a symbol that the arm
 *     does NOT otherwise touch, with a constant element offset that lands on the exact
 *     same address as the arm's word-0 store:
 *         arm 0x000  &D_801F854C[h*2 - 10]  == &D_801F8524[h*2]   (0x801F854C - 0x28)
 *         arm 0x100  &D_801F8524[n*2 + 10]  == &D_801F854C[n*2]   (0x801F8524 + 0x28)
 *         arm 0x300  &D_801F859C[n*2 -  6]  == &D_801F8584[n*2]   (0x801F859C - 0x18)
 *         arm 0x400  &D_801F8584[n*2 +  6]  == &D_801F859C[n*2]   (0x801F8584 + 0x18)
 *     Every one of these resolves to the byte-identical address, so the LINKED bytes are
 *     identical to the target's; only the relocation's chosen symbol+addend differs.
 *     (The original source almost certainly declared a THIRD, struct-typed symbol at the
 *     same address as word 0 - `slotPtr[n*2]`, `slotPad[n*2]`, `&slots[n]` - which the
 *     .s cannot show, because splat names every relocation by resolved address.)
 *
 *  3. In case 0x000 the index is RE-READ from d->0x70 three times: each of the two
 *     stores kills the cse'd load (s193-E), which is exactly the target's three `lh`s.
 *
 *  4. `p = D_801B9830;` must precede `i = 0;` - that ordering is what puts the loop's
 *     `la` in $a1 and schedules it into the `lw $a0,0x20($s0)` load-delay slot.
 *
 * WHY THE THIRD SYMBOL (the frame residual the first pass could not close, measured):
 *     Each arm needs THREE distinct symbol expressions - word-0 store, word-1 store and
 *     the call argument - because the target keeps both stores in the folded
 *     `sw $x, SYM($idx)` assembler-macro form AND materialises the argument base with a
 *     separate `la`+`addu`.  If the argument names a symbol that one of the stores also
 *     names, cse hands both uses the SAME symbol pseudo; combine then folds that pseudo
 *     into the store's MEM, the `plus` insn is deleted, and its REG_DEAD note has nowhere
 *     to land (combine.c:10835 - the backward death-note walk crosses only INSNs, so it
 *     runs off the top of the arm's basic block and combine emits a bare
 *     `(use (reg N))` right after the CODE_LABEL).  That orphaned pseudo has a USE and no
 *     DEF, so regclass gives it NO_REGS, global_alloc cannot colour it, and alter_reg
 *     buys it an 8-byte stack slot that nothing ever references (cookbook s172, producer
 *     1+2).  One such orphan per arm plus one from the `s16` promotion = 40 bytes of
 *     vars, i.e. frame 0x40 instead of the target's 0x20.  Giving the argument its own
 *     un-shared symbol removes all four arm orphans at zero instruction cost; only the
 *     s16-promotion orphan survives, which is exactly the target's single 8-byte slot at
 *     sp+0x10.  Byte-verified: 5 orphans -> 1, frame 0x40 -> 0x20, 180/180 instructions.
 */

void func_8017EA18(s32 d)
{
    s32 obj;
    s16 h;

    *(s32 *)(d + 0x20) = obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(d);
        return;
    }

    h = *(s16 *)(d + 0x70);
    switch (h & 0xFF00) {
    case 0x000:
        {
            s16 *p;
            s32 i;

            D_801F8524[*(s16 *)(d + 0x70) * 2] = D_801E95F8[*(s16 *)(d + 0x70)];
            D_801F8528[*(s16 *)(d + 0x70) * 2] = 0;
            guess_InitModelObject(*(s32 *)(d + 0x20),
                          (s32)&D_801F854C[*(s16 *)(d + 0x70) * 2 - 10]);
            func_8001D0E8(*(s32 *)(d + 0x20), 0x7FFF, 0x7FFF);
            ((RenderHead *)*(s32 *)(d + 0x20))->unk2C.u |= 0x10;
            ((RenderHead *)*(s32 *)(d + 0x20))->unk4.s |= 0x40000000;
            p = D_801B9830;
            i = 0;
            *(s16 *)(d + 0x34) = 0;
            *(s16 *)(d + 0x6) = 0;
            *(s16 *)(d + 0xA) = 0;
            *(s16 *)(d + 0xE) = 0;
            *(u16 *)(d + 0x2) += 1;
            while (*p != -1) {
                p += 15;                    /* 0x1E-byte stride */
                i++;
            }
            *(s16 *)(d + 0xDC) = i;
        }
        break;

    case 0x100:
        {
            s32 n = h & 0xFF;

            D_801F854C[n * 2] = D_801F1C50[n];
            D_801F8550[n * 2] = 0;
            guess_InitModelObject(*(s32 *)(d + 0x20), (s32)&D_801F8524[n * 2 + 10]);
            func_8001D0E8(*(s32 *)(d + 0x20), 0x7FFF, 0x7FFF);
            ((RenderHead *)*(s32 *)(d + 0x20))->unk2C.u |= 0x10;
            *(s32 *)(d + 0xDC) = 0x1000;
            *(s16 *)(d + 0x34) = 0;
            *(s16 *)(d + 0x6) = 0;
            *(s16 *)(d + 0xA) = 0;
            *(s16 *)(d + 0xE) = 0;
            *(u16 *)(d + 0x2) += 1;
        }
        break;

    case 0x200:
        break;

    case 0x300:
        {
            s32 n = h & 0xFF;

            D_801F8584[n * 2] = *(s32 *)D_80185F60[n];
            D_801F8588[n * 2] = 0;
            guess_InitModelObject(*(s32 *)(d + 0x20), (s32)&D_801F859C[n * 2 - 6]);
            func_8001D0E8(*(s32 *)(d + 0x20), 0x7FFF, 0x7FFF);
            ((RenderHead *)*(s32 *)(d + 0x20))->unk2C.u |= 0x10;
            *(s16 *)(d + 0x34) = 0;
            *(s16 *)(d + 0x6) = 0;
            *(s16 *)(d + 0xA) = 0;
            *(s16 *)(d + 0xE) = 0;
            *(u16 *)(d + 0x2) += 1;
        }
        break;

    case 0x400:
        {
            s32 n = h & 0xFF;

            D_801F859C[n * 2] = D_801CF938[n];
            D_801F85A0[n * 2] = 0;
            guess_InitModelObject(*(s32 *)(d + 0x20), (s32)&D_801F8584[n * 2 + 6]);
            func_8001D0E8(*(s32 *)(d + 0x20), 0x7FFF, 0x7FFF);
            ((RenderHead *)*(s32 *)(d + 0x20))->unk2C.u |= 0x10;
            *(s16 *)(d + 0x34) = 0;
            *(s16 *)(d + 0x6) = 0;
            *(s16 *)(d + 0xA) = 0;
            *(s16 *)(d + 0xE) = 0;
            *(u16 *)(d + 0x2) += 1;
        }
        break;
    }
}

#define SHARED_FN func_8017ECE8
#define SHARED_SLOT D_80185F8C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

u32 func_8017ED24(u32 param_1, u32 param_2)
{
    CVECTOR buf;
    s32 r;
    s32 g;
    s32 b;

    buf = *(CVECTOR *)&param_2;
    r = buf.r;
    g = buf.g;
    b = buf.b;

    if (rand() & 1) {
        r -= rand() & 0x1F;
        if (r < 0) {
            r = 0;
        }
    } else {
        r += rand() & 0x1F;
        if (r > 255) {
            r = 255;
        }
    }

    if (rand() & 1) {
        g -= rand() & 0x1F;
        if (g < 0) {
            g = 0;
        }
    } else {
        g += rand() & 0x1F;
        if (g > 255) {
            g = 255;
        }
    }

    if (rand() & 1) {
        b -= rand() & 0x1F;
        if (b < 0) {
            b = 0;
        }
    } else {
        b += rand() & 0x1F;
        if (b > 255) {
            b = 255;
        }
    }

    buf.r = r;
    buf.g = g;
    buf.b = b;
    *(CVECTOR *)param_1 = buf;
    return param_1;
}


/* func_8017EEA4 — ov_SC06_006 actor step (116 ins).
 *
 * @class: INTEGRATION-ONLY.  The body was already byte-true (match_one MATCH); the
 *   whole-binary gate refused it on SIX declaration conflicts with its own TU, all
 *   of which are fixed below.  Do not redraft the body.
 *
 * LEVERS (each verified by removing it; only #2 is byte-visible):
 *  1. `Blk8` is ALREADY a typedef in src/shared/engine_types.h (`struct {u8 b[8];}`),
 *     so a file-scope `typedef ... Blk8;` is a redefinition.  Both block types are
 *     declared at BLOCK scope instead — legal shadowing, and match_one's standalone
 *     context has neither `Blk8` nor this TU's `Col4`.  Byte-neutral.
 *  2. §37 asm-label alias for func_8017ED24.  The TU DEFINES `u32 func_8017ED24(u32,
 *     u32)` above our stub, so re-declaring it `(void*, s32)` is a hard conflict —
 *     but calling it through the u32 prototype costs a callee-saved register
 *     (work/$s0 gets rematerialised, $s2 disappears: 113 ins, LENGTH-DRIFT/-3).
 *     A distinct C name bound to the same asm symbol keeps the byte-true pointer
 *     form at zero conflict.  This is the ONE edit of the six that moves bytes.
 *  3. func_8017F4C0: adopt the TU's own spelling (def @3920 / decl @4819) whose 3rd
 *     param is s32, and put the (u16) cast at the CALL SITE — that is what emits the
 *     target's `andi $a2, $v0, 0xFFFF`.  Byte-identical to a u16 parameter.
 *  4. func_8017F258 is defined below us as `void func_8017F258(void)` (it reads its
 *     argument through a register-$4 pin, §42).  An unprototyped decl is C89-
 *     compatible with that definition AND still passes $a0 in the delay slot.
 *  5. §37 again for D_80185FA0: the TU declares it `Rec_80180AE8 []` AFTER our stub,
 *     and the typedef is not in scope here (duplicating it would be a redefinition).
 *  6. §124 DEFINITION-side alias.  The banked neighbour func_80180AE8 carries a
 *     block-scope `extern s32 func_8017EEA4();`, which conflicts with our required
 *     `void` return.  Returning s32 instead is NOT free: $v0 becomes live-out, gcc
 *     can no longer sink `addiu $v0,$a0,1` into the case-0 branch delay slot, and the
 *     function grows to 117 ins.  fix_arity_callers cannot help — it strips parameter
 *     lists, and this conflict is on the RETURN axis.  So alias the definition.
 *
 * @unstuck(P36): none — match_one MATCH (116/116) AND recover_integration --probe-only
 *   reports `static: none / real cc1 MATCH 116 ins` compiling inside the real TU.
 */
extern u32 aF8017ED24(void *, s32) __asm__("func_8017ED24");
extern u8 D_80185FA0_recs[] __asm__("D_80185FA0");

void func_8017EEA4(void *arg)
{
    u8 *work = (u8 *)arg + 0xC;
    u8 *rec;
    Blk4 t1;
    Blk4 t2;
    s16 phase;

    (((Unkstruct_80180C34 *)arg)->unk6.u)++;
    rec = &D_80185FA0_recs[((Unkstruct_80180C34 *)arg)->unk4C * 20];
    func_8017F4C0(work, ((Rec_80180AE8 *)rec)->f02, (u16)((rand() & 0x7F) - 0x3F));
    RET_AS(void, aF8017ED24, (void *, s32))(&t1, ((Rec_80180AE8 *)rec)->unkC);
    *(Blk4 *)((u8 *)arg + 0xC) = t1;
    RET_AS(void, aF8017ED24, (void *, s32))(&t2, ((Rec_80180AE8 *)rec)->unk10);
    *(Blk4 *)((u8 *)arg + 0x10) = t2;
    *(Blk8 *)(*(u8 **)((u8 *)arg + 8) + 8) = *(Blk8 *)D_80185F94;

    phase = CAST_SIGN(s16, (u8 *)arg, 4);
    switch (phase)
    {
    case 0:
        if (CAST_SIGN(s16, (u8 *)arg, 6) < ((Rec_80180AE8 *)rec)->unk1)
            break;
        (((Unkstruct_80180C34 *)arg)->unk4)++;
        ((Unkstruct_80180C34 *)arg)->unk6.u = 0;
        break;
    case 1:
        ((Unkstruct_800B5BD8 *)*(u8 **)((u8 *)arg + 8))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_800B5BD8 *)*(u8 **)((u8 *)arg + 8))->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)*(u8 **)((u8 *)arg + 8))->head.unk18.w.unk1A.s =
            ((Unkstruct_80180C34 *)arg)->unk6.u * ((Rec_80180AE8 *)rec)->f06;
        if (CAST_SIGN(s16, (u8 *)arg, 6) < ((Rec_80180AE8 *)rec)->f04.s)
            break;
        (((Unkstruct_80180C34 *)arg)->unk4)++;
        ((Unkstruct_80180C34 *)arg)->unk6.u = 0;
        break;
    case 2:
        if (CAST_SIGN(s16, (u8 *)arg, 6) < ((Rec_80180AE8 *)rec)->f08.s)
            break;
        (((Unkstruct_80180C34 *)arg)->unk6.u = 0, (((Unkstruct_80180C34 *)arg)->unk4)++);
        break;
    case 3:
        func_8017F258(arg);
        break;
    }
}


#include "common.h"

/* func_8017F074 — ov_SC06_006 "screen-flash step".
 *
 * Bumps the actor's u16 frame counter at +0x6; looks up its 20-byte flash-script
 * record D_801860AC[actor->f4C]; and while the counter is inside the record's
 * [f4+1, f8] window, ramps the actor's stored RGB (+0x50) toward the record's
 * per-frame delta (record+0x10) with a 0..255 clamp, then allocates a 24-byte
 * POLY_F4 (code 0x2A, tag len 5), lays a full-screen -160/-120..160/120 quad in
 * it, colours it with the ramped RGB and links it into the current double
 * buffer's OT at the record's depth (record+0x2), finally calling
 * func_8012E28C(depth, record->f0).
 *
 * @class: was LENGTH-DRIFT (-2) -> REGALLOC-PERM -> sched1 store-order
 * @unstuck(P36): none — MATCH (121 ins), byte-exact (relocation-masked) under match_one.
 *
 * LEVERS (each re-scored by removing it):
 *  1. `tr = a.r; tr += b.r;` — NOT `tr = a.r + b.r;`.  This is the whole crack.
 *     Written as one expression the sum is a fresh pseudo that global_alloc
 *     cannot tie to the `lbu` temp, so the three accumulators come out
 *     $a0/$a0/$v1 instead of the target's $v1/$a0/$v1; tr and tg then SHARE
 *     $a0, which creates an anti-dependence that forces each `sb <prev>` to be
 *     scheduled BEFORE the next block's `addu` — where it fills the load-delay
 *     slot that the target leaves as a `nop`.  Result: 119/120 ins, i.e. the
 *     -1/-2 LENGTH-DRIFT.  Loading into the accumulator first makes the load
 *     temp and the accumulator ONE pseudo (`addu $v1,$v1,$v0`), the stores stay
 *     free to sink into the following branch's delay slot, and the two `nop`s
 *     come back.  (`tr = a.r; tr = tr + b.r;` is byte-identical — §189-B.)
 *     Register PINS are the wrong tool here: `register s32 tr __asm__("$3")`
 *     also fixes the length (121 ins) but permanently swaps that block's two
 *     `lbu` destinations, because a pinned pseudo can never be tied to the
 *     first operand's load.  3 mismatches, unfixable.  (§178 / law 7.)
 *  2. `*(u32 *)(prim + 4) = *(u32 *)&a;` must sit BETWEEN the x2 and y2 stores
 *     (16 -> 3 mismatches).  That single statement placement is what lets the
 *     8 coordinate `sh`s come out in source order 0x8,0xA,0xC,0xE,0x10 with
 *     -160 in $a0 / 160 in $a1; with the colour word written after all eight,
 *     sched1 instead hoists the two -120 stores (0xA,0xE) to the head of the
 *     block and swaps the two $a-registers.  (§190-B: natural order first, then
 *     order is the dial.)
 *  3. y3 (0x16) is written BEFORE x3 (0x14) — the target reuses $v1 for both
 *     120-stores and only then reloads it with 0x2A (17 -> 16 mismatches).
 *  4. `if (e->f6 > *(s16 *)(p + 6))` — operand order decides which `lh` issues
 *     first ($s0's before $a2's).  The reload of p+6 is real: the `sh` above it
 *     plus the two block moves kill the CSE (§193-E).
 *  5. `Cv_8017F074` = `struct { u8 r,g,b,c; }` (ALIGNMENT 1), so the two struct
 *     assignments lower to gcc's `emit_block_move` lwl/lwr + swl/swr pairs
 *     (§160a).  A u32 copy would give aligned lw/sw and is wrong.  Their 8-byte
 *     frame stride each (0x10 and 0x18, 4 bytes apart used) is §193-I.
 *  6. `s16 n;` with `n = *(u16 *)(p + 6) + 1;` gives the lhu/addiu/sh trio plus
 *     the single sll/sra sign-extension that both `slt`s share.
 *
 * SYMBOL AUDIT (law 1c, done after MATCH) — every symbol re-checked against
 * asm/ov_SC06_006/nonmatchings/ov_SC06_006_jr_8017BEBC/func_8017F074.s's own
 * relocation lines.  The .s has exactly six: %hi/%lo(D_801860AC) (0x8017F09C/A0,
 * addiu => address-of the table), %hi/%lo(guess_g_DoubleBufferIndex) (0x8017F204/208, lhu),
 * %hi/%lo(D_800A651C) (0x8017F21C/224, lw), and jal func_80010A08 (0x8017F1B0),
 * jal AddPrim (0x8017F22C), jal func_8012E28C (0x8017F23C).  No others.
 * Access sides: $a2 == the argument (0x6 lhu/sh/lh, 0x4C lh, 0x50 lwl/lwr+sw);
 * $s0 == &D_801860AC[f4C] (0x0/0x2/0x4/0x6/0x8 lh, 0x10 lwl/lwr); $v0 == the
 * 0x18-byte allocation (sw 0x0, sh 0x8..0x16, sw 0x4, sb 0x7); $sp+0x10 and
 * $sp+0x18 are the two 4-byte colour locals.
 *
 * BANK NOTES (law 2 / §181) — src/ov_SC06_006/ov_SC06_006_jr_8017BEBC.c declares
 * NONE of func_80010A08 / AddPrim / func_8012E28C / D_800A651C / D_801860AC, so
 * the externs below are new; each uses the fleet-modal spelling from the card's
 * decl_prior (1676 / 1508 / 1343 sites respectively) and the block-scope
 * `extern OtBlk D_800A651C[];` form that ov_SC03_006 / ov_SC03_099 / ov_SC06_008
 * already bank next to engine_core.h's macro-internal `extern s32 D_800A651C;`.
 *  ==> DROP the `OtBlk` typedef below when banking: engine_types.h (pulled in by
 *      the TU's `#include "../shared/engine_core.h"`) already defines exactly
 *      `typedef struct { s32 a; s32 b[4]; } OtBlk;`.
 *  ==> DROP `extern short guess_g_DoubleBufferIndex;` when banking: the TU already carries that
 *      exact spelling at file scope (line 2466).
 *  ==> `Cv_8017F074` / `Fade_8017F074` / `D_801860AC` are unused names anywhere
 *      in the overlay; D_801860AC is referenced by no other .s in ov_SC06_006.
 *  The TU has no prototype for func_8017F074 itself, so the definition's
 *  `void func_8017F074(void *arg0)` is unconstrained (law 3 clear).
 */

/* DROP WHEN BANKING — engine_types.h already defines this typedef in the TU. */


/* align-1 4-byte colour word => struct assignment lowers to lwl/lwr+swl/swr (§160a) */

/* D_801860AC — overlay-private 20-byte flash-script record (stride 0x14) */

extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");                    /* DROP WHEN BANKING (already in the TU) */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017F074(void *arg0)
{
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    u8 *p = (u8 *)arg0;
    Fade_8017F074 *e;
    u8 *prim;
    Cv_8017F074 a;              /* $sp+0x10 — the actor's live colour */
    Cv_8017F074 b;              /* $sp+0x18 — the script's per-frame delta */
    s16 n;
    s32 tr;
    s32 tg;
    s32 tb;

    n = CAST_SIGN(u16, p, 6) + 1;                    /* frame counter */
    e = &D_801860AC[((Unkstruct_80180C34 *)p)->unk4C];        /* script id at +0x4C */
    ((Unkstruct_80180C34 *)p)->unk6.s = n;
    if (e->f4 < n && e->f8 >= n) {
        a = CAST_WIDTH(Cv_8017F074, p, 0x50);
        b = e->col;
        if (e->f6 > ((Unkstruct_80180C34 *)p)->unk6.s) {          /* still ramping in */
            tr = a.r;
            tr += b.r;
            if (tr < 0) {
                tr = 0;
            } else if (tr > 0xFF) {
                tr = 0xFF;
            }
            a.r = tr;
            tg = a.g;
            tg += b.g;
            if (tg < 0) {
                tg = 0;
            } else if (tg > 0xFF) {
                tg = 0xFF;
            }
            a.g = tg;
            tb = a.b;
            tb += b.b;
            if (tb < 0) {
                tb = 0;
            } else if (tb > 0xFF) {
                tb = 0xFF;
            }
            a.b = tb;
        }
        ((Unkstruct_80180C34 *)p)->unk50.u = *(u32 *)&a;
        prim = (u8 *)func_80010A08(0x18);
        *(u32 *)prim = 0x05000000;              /* tag: 5 words follow */
        *(s16 *)(prim + 0x08) = -160;           /* x0 */
        *(s16 *)(prim + 0x0A) = -120;           /* y0 */
        *(s16 *)(prim + 0x0C) = 160;            /* x1 */
        *(s16 *)(prim + 0x0E) = -120;           /* y1 */
        *(s16 *)(prim + 0x10) = -160;           /* x2 */
        *(u32 *)(prim + 4) = *(u32 *)&a;        /* r0,g0,b0 (code byte fixed up below) */
        *(s16 *)(prim + 0x12) = 120;            /* y2 */
        *(s16 *)(prim + 0x16) = 120;            /* y3 */
        *(s16 *)(prim + 0x14) = 160;            /* x3 */
        *(u8 *)(prim + 7) = 0x2A;               /* POLY_F4, semi-transparent */
        AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (e->f2 * 4), prim);
        func_8012E28C(e->f2, e->f0);
    }
}

/* The byte-true signature takes one pointer arg ($a0 -> $s0), but this TU already
 * carries `extern void func_8017F258(void);` (used by the banked func_80180AE8),
 * so a prototyped `(u8 *p)` definition dies on `conflicting types` in the real TU
 * even though it match_one-MATCHes standalone -- that is what sank the previous
 * attempt (match_one MATCH / whole-binary gate reject).  Cookbook index line 15 ->
 * §73 PARAMS axis + §42: keep the canon `(void)` signature and read the incoming
 * argument through a `register __asm__("$4")` pin.  Byte-identical, and the whole
 * spliced TU compiles clean with every other function unchanged.
 */
void func_8017F258(u8 *q)
{
    if (((Unkstruct_80180C34 *)q)->unk8 != NULL) {
        guess_ZeroMemory(((Unkstruct_80180C34 *)q)->unk8, 0x38);
    }
    guess_ZeroMemory(q, 0x54);
}


void func_8017F2A0(void) {
    extern u8 D_801F85EC[];
    s32 i;
    u8 *p;

    i = 0;
    p = D_801F85EC;
    do {
        if (((Unkstruct_80180C34 *)p)->unk8 != NULL) {
            guess_ZeroMemory(((Unkstruct_80180C34 *)p)->unk8, 0x38);
        }
        guess_ZeroMemory(p, 0x54);
        i++;
        p += 0x54;
    } while (i < 12);
}


void func_8017F308(void) {
    extern s16 D_801F85EC[][42];
    s32 i;
    s32 j;
    u8 *p;

    i = 0;
    p = (u8 *)D_801F85EC;
    do {
        if (((Unkstruct_80180C34 *)p)->unk8 != NULL) {
            guess_ZeroMemory(((Unkstruct_80180C34 *)p)->unk8, 0x38);
        }
        guess_ZeroMemory(p, 0x54);
        i++;
        p += 0x54;
    } while (i < 12);

    D_801F80A4 = 1;

    for (j = 0; j < 10; j++) {
        D_801F85EC[j][0] = 1;
        D_801F8638[j][0] = j;
    }

    for (j = 10; j < 12; j++) {
        D_801F85EC[j][0] = 2;
        D_801F8638[j][0] = j - 10;
    }
}


extern short D_801F85EC[];

void func_8017F3E8(void)
{
    short *psVar1;
    int iVar2;

    psVar1 = D_801F85EC;
    iVar2 = 0;
    do {
        if (*psVar1 != 0) {
            D_801860E4[*psVar1](psVar1);
        }
        iVar2 = iVar2 + 1;
        psVar1 = psVar1 + 0x2a;
    } while (iVar2 < 0xc);
    if (D_801F80A4 != 0) {
        D_801F80A0 = D_801F80A0 + 1;
        if (3 < D_801F80A0) {
            D_801F80A0 = 0;
            func_8013C9C4(&D_801860DC);
        }
    }
}


#define SHARED_FN func_8017F4B8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017F4C0(void *arg0, u16 arg1, s32 arg2)
{
    s32 q;
    s32 base;
    s32 i;

    for (i = 0; i < 12; i++) {
        q = (s32)arg0 + i * 4;
        base = (i << 11) / 11;
        *(s16 *)(q + 0x10) =
            (rsin(base + D_801860F0[0] + (arg2 & 0xFFFF)) * arg1) >> 12;
        base += D_801860F0[1];
        *(s16 *)(q + 0x12) =
            (rcos(base + (arg2 & 0xFFFF)) * arg1) >> 12;
    }
}

#define SHARED_FN func_8017F594
#define SHARED_SLOT D_801861E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* ov_SC06_006 camera-shake / wobble tick.
 * D_801F8118 -> control block; +0x2 is the u16 index into the 0x14-byte
 * entry table at D_801861EC.  Entry layout used here:
 *   +0x00 s32  mode (0 = clear, 1 = sin/cos wobble)
 *   +0x08 s16  X period      +0x0A s16  Y period
 *   +0x0C s16  X amplitude   +0x0E s16  Y amplitude
 *   +0x10 u16  X bias        +0x12 u16  Y bias
 * D_801F809C is the free-running frame counter, bumped on every tick.
 */

void func_8017F5D0(void)
{
    u8 *e;
    s16 *p = &D_801F8A10;           /* §20/§165-10: pointer form -> shared base in $s1 */
    s32 t;
    s32 u;
    s32 c;

    e = &D_801861EC[((Unkstruct_801202A0 *)D_801F8118)->unk2 * 0x14];
    switch (((Unkstruct_8017F5D0 *)e)->unk0) {
    case 0:
        *p = 0;
        D_801F8A12 = 0;
        D_801F8A14 = 0;
        break;
    case 1:
        t = (rsin(((D_801F809C % ((Unkstruct_8017F5D0 *)e)->unk8) << 12) / ((Unkstruct_8017F5D0 *)e)->unk8) * ((Unkstruct_8017F5D0 *)e)->unkC) >> 12;
        *p = t;
        t -= ((Unkstruct_8017F5D0 *)e)->unk10;
        /* §194-A pair: the fences pin the D_801F809C reload between the subu
         * and the second store; without them sched2 emits the store first. */
        do { c = D_801F809C; } while (0);
        *p = t;
        u = (rcos(((c % ((Unkstruct_8017F5D0 *)e)->unkA) << 12) / ((Unkstruct_8017F5D0 *)e)->unkA) * ((Unkstruct_8017F5D0 *)e)->unkE) >> 12;
        D_801F8A12 = u;
        u -= CAST_ALIAS(u16, e, 0x12);
        D_801F8A12 = u;
        D_801F8A14 = 0;
        break;
    }
    D_801F809C++;
}


extern void func_80015D4C(s32 a0, s32 a1, s32 a2, s32 a3, u8 arg4, u8 arg5, u8 arg6, u16 arg7, u16 arg8);

void func_8017F7C4(s32 arg0) {
    func_80015D4C(
        ((Unkstruct_8017F7C4 *)arg0)->unk0,
        ((Unkstruct_8017F7C4 *)arg0)->unk2,
        ((Unkstruct_8017F7C4 *)arg0)->unk4,
        ((Unkstruct_8017F7C4 *)arg0)->unk6,
        ((Unkstruct_8017F7C4 *)arg0)->unk8,
        ((Unkstruct_8017F7C4 *)arg0)->unk9,
        ((Unkstruct_8017F7C4 *)arg0)->unkA,
        ((Unkstruct_8017F7C4 *)arg0)->unkC,
        4);
}

void func_8017F824(s32 a0, s32 a1) {
    s16 arr[3];
    guess_RotTransSVWithMatrix((s32)&guess_g_CameraWsMatrix, a0, (s32)arr);
    arr[0] = (s16)((arr[0] * a1) >> 12);
    arr[1] = (s16)((arr[1] * a1) >> 12);
    arr[2] = (s16)((arr[2] * a1) >> 12);
    func_8012F038((s32)&guess_g_CameraWsMatrix, arr, a0);
}

extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority

void func_8017F8CC(void) {

    if (((Unkstruct_801202A0 *)D_801F8118)->unk2 == 0x11) {
        guess_g_BackgroundLayerPriority[0] = 0x7FFF;
        D_800B9B00 = (0xFFE);
    } else {
        guess_g_BackgroundLayerPriority[0] = 0xFFE;
        D_800B9B00 = (0x7FFF);
    }
    *(u16 *)D_800B9AB8 += (s32)D_80186368;
}

void func_8017F934(void) {
    struct {
        u8 pad[0x14];
        s32 x;
        s32 y;
        s32 z;
        u8 pad2[0x1C];
    } sp10;
    u16 sp50[3];
    u16 sp58[3];

    if (D_801F80B8 != 0 && *(u16 *)(D_801F80B8 + 2) == 1 && *(u16 *)(D_801F80B8 + 0x34) == 1) {
        sp50[0] = D_801F824E;
        sp50[1] = D_801F8250;
        sp50[2] = D_801F8252;
        RotMatrixZYX((s32)sp50, (s32)&sp10);
        sp10.x = (D_801F8248 * D_801F8090) >> 12;
        sp10.y = (D_801F824A * D_801F8090) >> 12;
        sp10.z = (D_801F824C * D_801F8090) >> 12;
        sp58[0] = (u16)D_801F8090;
        sp58[1] = (u16)D_801F8090;
        sp58[2] = (u16)D_801F8090;
        func_80020F34((s32)&sp10, (s32)sp58);
        func_8017FA2C(&sp10, &D_80186394, &D_80186394 + 2);
    }
}


/* func_8017FA2C — ov_SC06_006, TU src/ov_SC06_006/ov_SC06_006_jr_8017DB90.c
 *
 * Draws two 3-point strips (XY pass from D_8018636C, XZ pass from D_80186380) through
 * guess_AddPolyG4, using the matrix func_8017FD4C builds into the 32-byte sp+0x10 buffer.
 *
 * Key lever (the ONLY thing that separated a 198-ins near from the 200-ins match):
 * `p.c[1].b = (guess_g_FrameCounter & 1) ? 0x58 : 0x48;` compiles to the if-converted form
 * (`li v1,0x48` hoisted above the branch, then the >>2 taken from the REGISTER) — two
 * instructions short. Writing it as an explicit if/else that STORES in each arm gives the
 * target's cross-jumped shape: `beqz .L74 / j .L78 (delay: li 0x58) / .L74: li 0x48 /
 * .L78: sb 0x56(sp)` followed by a genuine `lbu 0x56(sp)` reload. Cookbook: store-in-both-
 * arms defeats the constant CSE that a ternary into memory enables.
 *
 * Other shapes read straight off the .s:
 *  - chained assignments (`a = b = c = 0`) evaluate right-to-left, which is why every
 *    zero-group stores its HIGHEST offset first (0x4C,0x44,0x34 / 0x5E,0x5D,0x5C ...);
 *  - each loop body reads six bytes with `*q++` and then `q -= 2`; gcc folds the sixth
 *    increment into the subtraction and emits the single `addiu $s0,$s0,-1`;
 *  - `s16 i` gives the addiu/move/sll/sra/slti counter idiom on both do-whiles.
 */

extern s32 guess_TestGameFlag(s32);

void func_8017FA2C(s32 param_1, s16 *param_2, s16 *param_3) {
    u8 sp10[32];
    Src_80016C28 p;
    s8 *q;
    s16 i;

    func_8017FD4C(param_1, param_2, param_3, sp10);
    p.unk0.v0.v[0].vz = p.unk0.v0.v[2].vz = p.unk0.v0.v[3].vz = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = p.unk0.v0.v[1].vz = 0;
    if (guess_g_FrameCounter & 1) {
        p.unk20.v1.unk0[1].b = 0x58;
    } else {
        p.unk20.v1.unk0[1].b = 0x48;
    }
    p.unk20.v1.unk0[1].r = p.unk20.v1.unk0[1].g = p.unk20.v1.unk0[1].b >> 2;
    if ((u8)guess_TestGameFlag(0x81)) {
        p.unk20.v1.unk0[1].g <<= 2;
        p.unk20.v1.unk0[1].b >>= 1;
    }
    q = D_8018636C;
    i = 0;
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = 0;
    p.unk20.v1.unk0[2].r = p.unk20.v1.unk0[2].g = p.unk20.v1.unk0[2].b = 0;
    p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[3].b = 0;
    p.flags.u = 0x50000000;
    do {
        p.unk0.v0.v[0].vx = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[0].vy = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[2].vx = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[2].vy = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[3].vx = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[3].vy = (*q++ * D_801F8090) >> 12;
        q -= 2;
        guess_AddPolyG4(&p, sp10);
        i++;
    } while (i < 4);
    p.unk0.v0.v[1].vz = -0x12;
    q = D_80186380;
    i = 0;
    p.unk0.v0.v[0].vy = p.unk0.v0.v[2].vy = p.unk0.v0.v[3].vy = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = 0;
    p.unk20.v1.unk0[1].b <<= 1;
    p.unk20.v1.unk0[1].r = p.unk20.v1.unk0[1].g = p.unk20.v1.unk0[1].g << 1;
    do {
        p.unk0.v0.v[0].vx = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[0].vz = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[2].vx = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[2].vz = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[3].vx = (*q++ * D_801F8090) >> 12;
        p.unk0.v0.v[3].vz = (*q++ * D_801F8090) >> 12;
        q -= 2;
        if (i == 2) {
            p.unk20.v1.unk0[3].b = p.unk20.v1.unk0[1].b;
            p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[1].r;
        } else if (i == 3) {
            p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[3].b = 0;
            p.unk20.v1.unk0[0].b = p.unk20.v1.unk0[1].b;
            p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[1].r;
        }
        guess_AddPolyG4(&p, sp10);
        i++;
    } while (i < 4);
}

extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017FD4C
#include "../shared/ov/cls_77556eb6c231.h"
#undef SHARED_FN

void func_8017FECC(s32 a0)
{
    if (D_801F8084 == *(s32 *)(&D_801863A8 + a0 * 5)) {
        guess_RequestSound(*(u16 *)(&D_801863A4 + a0 * 10), 0);
    }
}


void func_8017FF24(void) {
    s32 scale = 0x1000;

    D_801F8078 = 0;
    D_801F807C = 0;
    D_801F8080 = 0;
    D_801F8084 = 0;
    D_801F8088 = 0;
    D_801F8090 = scale;
    D_801F8094 = 0;
    D_801F8098 = 0;
    D_801F809C = 0;
    D_801F80A0 = 0;
    D_801F80A4 = 0;
    D_801F80A8 = 0;
    D_801F8A10 = 0;
    D_801F8A12 = 0;
    D_801F8A14 = 0;
}

void func_8017FFA8(void) {
    s32 i;

    for (i = 0; i < 0x1B; i++) {
        D_801F80AC[i] = (u8 *)guess_SpawnActor(0x34A, i, 0);
    }
    for (i = 0; i < 5; i++) {
        guess_SpawnActor(0x389, i, D_801F80C8);
    }
    for (i = 0; i < 7; i++) {
        guess_SpawnActor(0x389, i | 0x100, (s32)D_801F80E4);
    }
    guess_SpawnActor(0x389, 0x300, D_801F80DC);
    guess_SpawnActor(0x389, 0x301, D_801F80E0);
    guess_SpawnActor(0x389, 0x302, D_801F80E8);
    for (i = 0; i < 10; i++) {
        guess_SpawnActor(0x389, i | 0x400, D_801F80BC);
    }
    guess_SpawnActorNoArg(0x38F, 0);
}



#include "common.h"

/* 8-byte script command record */

/* argument block (&D_80185A80 &c.) */

void func_801800B8(void *a0) {
    Step801800B8 *p;
    u8 *obj;
    s32 t;
    s32 u;

    func_801802E0((s32 *)a0);

    u = ((Ctl801800B8 *)a0)->b[2];
    t = D_801861F0[(((Unkstruct_801202A0 *)D_801F8118)->unk2) * 5];
    D_801F80A4 = 0;
    D_801F8084 = 0;
    D_801F8088 = -1;
    D_801F808C = u;
    if (t != -1) {
        D_801F809C = t;
    }

    func_8017F5D0();

    D_801F8090 = ((Ctl801800B8 *)a0)->b[3];
    func_80180E68(((Ctl801800B8 *)a0)->b[0], ((Ctl801800B8 *)a0)->b[3]);

    D_801F8AEC = ((Ctl801800B8 *)a0)->b[1];

    guess_UpdateCamera();

    p = ((Ctl801800B8 *)a0)->unk0;
    while (p->actor != -1) {
        obj = D_801F80AC[p->actor];
        switch (p->op) {
        case 0:
            guess_HideObjectModel(obj);
            ((Unkstruct_801202A0 *)obj)->unk98 = 0;
            ((Unkstruct_801202A0 *)obj)->unk34 = 0;
            break;
        case 1:
            guess_ShowObjectModel(obj);
            func_801802A0((s32)obj, p->arg,
                          D_80185870[((Unkstruct_801202A0 *)obj)->unk70],
                          D_801858A8[((Unkstruct_801202A0 *)obj)->unk70]);
            ((Unkstruct_801202A0 *)obj)->unk34 = 1;
            break;
        case 2:
            guess_ShowObjectModel(obj);
            guess_StartActorSequence((s32)obj, (void *)p->arg);
            ((Unkstruct_801202A0 *)obj)->unk34 = 2;
            break;
        case 3:
            ((Unkstruct_801202A0 *)obj)->blkDC.f.unkDC.val = p->arg;
            break;
        }
        p++;
    }
}


void func_801802A0(Unkstruct_801202A0 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 count = 0;

    arg0->unk90 = (s32)arg1;
    arg0->unk94 = 0;
    arg0->unk9A = arg2;
    arg0->unk9C = arg3;
    arg0->unk98 = 0;

    while (*(s16 *)(arg1 + 4) > 0) {
        arg1 += 8;
        count++;
    }
    arg0->unkFC.h = count;
}


#include "common.h"

void func_801802E0(s32 *arg0) {
    s32 i;
    u8 **p;
    u8 *obj;

    i = 0;
    p = D_801F80AC;
    do {
        obj = *p;
        p++;
        i++;
        guess_HideObjectModel(obj);
        ((Unkstruct_801202A0 *)obj)->unk98 = 0;
        ((Unkstruct_801202A0 *)obj)->unk34 = 0;
        ((Unkstruct_801202A0 *)obj)->unk4.val = 0;
        ((Unkstruct_801202A0 *)obj)->unk8.val = 0;
        ((Unkstruct_801202A0 *)obj)->unkC.val = 0;
    } while (i < 0x1B);
}

s32 func_8018034C(void) {
    if (D_801F8084 >= D_801F808C) {
        func_80180390();
        return 1;
    }
    return 0;
}

void func_80180390(void) {
    s32 v1;
    register void (**base)(void) __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
    v1 = (s16)D_801F807C + 1;
    base = D_80185914;
    if (D_80185914[v1] == 0)
        v1 = 0;
    D_801F807C = (s16)v1;
    base[v1]();
}

void func_801803F4(s32 _arg0)
{
    D_801F807C = 0;
    D_80185914[0]();
}

#define SHARED_FN func_80180424
#include "../shared/ov/cls_854e51e249a0.h"
#undef SHARED_FN

#define SHARED_FN func_80180444
#include "../shared/ov/cls_854e51e249a0.h"
#undef SHARED_FN

#define SHARED_FN func_80180464
#include "../shared/ov/cls_854e51e249a0.h"
#undef SHARED_FN

void func_80180484(s32 param_1)
{
    s32 iVar1;

    if (D_801F8084 == D_80185A94) {
        func_8018146C(7);
    }
    iVar1 = ((s32 (*)(s32))func_8018034C)(param_1);
    if (iVar1 != 0) {
        func_80181498();
    }
}

void func_801804DC(void) {
    if (!func_8018034C()) {
        ((void (*)(s32))func_8017F7C4)((s32)&D_80185AEC);
    }
    func_8017FECC(0);
    func_8017FECC(1);
    func_8017FECC(5);
    func_8017FECC(6);
}

#define SHARED_FN func_80180534
#define SHARED_SLOT D_80185AFC
#include "../shared/ov/call_func_8017F7C4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018056C(void *a0) {
    if (D_801F8094 == D_801F8098) {
        func_80180390();
    } else {
        if (D_801F8084 >= D_801F808C) {
            *(s16 *)((char *)a0 + 0x2) = 7;
            func_801800B8(&D_80185B60);
        }
        func_8017F7C4((s32)&D_80185AFC);
    }
}

#define SHARED_FN func_801805EC
#define SHARED_SLOT D_80185AFC
#include "../shared/ov/call_func_8017F7C4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180624
#include "../shared/ov/cls_854e51e249a0.h"
#undef SHARED_FN

void func_80180644(void *a0) {
    if (D_801F8094 == D_801F8098) {
        func_80180390();
    } else if (D_801F8084 >= D_801F808C) {
        *(s16 *)((char *)a0 + 0x2) = 0xA;
        func_801800B8(&D_80185BEC);
    }
}

#define SHARED_FN func_801806B4
#include "../shared/ov/cls_854e51e249a0.h"
#undef SHARED_FN

void func_801806D4(void) {
    if (!func_8018034C()) {
        func_8017F7C4((s32)&D_80185AFC);
    }
    func_8017FECC(3);
}

#define SHARED_FN func_80180714
#include "../shared/ov/cls_854e51e249a0.h"
#undef SHARED_FN

void func_80180734(void) {
    if (!func_8018034C()) {
        func_8017F7C4((s32) &D_80185D3C);
    }
    func_8017FECC(2);
    func_8017FECC(8);
    if (D_801F8084 < 0xD0) {
        if (D_801F8084 / 24 * 24 == D_801F8084 - 1) {
            guess_RequestSound(0xB49, 0);
        }
    }
}

#define SHARED_FN func_801807CC
#include "../shared/ov/cls_854e51e249a0.h"
#undef SHARED_FN

void func_801807EC(void) {
    if (func_8018034C() != 0) {
        func_8017F2A0();
    }
    if (D_801F8084 == 0xC8) {
        func_8017F308();
    }
    func_8017FECC(4);
}

void func_80180840(void) {
    func_8018034C();
    if (D_801F8084 == 0x78) {
        D_801F8094 = 7;
    }
    if (D_801F80A8 == 0 && D_801F8084 == 0x168) {
        D_801F80A8 = 1;
        func_800D1724((s32)&D_801857BC);
        func_801379D8();
    }
    func_8017D9E4();
}

void func_801808C0(s32 arg0)
{
    s32 param_1;
    s32 obj;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.val = obj;
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
        return;
    }
    guess_InitModelObject(obj, 0);
    guess_SetGameFlag(0x143, 1);
    guess_SetGameFlag(0x6F, 0);
    guess_SetGameFlag(0x70, 0);
    guess_SetGameFlag(0x71, 0);
    guess_SetGameFlag(0x72, 0);
    guess_SetGameFlag(0x73, 0);
    D_801F8118 = (void *)arg0;
    func_8017FF24();
    func_8017FFA8();
    func_8017F2A0();
    func_801803F4(arg0);
}

void func_8018097C(void *arg0) {
    u8 *e;
    s32 q;
    u32 prod;
    u32 t;

    e = arg0;
    if (((Unkstruct_801202A0 *)e)->unk34 == 1) {
        func_8017DD64(arg0);
    }

    prod = D_801F8090 * ((Unkstruct_801202A0 *)e)->blkDC.f.unkDC.val;
    q = ((Unkstruct_801202A0 *)e)->unk20.p;
    t = prod >> 12;
    CAST_WIDTH(u16, q, 0x1C) = t;
    ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1A.u = t;
    ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.u = t;

    switch ((s16)(CAST_SIGN(u16, e, 0x70) - 3)) {
    case 1:
    case 4:
    case 9:
    case 10:
    case 11:
    case 12:
        guess_HideObjectModel(e);
        break;
    case 23:
        CAST_WIDTH(s32, e, 8) = (s32)D_80185F54;
        break;
    case 0:
        func_8017F934();
        break;
    }
}


void func_80180A44(void *a0) {
    switch (*(s16 *)((s32)a0 + 0x70) & 0xFF00) {
    case 0x0000:
        func_8017E168(a0);
        break;
    case 0x0100:
        func_8017E330(a0);
        break;
    case 0x0200:
        break;
    case 0x0300:
        func_8017E550(a0);
        break;
    case 0x0400:
        func_8017E878(a0);
        break;
    }
}



extern Rec_80180AE8 D_80185FA0[];

void func_80180AE8(void *arg0)
{
    Rec_80180AE8 *rec;
    Unkstruct_800B5BD8 *ent;


    rec = &D_80185FA0[((Unkstruct_80180C34 *)arg0)->unk4C];
    if (*(u8 *)rec == 0) {
        func_8017F258(arg0);
        return;
    }
    ent = (Unkstruct_800B5BD8 *)guess_AllocSpriteObjectHigh();
    *(Unkstruct_800B5BD8 **)((s32)arg0 + 8) = ent;
    if (ent != NULL) {
        func_8017F4C0((void *)((s32)arg0 + 0xC), rec->f02, 0);
        guess_InitObjectKind6((s32)ent, (void *)((s32)arg0 + 0xC));
        ent->head.unk18.w.unk18.u = 0;
        ent->head.unk18.w.unk1A.u = 0;
        ent->head.unk4.u |= 0xD0000000;
        ent->head.unk2C.s = D_80185F9C;
        if (rec->mode == 1) {
            ent->head.unk18.w.unk1E.u = rec->f0A;
        } else {
            ent->head.unk18.w.unk1E.u = 0;
        }
        ((Unkstruct_80180C34 *)arg0)->unk4 = 0;
        ((Unkstruct_80180C34 *)arg0)->unk6.u = 0;
        ((Unkstruct_80180C34 *)arg0)->unk2 += 1;
        func_8017EEA4((s32)arg0);
    }
}

void func_80180BF8(void *a0) {
    D_801860A4[*(s16 *)((s32)a0 + 2)]();
}

void func_80180C34(s32 arg0) {
    ((Unkstruct_80180C34 *)arg0)->unk4 = 0;
    ((Unkstruct_80180C34 *)arg0)->unk6.u = 0;
    ((Unkstruct_80180C34 *)arg0)->unk2 += 1;
    ((Unkstruct_80180C34 *)arg0)->unk50.s = D_801860B8[((Unkstruct_80180C34 *)arg0)->unk4C * 5];
}

void func_80180C6C(a0)
void *a0;
{
    D_801860D4[*(s16 *)((s32)a0 + 2)]();
}

    u32 func_80180CA8(void) {
        return (u32)(D_801F8094 == 1);
    }


void func_80180CC0(void) {

    D_801F8098 = 1;
}

    u32 func_80180CD4(void) {
        return (u32)(D_801F8094 == 2);
    }


void func_80180CEC(void) {

    D_801F8098 = 2;
}

    u32 func_80180D00(void) {
        return (u32)(D_801F8094 == 3);
    }


void func_80180D18(void) {

    D_801F8098 = 3;
}

    u32 func_80180D2C(void) {
        return (u32)(D_801F8094 == 4);
    }


void func_80180D44(void) {

    D_801F8098 = 4;
}

    u32 func_80180D58(void) {
        return (u32)(D_801F8094 == 5);
    }


void func_80180D70(void) {

    D_801F8098 = 5;
}

    u32 func_80180D84(void) {
        return (u32)(D_801F8094 == 7);
    }


void func_80180D9C(void) {

    D_801F8098 = 7;
}


void func_80180DB0(s32 arg0)
{

    u16 v1 = ((Unkstruct_801202A0 *)arg0)->unk34;

    switch (v1) {
    case 0:
        if (guess_TickWaitTimer(arg0) == 0)
            break;
        func_80178BB8(arg0, (s32)&D_80186114);
        {
            u16 v0 = ((Unkstruct_801202A0 *)arg0)->unk34;
            D_801F8098 = 0;
            D_801F8094 = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34 = v0 + 1;
        }
        break;
    case 1:
        if (func_801789AC(arg0) == 0)
            break;
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x10;
        ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
        break;
    }
}


void func_80180E4C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
    }

void func_80180E68(s32 a0, s32 a1) {
    D_8012697C = a0;
    D_801F89E0 = a1;
    D_80126980 = 0;
    guess_SetMainCameraHandler((s32)func_80180EFC, 0);
}


#define SHARED_FN func_80180EA8
#include "../shared/ov/cls_2146c321436c.h"
#undef SHARED_FN

void func_80180EC4(s32 a0, s16 a1) {

    D_8012697C = a0;
    D_80126980 = a1;
    guess_SetMainCameraHandler((s32)func_80180EFC, 1);
}

#define SHARED_FN func_80180EFC
#define SHARED_SLOT D_8018646C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180F38(u8 *a0) {
    s32 r;
    u16 *p = (u16 *)(a0 + 0x38);
    r = func_80180FE8(a0, *(u8 **)(a0 + 0x34), *p & 0x7FFF);
    if (r != 0) {
        *p = *p | 0x8000;
    } else {
        *p = *p + 1;
    }
}

void func_80180F90(u8 *a0) {
    u16 *p = (u16 *)(a0 + 0x38);
    if ((*p & 0x7FFF) != 0) {
        func_80180FE8(a0, *(u8 **)(a0 + 0x34), *p & 0x7FFF);
        *p = *p - 1;
    } else {
        *p = *p | 0x8000;
    }
}


s32 func_80180FE8(u8 *a0, u8 *a1, s32 a2) {
    u8 *p;
    Shake_80180FE8 *pa;
    s32 aec;

    p = a1 + (s16)a2 * 14;
    pa = (Shake_80180FE8 *)&D_801F8A10;
    if (((Unkstruct_80180FE8 *)p)->unkC == 0x7FFF) {
        (((Unkstruct_80126948 *)a0)->unk38.u)--;
        p -= 14;
    }
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk3C = (((Unkstruct_80180FE8 *)p)->unk0.s * D_801F89E0 >> 12) + pa->x;
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk40 = (((Unkstruct_80180FE8 *)p)->unk2.s * D_801F89E0 >> 12) + pa->y;
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk44 = (((Unkstruct_80180FE8 *)p)->unk4.s * D_801F89E0 >> 12) + pa->z;
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk48 = (((Unkstruct_80180FE8 *)p)->unk6.s * D_801F89E0 >> 12) + pa->x;
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk4C = (((Unkstruct_80180FE8 *)p)->unk8.s * D_801F89E0 >> 12) + D_801F8A12;
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk50 = (((Unkstruct_80180FE8 *)p)->unkA.s * D_801F89E0 >> 12) + D_801F8A14;
    aec = D_801F8AEC;
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk54 = ((Unkstruct_80180FE8 *)p)->unkC << 5;
    ((Unkstruct_80126948 *)a0)->unk8.v0.unk8 = aec;
    return 0;
}


#define SHARED_FN func_80181120
#include "../shared/ov/cls_d229cf679613.h"
#undef SHARED_FN

#define SHARED_FN func_80181198
#define SHARED_SLOT D_801F5530
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801811D4(void *a0) {

    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_801F5420, D_801F53BC[idx][0], D_801F53BC[idx][1]);
        uVar1 = D_801F53E8[*(s32 *)((s32)a0 + 0x2C)];
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 3;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = uVar1;
        *(s16 *)((s32)a0 + 0x6) = 0;
        *(s16 *)((s32)a0 + 0xA) = 0x50;

        /* The shift chain below needs a BASIC-BLOCK BOUNDARY before every copy
           except the first: gcc-2.7.2 CSE is per-extended-BB, and inside one BB
           it reuses the previous copy's DESTINATION address register as the next
           copy's SOURCE address (costing the lui/addiu pair the target emits).
           `if (c) X else X` supplies the boundary and is cross-jumped away by
           jump2 AFTER regalloc, so it costs 0 instructions (128/128).

           The FIRST copy must stay in block 1 with the `lw 0x2C` / `li 0x50`
           pair, or the index pseudo crosses a block and becomes a GLOBAL allocno
           (regalloc map K8) -- local-alloc then hands $v0 to the 0x50 constant
           and global-alloc is left with $v1 (the REGALLOC-PERM $v0<->$v1 swap).
           Both must be LOCAL qtys in the same block for the target's assignment.
           Its destination is therefore spelled as an INTERIOR ADDRESS of the
           neighbouring symbol (idiom 7): `&D_801F551C + 4 == &D_801F5520`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_801F551C + 4) = D_801F53F4[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_801F551C = D_801F5520; } else { D_801F551C = D_801F5520; }
        if (COND) { D_801F54EC = D_801F551C; } else { D_801F54EC = D_801F551C; }
        if (COND) { D_801F54E8 = D_801F54EC; } else { D_801F54E8 = D_801F54EC; }
        if (COND) { D_801F54B8 = D_801F54E8; } else { D_801F54B8 = D_801F54E8; }
        if (COND) { D_801F54B4 = D_801F54B8; } else { D_801F54B4 = D_801F54B8; }
        if (COND) { D_801F5484 = D_801F54B4; } else { D_801F5484 = D_801F54B4; }
#undef COND
        D_801F5480 = D_801F5484;
        D_801F5458 = D_801F5480;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

void func_801813D4(void) {
    func_80181414();
}

#define SHARED_FN func_801813F4
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

void func_80181414(void) {

    u8 *p;
    s32 i;

    func_80017254(D_801F5438);
    i = 0;
    p = D_801F5460;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}

#define SHARED_FN func_8018146C
#include "../shared/ov/cls_f9e9ba7876c4.h"
#undef SHARED_FN

#define SHARED_FN func_80181498
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN

void func_801814DC(void *a0) {
    if (CAST_SIGN(u16, (s32)a0, 0x2) == 0) {
        func_801815DC(a0);
        return;
    }

    if (((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
        guess_AddVelocityToPos((S800D22E4 *)a0);

        if (*(s16 *)((s32)a0 + 0x32) == 0) {
            u16 t = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u + 0x1000;
            if (t >= 0x1001) {
                func_801292C8((u8 *)a0);
                return;
            }
        }
    } else {
        func_801292C8((u8 *)a0);
        return;
    }

    ((Unkstruct_8011DB30 *)a0)->unk14.val.s += CAST_WIDTH(s32, (s32)a0, 0x34);
    *(u16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x14) += CAST_WIDTH(u16, (s32)a0, 0x30);
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unk8.u = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkA.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkC.u = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    func_80181658((void *)((Unkstruct_8011DB30 *)a0)->unk20.val);
}




#define SHARED_FN func_801815DC
#include "../shared/multi/cls_8a0abe57a31e.h"
#undef SHARED_FN


#define RD16(p) (((Unkstruct_80181658 *)(p))->h)
#define RW32(p) (((PrimTag *)(p))->w)

void func_80181658(void *a0)
{
    extern u8 *D_800A5E60;

    u8 stk[0x60];                        /* sp+0x10 .. sp+0x6F */
    u32 flags;
    u32 idx;
    u32 ot;
    u32 t2;
    u8 *pkt;
    u8 *p1;
    u8 *p2;
    u8 *pkb;
    s32 d;
    u32 *otp;

    u8 *rotm;

    flags = ((Unkstruct_800B5BD8 *)a0)->head.unk4.u;
    rotm = &guess_g_CameraWsMatrix;

    gte_SetRotMatrix(rotm);
    gte_SetTransMatrix(rotm);
    gte_ldv0((s32)a0 + 8);
    gte_rtps();
    gte_stsxy(stk);
    gte_stflg(stk + 0x48);
    gte_stsz(stk + 0x4c);
    gte_stszotz(stk + 0x50);

    if ((((Unkstruct_8017E2EC_3 *)stk)->unk48 & 0xFFFFEFFF) == 0) {
        idx = ((Unkstruct_8017E2EC_3 *)stk)->unk50 + 1;
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        {
            u16 flags2 = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
            if ((flags2 & 0xC000) != 0) {
                if ((flags2 & 0xC000) == 0xC000) {
                    idx = idx - (flags2 & 0xFFF);
                    if ((s32)idx < 0) idx = 0;
                } else {
                    idx = idx + (flags2 & 0xFFF);
                }
            }
        }

        if (idx < 0x1000) {
            d = (s32)&stk[0x08];

            ((Unkstruct_8017E2EC_3 *)stk)->unk8 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unkA = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkC = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkE = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk10 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unk12 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk14 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk16 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk18 = 0x1000;
            ((Unkstruct_8017E2EC_3 *)stk)->unk24 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk20 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk1C = 0;

            RotMatrixZ(((Unkstruct_800B5BD8 *)a0)->head.unk10.w.unk14.s, (void *)d);
            gte_SetRotMatrix((void *)d);
            gte_SetTransMatrix((void *)d);

            ((Unkstruct_8017E2EC_3 *)stk)->unk28 = 0x20;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2A = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2C = (s16)((Unkstruct_8017E2EC_3 *)stk)->unk4C;
            gte_ldv0(stk + 0x28);
            gte_rtps();
            gte_stsxy(stk + 0x54);

            d = (u16)((s16)(RD16(stk + 0x54)) >> 3);
            d |= (s32)((s16)(RD16(stk + 0x56)) >> 3) << 16;

            pkt = D_800A5E60;
            p1 = pkt + 0x18;
            *(u8 *)(pkt + 0x3) = 5;
            *(u8 *)(pkt + 0x7) = 0x28;
            *(u8 *)(p1 + 0x3) = 5;
            t2 = flags & 0x40000000;
            *(u8 *)(p1 + 0x7) = 0x28;
            if (t2 != 0) {
                *(u8 *)(pkt + 0x7) = *(u8 *)(pkt + 0x7) | 2;
                *(u8 *)(p1 + 0x7) = *(u8 *)(p1 + 0x7) | 2;
            }
            *(u8 *)(pkt + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(pkt + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(pkt + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;
            *(u8 *)(p1 + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(p1 + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(p1 + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;

            *(s16 *)(pkt + 0x8) = RD16(stk) + RD16(stk + 0x54);
            *(s16 *)(pkt + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x56);
            *(s16 *)(pkt + 0xc) = RD16(stk) - (d >> 16);
            *(s16 *)(pkt + 0xe) = RD16(stk + 0x02) + d;
            *(s16 *)(pkt + 0x10) = RD16(stk) + (d >> 16);
            *(s16 *)(pkt + 0x12) = RD16(stk + 0x02) - d;
            *(s16 *)(pkt + 0x14) = RD16(stk) - RD16(stk + 0x54);
            *(s16 *)(pkt + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0x8) = RD16(stk) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x54);
            *(s16 *)(p1 + 0xc) = RD16(stk) - d;
            *(s16 *)(p1 + 0xe) = RD16(stk + 0x02) - (d >> 16);
            *(s16 *)(p1 + 0x10) = RD16(stk) + d;
            *(s16 *)(p1 + 0x12) = RD16(stk + 0x02) + (d >> 16);
            *(s16 *)(p1 + 0x14) = RD16(stk) + RD16(stk + 0x56);
            *(s16 *)(p1 + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x54);

            /* addPrim(otp, pkt); addPrim(otp, p1); */
            otp = (u32 *)((idx << 2) + ot);
            ((P_TAG *)pkt)->addr = ((P_TAG *)otp)->addr;
            ((P_TAG *)otp)->addr = (u32)pkt;
            ((P_TAG *)p1)->addr = ((P_TAG *)otp)->addr;

            pkb = D_800A5E60;
            p2 = pkb + 0x30;
            D_800A5E60 = p2;
            ((P_TAG *)otp)->addr = (u32)p1;

            if (t2 != 0) {
                D_800A5E60 = pkb + 0x38;
                *(u8 *)(p2 + 3) = 1;
                RW32(p2 + 4) = ((flags >> 23) & 0x60) | 0xE1000000;
                ((P_TAG *)p2)->addr = ((P_TAG *)otp)->addr;
                ((P_TAG *)otp)->addr = (u32)p2;
            }
        }
    }
}



// @class: loose-typing
// @unstuck(P36): none — MATCH (99 ins). short* for param_2/param_3: gcc emits lh where sign is live (<<1 for signed div), lhu where truncated to short (arith result / direct copy)

void func_80181AF8(unsigned short *param_1, short *param_2, short *param_3,
                   unsigned int param_4, int param_5)
{
    int r;
    int d;
    short buf[4];
    int p;

    if ((*param_1 & (short)((1 << param_4) - 1)) == 0) {
        r = rand();
        d = param_3[0] << 1;
        buf[0] = (param_2[0] + (r % d)) - param_3[0];
        r = rand();
        d = param_3[1] << 1;
        buf[1] = (param_2[1] + (r % d)) - param_3[1];
        r = rand();
        d = param_3[2] << 1;
        buf[2] = (param_2[2] + (r % d)) - param_3[2];
        buf[3] = param_3[3];
        p = func_80181CB8(buf, 0, param_5);
        if (p != 0) {
            ((RenderHead *)*(int *)(p + 0x20))->unk18.w.unk18.s = param_2[3];
        }
    }
    *param_1 = *param_1 + 1;
}


#include "common.h"

int func_80181C84(short *pos, int a1, int a2)
{
    int v1 = func_80181CB8(pos, a1, a2);

    if (v1 != 0) {
        *(short *)(v1 + 0x32) = 1;
    }

    return v1;
}

#define SHARED_FN func_80181CB8
#include "../shared/multi/cls_ac6da29da753.h"
#undef SHARED_FN






