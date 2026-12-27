#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_010.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "common.h"

/* =============================================================================
 * func_80181CDC  —  ov_SC05_010 / ov_SC05_010_jr_8017C8D0  (769 ins)
 *
 * CONTROL-FLOW MAP (from asm/ov_SC05_010/nonmatchings/ov_SC05_010_jr_8017C8D0/
 * func_80181CDC.s + jtbl_801C5B4C @ asm/ov_SC05_010/data/tail21.data.s:70):
 *
 *   switch ((s16)obj->unk10A)          lh 0x10A / sltiu 6 / jtbl_801C5B4C
 *     case 0 -> 0x801828AC  == epilogue (plain return; the jtbl's slot 0)
 *     case 1 -> 0x80181D38  "seek/steer + timer"      (lines   27..263)
 *     case 2 -> 0x801820C8  "countdown, then SFX"     (lines  264..282)
 *     case 3 -> 0x80182110  "seek, >>9 steer"         (lines  283..515)
 *     case 4 -> 0x80182490  "damped return to rest"   (lines  516..548)
 *     case 5 -> 0x80182514  "seek, >>8 steer"         (lines  549..788)
 *     default (>=6)         -> epilogue
 *
 *   Cases 3 and 5 have IDENTICAL tails; gcc cross-jumped them at .L80182890
 *   (case 3 reaches it with a2=8, case 5 falls in with a2=4).
 *
 * FRAME (0x70):
 *   0x00..0x0F  outgoing-arg area
 *   0x10        SVec1CDC pos  (out-param of guess_RotTransSVWithMatrix)
 *   0x18        SVec1CDC tgt  (write-only in memory; its values are CSE'd into regs)
 *   0x20        LVec1CDC d    (Square0 scratch: three s32 in a 16-byte VECTOR)
 *   0x30        Rot1CDC  w    (assigned 6x, never read)
 *   0x38,0x40   reload spill slots for the 2 Rot1CDC pseudos that lost the
 *               callee-saved race (reload uses align -1 => BIGGEST_ALIGNMENT 8,
 *               which is what forces the 8-byte stride and pins d/w's sizes)
 *   0x48..0x6C  s0-s7, fp, ra
 *
 * THE FIVE LEVERS THAT MADE IT MATCH (each verified by reverting it):
 *  1. Rot = a 2x16 BITFIELD struct, not `struct {s16 a,b;}`.  Only the bitfield
 *     form is SImode (align 32 from the int base type) and so can live in ONE
 *     register with `insv` field writes: andi 0xFFFF / or (v<<16), and
 *     lui 0xFFFF0000 / and / or (v & 0xFFFF).  The two-s16 struct is BLKmode
 *     (align 16) and lowers to sh/sh + lwl/lwr/swl/swr.
 *  2. `Rot1CDC *wp = &w;` — gcc-2.7.2 DELETES dead stores to non-addressable
 *     locals, so `w` (written 6x, never read) evaporates and the frame shrinks
 *     by 8.  Escaping its address once (and nowhere else) costs no code and
 *     keeps all six `sw ..,0x30($sp)`.   [without this: 758 ins / 379 off]
 *  3. AIM as a MACRO, so each of the 6 copies gets its OWN dx/dy/dz/ang pseudos.
 *     gcc-2.7.2 has no live-range splitting: one shared function-scope set has a
 *     6x longer live_length, loses the global-alloc priority race, and drags the
 *     whole assignment off by one register.       [shared temps: 576 -> 559]
 *  4. `ta`/`tb`: the tail reads COPIES of the pair, not the pair itself.  That is
 *     the single biggest lever — it is where the target's two extra `addu`
 *     copies come from and it re-seats $s0/$s1 for the whole tail.  [514 -> 48]
 *  5. `dz` is REUSED for the >>12 result instead of a fresh `h`.  One pseudo for
 *     both is why the target's $s5 holds dz and then the shifted value, and why
 *     the dz operand chain is NOT coalesced into $s5.            [30 -> MATCH]
 *  NOTE: register pins ($s4 for obj, $s5 for h, $v0 for the mult-sum) were used
 *  as scaffolding while converging and are ALL removable once 4+5 are in place.
 *  The final source needs zero pins.
 *
 * OTHER IDIOMS
 *   - "bgez / addiu 0x1FF / sra 9" is signed DIVISION by 0x200 (not >>9).
 *     Case 5 uses /0x100 (addiu 0xFF / sra 8).
 *   - The object's 16-bit fields are s16: `+=` still emits lhu (gcc truncates on
 *     the store either way), but `f = -0x400` needs the SIGNED type to get
 *     `addiu $v0,$zero,-0x400`; a u16 field emits `ori $v0,$zero,0xfc00`.
 *     unk34 stays u16 (its compare is lhu + sltiu 4).
 *   - `case 0:` must exist and be empty: it is what makes the jump table start
 *     at 0 (sltiu 6, 6 entries, slot 0 = the epilogue) instead of gcc emitting
 *     a 5-entry table with an `addiu -1` bias.
 * ========================================================================== */

   /* 8 bytes */
   /* 16 bytes */
/* 4 bytes, SImode (align 32 from the `int` base type) so it lives in ONE
 * register; field writes lower to `insv` = andi 0xFFFF / or  and
 * lui 0xFFFF0000 / and / or.  A plain `struct {s16 a,b;}` is BLKmode here
 * (align 16) and compiles to sh/sh + lwl/lwr/swl/swr — NOT what the target does. */

extern u16  guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16  guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u8  *D_801C7E54;


/* The 6 identical ~50-instruction "aim at (tx,ty,tz)" blocks.  Written as a macro
 * so each copy gets its OWN dx/dy/dz/ang pseudos: gcc-2.7.2 has no live-range
 * splitting, so one shared set of function-scope temps would have a 6x longer
 * live_length and lose the global-alloc priority race the target's temps win. */
#define AIM(dst, tx, ty, tz)                                                  \
    {                                                                         \
        s32 dx = (tx) - obj->unk4.i.hi.s;                                               \
        s32 dy = (ty) - obj->unk8.i.hi.s;                                               \
        s32 dz = (tz) - obj->unkC.i.hi.s;                                               \
        s32 ang = (ratan2(-dz, dx) - 0x400) & 0xFFF;                          \
        dst.b = ang;                                                          \
        dz = (dz * rcos(ang) + dx * rsin(ang)) >> 12;       \
        dst.a = ratan2(dy, -dz);                                               \
        w = dst;                                                              \
    }

void func_80181CDC(Unkstruct_801202A0 *obj) {
    SVec1CDC pos;
    SVec1CDC tgt;
    LVec1CDC d;
    Rot1CDC  w;
    /* gcc-2.7.2 deletes dead stores to NON-addressable locals; the target keeps
     * all 6 `sw ..,0x30($sp)`, so 0x30 must be an addressable object.  Escaping
     * the address here (and nowhere else) reproduces that at zero code cost. */
    Rot1CDC *wp = &w;
    Rot1CDC  ta, tb;
    s32  sum;

    switch (obj->unk10A.h) {
    case 0:
        break;

    case 1:
        {
            Rot1CDC ra, rb;

            ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(
                ((Unkstruct_80126B58 *)D_801C7E54)->unk20.val + 0x34, D_8019292C, &pos);

            d.a = obj->unk4.i.hi.s - pos.vx;
            d.b = obj->unk8.i.hi.s - pos.vy;
            d.c = obj->unkC.i.hi.s - pos.vz;
            Square0(&d.a, &d.a);
            sum = d.a + d.b + d.c;

            d.a = obj->unk4.i.hi.s - (s16)guess_g_PlayerPosX;
            d.b = obj->unk8.i.hi.s - (s16)guess_g_PlayerPosY;
            d.c = obj->unkC.i.hi.s - (s16)guess_g_PlayerPosZ;
            Square0(&d.a, &d.a);
            sum -= d.a + d.b + d.c;

            if (sum > 0) {
                if (sum > 0x4000) {
                    obj->unkFC.h += 0x20;
                } else {
                    obj->unkFC.h += sum / 0x200;
                    obj->extD.kSC05_010_801828E0.unk102 -= 1;
                }
                if ((s16)obj->unkFC.h > 0x400) {
                    obj->unkFC.h = 0x400;
                }
            } else {
                if (sum < 0) {
                    if (sum < -0x4000) {
                        obj->unkFC.h -= 0x20;
                    } else {
                        obj->unkFC.h += sum / 0x200;
                        obj->extD.kSC05_010_801828E0.unk102 -= 1;
                    }
                    if ((s16)obj->unkFC.h < -0x400) {
                        obj->unkFC.h = -0x400;
                    }
                }
                obj->extD.kSC05_010_801828E0.unk102 -= 4;
            }

            tgt.vx = guess_g_PlayerPosX;
            tgt.vy = -0xC0;
            tgt.vz = -0x100;

            AIM(ra, tgt.vx, tgt.vy, tgt.vz)

            AIM(rb, pos.vx, pos.vy, pos.vz)

            ta = ra;
            tb = rb;
            obj->unk20.m->head.unk10.w.unk14.u += guess_GetAngleStepToward(tb.a, ta.a, 4);
            obj->extD.kSC05_010_801828E0.unk100 += guess_GetAngleStepToward((s16)obj->extD.kSC05_010_801828E0.unk100,
                                         (s16)obj->unk20.m->head.unk10.w.unk14.u, 4);
            obj->unkFE.h += guess_GetAngleStepToward(tb.b, ta.b, 8);

            if ((s16)obj->extD.kSC05_010_801828E0.unk102 <= 0) {
                obj->unk10A.h = 2;
                obj->extD.kSC05_010_801828E0.unk102 = 0xF;
            }
        }
        break;

    case 2:
        obj->extD.kSC05_010_801828E0.unk102 -= 1;
        if (obj->extD.kSC05_010_801828E0.unk102 != 0) {
            obj->unkFE.h += 0x18;
        } else {
            obj->unk10A.h = 3;
            guess_RequestSound(0x89A, 0);
        }
        break;

    case 3:
        {
            Rot1CDC ra, rb;

            ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(
                ((Unkstruct_80126B58 *)D_801C7E54)->unk20.val + 0x34, D_8019292C, &pos);

            if (pos.vz > 0) {
                if (obj->unk64->unk34 < 4) {
                    obj->unk10A.h = 1;
                    obj->unk64->extD.kSC05_010_80180108.unk100 = 0;
                }
            }

            d.a = obj->unk4.i.hi.s - pos.vx;
            d.b = obj->unk8.i.hi.s - pos.vy;
            d.c = obj->unkC.i.hi.s - pos.vz;
            Square0(&d.a, &d.a);
            sum = d.a + d.b + d.c;

            d.a = obj->unk4.i.hi.s - (s16)guess_g_PlayerPosX;
            d.b = obj->unk8.i.hi.s + 0xC0;
            d.c = obj->unkC.i.hi.s - (s16)guess_g_PlayerPosZ;
            Square0(&d.a, &d.a);
            sum -= d.a + d.b + d.c;

            if (sum > 0) {
                if (sum > 0x4000) {
                    obj->unkFC.h += 0x20;
                } else {
                    obj->unkFC.h += sum / 0x200;
                }
                if ((s16)obj->unkFC.h > 0x400) {
                    obj->unkFC.h = 0x400;
                }
            } else if (sum < 0) {
                if (sum < -0x4000) {
                    obj->unkFC.h -= 0x20;
                } else {
                    obj->unkFC.h += sum / 0x200;
                }
                if ((s16)obj->unkFC.h < -0x400) {
                    obj->unkFC.h = -0x400;
                }
            }

            tgt.vx = guess_g_PlayerPosX;
            tgt.vy = -0xC0;
            tgt.vz = guess_g_PlayerPosZ;

            AIM(ra, tgt.vx, tgt.vy, tgt.vz)

            AIM(rb, pos.vx, pos.vy, pos.vz)

            ta = ra;
            tb = rb;
            obj->unk20.m->head.unk10.w.unk14.u += guess_GetAngleStepToward(tb.a, ta.a, 4);
            obj->extD.kSC05_010_801828E0.unk100 += guess_GetAngleStepToward((s16)obj->extD.kSC05_010_801828E0.unk100,
                                         (s16)obj->unk20.m->head.unk10.w.unk14.u, 4);
            obj->unkFE.h += guess_GetAngleStepToward(tb.b, ta.b, 8);
        }
        break;

    case 4:
        obj->unk20.m->head.unk10.w.unk14.u += guess_GetAngleStepToward((s16)obj->unk20.m->head.unk10.w.unk14.u, 0x180, 0x10);
        obj->unkFC.h += guess_GetAngleStepToward((s16)obj->unkFC.h, 0, 0x10);
        obj->unkFE.h += guess_GetAngleStepToward((s16)obj->unkFE.h, 0x400, 0x10);
        obj->extD.kSC05_010_801828E0.unk100 += guess_GetAngleStepToward((s16)obj->extD.kSC05_010_801828E0.unk100, 0, 0x10);
        break;

    case 5:
        {
            Rot1CDC ra, rb;

            ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(
                ((Unkstruct_80126B58 *)D_801C7E54)->unk20.val + 0x34, D_8019292C, &pos);

            if (pos.vz > 0) {
                if (obj->unk64->unk34 < 4) {
                    obj->unk10A.h = 1;
                    obj->unk64->extD.kSC05_010_80180108.unk100 = 0;
                }
            }

            d.a = obj->unk4.i.hi.s - pos.vx;
            d.b = obj->unk8.i.hi.s - pos.vy;
            d.c = obj->unkC.i.hi.s - pos.vz;
            Square0(&d.a, &d.a);
            sum = d.a + d.b + d.c;

            d.a = obj->unk4.i.hi.s - (s16)guess_g_PlayerPosX;
            d.b = obj->unk8.i.hi.s + 0xC0;
            d.c = obj->unkC.i.hi.s - (s16)guess_g_PlayerPosZ;
            Square0(&d.a, &d.a);
            sum -= d.a + d.b + d.c;

            if (sum > 0) {
                if (sum > 0x4000) {
                    obj->unkFC.h += 0x40;
                } else {
                    obj->unkFC.h += sum / 0x100;
                }
                if ((s16)obj->unkFC.h > 0x400) {
                    obj->unkFC.h = 0x400;
                }
            } else if (sum < 0) {
                if (sum < -0x4000) {
                    obj->unkFC.h -= 0x40;
                } else {
                    obj->unkFC.h += sum / 0x100;
                }
                if ((s16)obj->unkFC.h < -0x400) {
                    obj->unkFC.h = -0x400;
                }
            }

            tgt.vx = guess_g_PlayerPosX;
            tgt.vy = -0xC0;
            tgt.vz = guess_g_PlayerPosZ;

            AIM(ra, tgt.vx, tgt.vy, tgt.vz)

            AIM(rb, pos.vx, pos.vy, pos.vz)

            ta = ra;
            tb = rb;
            obj->unk20.m->head.unk10.w.unk14.u += guess_GetAngleStepToward(tb.a, ta.a, 4);
            obj->extD.kSC05_010_801828E0.unk100 += guess_GetAngleStepToward((s16)obj->extD.kSC05_010_801828E0.unk100,
                                         (s16)obj->unk20.m->head.unk10.w.unk14.u, 4);
            obj->unkFE.h += guess_GetAngleStepToward(tb.b, ta.b, 4);
        }
        break;
    }
}

void func_801828E0(s32 param_1) {
    volatile s32 pad;
    s32 s0;

    D_80192934[((Unkstruct_80126B58 *)param_1)->unk2.u]();

    if (((Unkstruct_80126B58 *)*(s32 *)(param_1 + 0x64))->unk0 != 0) {
        s0 = *(s32 *)(((Unkstruct_80126B58 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x20);
        s0 = s0 + 0x60;

        ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = CAST_SIGN(u16, *(s32 *)(param_1 + 0x64), 6) + *(u16 *)(s0 + 0);
        ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = CAST_SIGN(u16, *(s32 *)(param_1 + 0x64), 0xA) + *(u16 *)(s0 + 2);
        ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = CAST_SIGN(u16, *(s32 *)(param_1 + 0x64), 0xE) + *(u16 *)(s0 + 4);

        CAST_SIGN(u16, param_1, 6) -= (rsin(*(s16 *)(s0 + 8)) << 6) >> 12;
        CAST_SIGN(u16, param_1, 0xE) -= (rcos(*(s16 *)(s0 + 6)) << 6) >> 12;

        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.u =
            CAST_SIGN(u16, param_1, 0xFC) + *(u16 *)(param_1 + 0xFE);

        func_8012B370(param_1);
    }
}


#include "common.h"

void func_801829F0(s32 param_1) {
    struct { s16 vx, vy, vz, pad; } pos;

    D_80192990[((Unkstruct_80126B58 *)param_1)->unk2.u]();

    if (((Unkstruct_80126B58 *)*(s32 *)(param_1 + 0x64))->unk0 != 0) {
        u16 t = CAST_SIGN(u16, *(s32 *)(param_1 + 0x64), 0xFC) + 0x400;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_80126B58 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x12) - t;

        ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(
            ((Unkstruct_80126B58 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34,
            D_80192924,
            &pos);

        ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s  = pos.vx;
        ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = pos.vy;
        ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = pos.vz;

        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk14.u =
            ((Unkstruct_80126B58 *)*(s32 *)(param_1 + 0x64))->unk100.u;
        func_8012B370(param_1);
    }
}


#include "common.h"

void func_80182AC0(void *a0) {
    void *q;
    void *s0;

    D_801929DC[((Unkstruct_80126B58 *)a0)->unk2.u]();

    if (CAST_NONSTRUCT(u16, (s32)CAST_SIGN(void *, (s32)a0, 0x64), 0x0) != 0) {
        q = CAST_NONSTRUCT(void *, (s32)CAST_SIGN(void *, (s32)a0, 0x64), 0x20);
        s0 = ((RenderHead *)q)->unk20.s;
        s0 = (void *)((s32)s0 + 0x60);

        CAST_NONSTRUCT(u16, (s32)CAST_SIGN(void *, (s32)a0, 0x20), 0x12) =
            CAST_SIGN(u16, (s32)a0, 0xFC) + CAST_SIGN(u16, (s32)a0, 0xFE);

        ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s =
            CAST_NONSTRUCT(u16, (s32)CAST_SIGN(void *, (s32)a0, 0x64), 0x6) + ((Rec_80166690_80166690 *)s0)->h[0];
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s =
            CAST_NONSTRUCT(u16, (s32)CAST_SIGN(void *, (s32)a0, 0x64), 0xA) + ((Rec_80166690_80166690 *)s0)->h[1];
        ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s =
            CAST_NONSTRUCT(u16, (s32)CAST_SIGN(void *, (s32)a0, 0x64), 0xE) + ((Rec_80166690_80166690 *)s0)->h[2];

        ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s = CAST_SIGN(u16, (s32)a0, 0x6) +
            ((rsin(LOH(((Rec_80166690_80166690 *)s0)->h[4])) << 6) >> 12);

        ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = CAST_SIGN(u16, (s32)a0, 0xE) +
            ((rcos(LOH(((Rec_80166690_80166690 *)s0)->h[3])) << 6) >> 12);

        func_8012B370((int)a0);
    }
}


#include "common.h"
#include "../shared/engine_types.h"

void func_80182BD0(Unkstruct_801202A0 *obj) {
    u16 out[3];

    D_80192A28[((Unkstruct_80126B58 *)obj)->unk2.u]();

    if (M2C_FIELD(obj->unk64, u16 *, 0x0) != 0) {
        u16 fc = M2C_FIELD(obj->unk64, u16 *, 0xFC);
        fc -= 0x400;

        M2C_FIELD(obj->unk20.p, u16 *, 0x12) =
            *(u16 *)(M2C_FIELD(obj->unk64, s32 *, 0x20) + 0x12) - fc;

        guess_RotTransSVWithMatrix(M2C_FIELD(obj->unk64, s32 *, 0x20) + 0x34,
                      (s32)D_80192924, (s32)out);

        obj->unk4.i.hi.s = out[0];
        obj->unk8.i.hi.s = out[1];
        obj->unkC.i.hi.s = out[2];

        obj->unk20.m->head.unk10.w.unk14.u = obj->unk64->extD.kSC05_010_80182AC0.unk100;
        func_8012B370((int)obj);
    }
}

void func_80182CA0(s32 p)
{

    ((Unkstruct_80126B58 *)p)->unk20.val = guess_AllocModelObject(p);
    if (((Unkstruct_80126B58 *)p)->unk20.val == 0) {
        guess_FreeActorDuringSpawn(p);
        return;
    }
    guess_ClearVelocityAndSetGravity(p);

    switch (((Unkstruct_80126B58 *)p)->unk70) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_80126B58 *)p)->unk20.val, D_80192A30);
        guess_StartActorSequence(p, D_80192A9C);
        ((Unkstruct_80126B58 *)p)->unk4.i.hi.s = 0x25B;
        ((Unkstruct_801202A0 *)p)->unk10.i.hi.u = 0x5B;
        *(s16 *)(p + 0x16) = -0x70;
        ((Unkstruct_80126B58 *)p)->unk8.i.hi.s = -0x70;
        ((Unkstruct_80126B58 *)p)->unk2.u = 1;
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk18.w.unk18.s = 0x6000;
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk18.w.unk1A.s = 0x6000;
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk4.u |= 0x8000000;
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk14.s = 0x600;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_80126B58 *)p)->unk20.val, D_80192A30);
        guess_StartActorSequence(p, D_80192A9C);
        ((Unkstruct_801202A0 *)p)->unk94 = rand() & 7;
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk18.w.unk18.s = 0x4000;
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk18.w.unk1A.s = 0x4000;
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = ((Unkstruct_801202A0 *)p)->unk44.w.unk48 * 2 / 3;
        ((Unkstruct_80126B58 *)p)->unk2.u = 2;
        break;
    default:
        guess_InitModelObjectKind3(((Unkstruct_80126B58 *)p)->unk20.val, D_80192A30);
        guess_StartActorSequence(p, D_80192A9C);
        ((Unkstruct_801202A0 *)p)->unk94 = rand() & 7;
        ((Unkstruct_80126B58 *)p)->unk2.u = 3;
        break;
    }

    ((Unkstruct_80126B58 *)p)->unk20.m->head.unk4.u |= 0x50000000;
    ((Unkstruct_80126B58 *)p)->unk20.m->head.unk2C.u |= 0x10;
    guess_RequestSound(0x898, 0);
}


#include "common.h"

/* TU already declares these exact symbols (src/ov_SC05_010/ov_SC05_010_jr_80181CDC.c) —
 * spellings + call idiom copied verbatim from that TU's own neighbours
 * func_801865E8 (L3388-3394, the func_8012CBCC/guess_FreeActor pair) and
 * func_80185F08 (L3356-3361, the func_8017ECE4 pair). */

/* not declared elsewhere in the TU; matches its usual house form
 * (see DEFINE_func_80186C4C in engine_core.h: `s32 func_80143C74(s32 a0, s32 a1)`). */

void func_80182E78(s32 a0) {
    Unkstruct_801202A0 *r;
    s32 i;
    s32 ang;

    if ((((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) != 0) {
        ((void (*)(s32))guess_FreeActor)(a0);
    } else if (((s32 (*)(s32))func_8017ECE4)(a0) > 0) {
        r = func_80143C74(a0, 0);
        if (r != 0) {
            *(s16 *)(r->unk20.val + 0x18) = 0x5000;
            *(s16 *)(r->unk20.val + 0x1A) = 0x5000;
            r->unk14.i.hi.s = -8;
        }

        for (i = 0; i < 8; i++) {
            r = guess_SpawnActor(0x29E, 2, a0);
            if (r != 0) {
                ang = (rand() & 0x1FF) + (i << 9);
                r->unk10.val = rsin(ang) << 6;
                r->unk18.val = rcos(ang) << 6;
                r->unk14.val = 0xFFF80000 - ((rand() & 0x3FF) << 8);
            }
        }

        ((void (*)(s32))guess_FreeActor)(a0);
        guess_RequestSound(0x899, 0);
    } else {
        s32 v = ((Unkstruct_80126B58 *)a0)->unk10.val * 7;
        if (v < 0) {
            v += 7;
        }
        ((Unkstruct_80126B58 *)a0)->unk10.val = v >> 3;
    }
}


void func_80182FD4(void *a0) {

    D_80192AEC[((Unkstruct_80126B58 *)a0)->unk2.u]();
    if (((Unkstruct_80126B58 *)a0)->unk0 != 0 && ((Unkstruct_80126B58 *)a0)->unk70 < 2) {
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, (s32)a0, 0xa) - 0x40;
        if (func_8012D624(a0, 0x30, 0x18) == 1) {
            D_80126B96 = 0x4014;
            D_80126B98 = 0x18;
            guess_FreeActor(a0);
        } else {
            ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, (s32)a0, 0xa) + 0x40;
        }
    }
}


extern u16  guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32  D_801C7E4C;

/* The camera x/y pair at guess_g_PlayerPosX / guess_g_PlayerPosX+4 (== guess_g_PlayerPosY).  The target
 * reads BOTH through the one `la $s1, guess_g_PlayerPosX` (`lh 0x0($s1)` / `lh 0x4($s1)`),
 * so they must be reached through a pointer — see the launder below. */

void func_80183098(s32 param_1) {
    u16 sp18[3];
    u16 sp20[3];
    Vec3s *cam;
    s32 d;

    switch (CAST_WIDTH(u16, param_1, 0x34)) {
    case 0:
        if (CAST_SIGN(u16, param_1, 0x72) & 0x4000) {
            goto free_it;
        }
        break;
    case 1:
        if (CAST_SIGN(u16, param_1, 0x72) & 0x4000) {
            goto free_it;
        }
        ((Unkstruct_80126B58 *)param_1)->unk10.val += 0xC000;
        break;
    default:
        goto free_it;
    }

    /* §153 address-rematerialisation launder: without it cse's find_best_addr
     * folds `cam->y` back to %hi/%lo(guess_g_PlayerPosX+4) and emits a SECOND `la`
     * instead of the target's `lh 0x4($s1)`.  Zero bytes. */
    cam = (Vec3s *)&guess_g_PlayerPosX;
    __asm__("" : "=r"(cam) : "0"(cam));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr

    CAST_WIDTH(s32, param_1, 0x4) += ((Unkstruct_80126B58 *)param_1)->unk10.val;
    CAST_WIDTH(s32, param_1, 0x8) += ((Unkstruct_80126B58 *)param_1)->unk14;

    /* ONE local for both tail-guard differences (§176-B addendum): it is what
     * puts the load pair on $v1/$v0 and lets sched2's WAR edge emit
     * addu;addu;sw;sw;lh above. */
    d = ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s - (s16)cam->x;
    if ((u32)(d + 0x1F) >= 0x3F) {
        return;
    }
    d = (s16)cam->z - ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s;
    if ((u32)(d + 0xF) >= 0x7F) {
        return;
    }

    if (func_8014CB8C() != 0) {
    free_it:
        {
            s32 p = D_801C7E4C;
            CAST_WIDTH(s32, p, 0xDC) -= 1;
            guess_FreeActor((void *)param_1);
        }
    } else {
        /* x and y must both be READ before the first store (the stores to the
         * addressable sp arrays kill cse's equivalences for the `cam` loads);
         * z is read late and dies immediately, so all three land in $v0/$v1.
         * The two chained assignments (§205) give the store order
         * 0x20,0x18 … 0x24,0x1C the target schedules. */
        u16 x = cam->x;
        u16 y = cam->z;

        sp18[0] = sp20[0] = x;
        sp18[1] = y - 0x10;
        sp20[1] = y + 0x10;
        sp18[2] = sp20[2] = guess_g_PlayerPosZ;
        if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)sp18, (s32)sp20) == 0) {
            return;
        }
        guess_SetPlayerHit(1, 0x2020, 0x400, 0x10, (s32)sp20, (s32)&guess_g_BoxHitNormalX);
    }
}

#define SHARED_FN func_80183238
#define SHARED_SLOT D_80192B68
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern u8  *D_801C7E54;

void func_80183274(s32 a0) {
    s32 pad[4];
    Unkstruct_801202A0 *r;
    s32 i;
    s32 ang;
    (void)pad;

    D_80192CB8[((Unkstruct_80126B58 *)a0)->unk2.u]();
    if (((Unkstruct_80126B58 *)a0)->unk0 != 0) {
        if (func_80153BD8((s32) D_801C7E54) != 0 || func_80153BD8(D_801C7E5C) != 0) {
            if (D_801C7E70 == 0) {
                func_80153C74(2, 0x28);
                D_801C7E70 = 0x1E;
                r = func_80143C74(a0, 0);
                if (r != 0) {
                    *(s16 *)(r->unk20.val + 0x18) = 0x5000;
                    *(s16 *)(r->unk20.val + 0x1A) = 0x5000;
                    r->unk14.i.hi.s = -8;
                }
                for (i = 0; i < 8; i++) {
                    r = guess_SpawnActor(0x29E, 2, a0);
                    if (r != 0) {
                        ang = (rand() & 0x1FF) + (i << 9);
                        r->unk10.val = rsin(ang) << 6;
                        r->unk18.val = rcos(ang) << 6;
                        r->unk14.val = 0xFFF80000 - ((rand() & 0x3FF) << 8);
                    }
                }
                guess_FreeActor(a0);
            }
        } else {
            func_8012D624((void *)a0, 0x10, 0x28);
        }
    }
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

extern s32 D_800A651C[]; extern OtPair_800A651C aOtPair_800A651C[] __asm__("D_800A651C");
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8018340C(void *a0)
{
    s32 tags[4];      /* sp+0x18 */
    s16 in[4];        /* sp+0x28 */
    s16 xs[8];        /* sp+0x30 */
    s16 ys[8];        /* sp+0x40 */
    struct {
        u16 sxy[2];   /* sp+0x50 */
        s32 p;        /* sp+0x54 */
        s32 flag;     /* sp+0x58 */
    } o;

    s32 ot;
    s32 m;
    s32 d;
    s32 e;
    s32 x;
    s32 y;
    s32 t;
    s32 u;
    s32 ret;
    u8 *prim;
    u8 *pp;
    u8 *base;
    s16 *pal;
    s32 i;
    s32 k;
    /* cookbook SS194-A: the zero-byte volatile-asm fence below keeps the
       D_80126950 load from being hoisted into the imul latency gap (sched1
       priority, map sched.md S3). The three pins split the one collapsed
       chain pseudo into the target's $t0/$v0/$a2 triple (local-alloc). */
    register s32 aa __asm__("$8");  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-copy-pref
    register s32 bb __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-copy-pref
    register s32 cc __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-copy-pref

    in[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    in[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    in[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);

    ret = RotTransPers((s32)in, (s32)o.sxy, &o.p, &o.flag);
    if ((ret > 0) && (o.flag >= 0)) {
        ot = aOtPair_800A651C[(u16)guess_g_DoubleBufferIndex].a + ret * 4;
        m = D_80192CC0;
        t = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi) * 3;
        if (t < 0) {
            t += 7;
        }
        t = (t >> 3) - 0x800;
        if (t < 0) {
            u = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi) * 3;
            if (u < 0) {
                u += 7;
            }
            t = 0x800 - (u >> 3);
        } else {
            t = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi) * 3;
            if (t < 0) {
                t += 7;
            }
            t = (t >> 3) - 0x800;
        }
        aa = t * m;
        bb = aa >> 12;
        do { cc = bb + 8; } while (0);  // !FAKE: do-while
        d = cc * (D_80126950 + 500);
        d = d / (ret * 4);

        x = o.sxy[0];
        y = o.sxy[1];
        e = (d * 179) >> 8;

        xs[2] = x;
        ys[2] = y;
        xs[0] = x - d;
        xs[1] = x - e;
        xs[3] = x + e;
        xs[4] = x + d;
        ys[0] = y - d;
        ys[1] = y - e;
        ys[3] = y + e;
        ys[4] = y + d;

        prim = (u8 *)func_80010A08(0x9C);
        if (prim != 0) {
            s32 tp;
            tp = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)prim, 0, 1, (u16)tp, 0);

            tags[0] = (s32)(prim + 0xC);
            pp = prim + 0xC;
            pal = D_80192CC4;
            base = (u8 *)tags;
            k = 0;
            tags[1] = (s32)(prim + 0x30);
            tags[2] = (s32)(prim + 0x54);
            tags[3] = (s32)(prim + 0x78);
            do {
                i = k * 4;
                *(u32 *)(pp + 0x04) = ((u32 *)pal)[D_80192CF0[i]];
                *(u32 *)(pp + 0x0C) = ((u32 *)pal)[D_80192CF1[i]];
                *(u32 *)(pp + 0x14) = ((u32 *)pal)[D_80192CF2[i]];
                *(u32 *)(pp + 0x1C) = ((u32 *)pal)[D_80192CF3[i]];
                *(u8 *)(pp + 0x03) = 8;
                *(u8 *)(pp + 0x07) = 0x3A;
                *(u16 *)(pp + 0x08) = *(u16 *)(base + 0x18 + D_80192CD0[i] * 2);
                *(u16 *)(pp + 0x10) = *(u16 *)(base + 0x18 + D_80192CD1[i] * 2);
                *(u16 *)(pp + 0x18) = *(u16 *)(base + 0x18 + D_80192CD2[i] * 2);
                *(u16 *)(pp + 0x20) = *(u16 *)(base + 0x18 + D_80192CD3[i] * 2);
                *(u16 *)(pp + 0x0A) = *(u16 *)(base + 0x28 + D_80192CE0[i] * 2);
                *(u16 *)(pp + 0x12) = *(u16 *)(base + 0x28 + D_80192CE1[i] * 2);
                *(u16 *)(pp + 0x1A) = *(u16 *)(base + 0x28 + D_80192CE2[i] * 2);
                *(u16 *)(pp + 0x22) = *(u16 *)(base + 0x28 + D_80192CE3[i] * 2);
                AddPrim(ot, pp);
                k += 1;
                pp += 0x24;
            } while (k < 4);
            AddPrim(ot, prim);
        }
    }
}


#include "common.h"

/* Spellings copied from the destination TU src/ov_SC05_010/ov_SC05_010_jr_80181CDC.c
 * (L379 guess_g_ObjectTable, L1245 func_801746DC, L1461 func_800D0C48, L2529 func_80178B18,
 *  L2581 func_8001AAA0, L2528 func_80178970, L2536 func_80178D18, L2392 func_80174774,
 *  L165 func_8014704C, L1785 guess_g_PlayerPosZ, L3231 guess_FreeActor, L51 guess_RequestSound,
 *  L949 rand) — the `(void)`-declared callees are reached through the TU's own
 *  ((void (*)(s32))f)(x) cast idiom (func_801844AC L3710). */
extern s16  func_80174774(void);  /* TU decl says s16, but the target has NO
                                  * sll/sra extension before the beqz -> the call site
                                  * is reached through an s32-returning cast (below). */

/* not declared in the TU */
extern void func_8013373C(s16 a0);
extern s32  D_801C7E30[];
extern s32  D_801C7E50[];  /* == &D_801C7E30[8]; the target .s relocates against THIS symbol */
extern s32  D_801C7E4C;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8018388C(s32 param_1) {
    s32 i;
    s32 obj;
    u8 *q;

    switch (CAST_WIDTH(u16, param_1, 0x34)) {
    case 0:
        func_80178B18(param_1, D_801923C4);
        func_801746DC();
        ((Unkstruct_80126B58 *)param_1)->unk1C = 0x80;
        CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
        func_800D0C48(4);
        q = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_80126B58 *)q)->unk0 == 0x2B5) {
                guess_FreeActor(q);
            }
            q += 0x10C;
        }
        CAST_WIDTH(s32, D_801C7E4C, 0xE0) = 0x10000000;
        break;

    case 1:
        ((Unkstruct_80126B58 *)param_1)->unk1C = ((Unkstruct_80126B58 *)param_1)->unk1C - 1;
        if ((((Unkstruct_80126B58 *)param_1)->unk1C & 0xF) == 0) {
            obj = (s32)guess_SpawnActorNoArg(0x2DE, param_1);
            if (obj != 0) {
                guess_RequestSound(0x8B8, 0);
                ((Unkstruct_80126B58 *)obj)->unk8.i.hi.s = CAST_SIGN(u16, obj, 0xA) + 0x20;
                if (((Unkstruct_80126B58 *)param_1)->unk1C & 0x40) {
                    ((Unkstruct_80126B58 *)obj)->unkFC = (((Unkstruct_80126B58 *)param_1)->unk1C & 0x30) << 6;
                } else {
                    ((Unkstruct_80126B58 *)obj)->unkFC = ((((Unkstruct_80126B58 *)param_1)->unk1C & 0x30) << 6) + 0x200;
                }
                ((Unkstruct_80126B58 *)obj)->unkFC = CAST_SIGN(u16, obj, 0xFC) + (rand() & 0x1FF);
                ((Unkstruct_801202A0 *)obj)->unkFE.h = ((Unkstruct_80126B58 *)param_1)->unk1C + 0x60;
            }
        }
        if (((Unkstruct_80126B58 *)param_1)->unk1C == 0) {
            ((Unkstruct_80126B58 *)param_1)->unk1C = 0x10;
            CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
        }
        break;

    case 2:
        if (((Unkstruct_80126B58 *)param_1)->unk1C == 0) {
            ((Unkstruct_80126B58 *)param_1)->unk1C = 0x3C;
            CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
            guess_SpawnActorNoArg(0x2DC, D_801C7E30[0]);
            func_80132EF4(D_801C7E30[0], 0x5F);
            guess_RequestSound(0x8B9, 0);
        } else {
            ((Unkstruct_80126B58 *)param_1)->unk1C = ((Unkstruct_80126B58 *)param_1)->unk1C - 1;
        }
        break;

    case 3:
        if (((Unkstruct_801202A0 *)param_1)->unk84 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk84 = ((s32 (*)(s32))func_8001AAA0)(0x6D);
        }
        if (((Unkstruct_80126B58 *)param_1)->unk1C != 0) {
            ((Unkstruct_80126B58 *)param_1)->unk1C = ((Unkstruct_80126B58 *)param_1)->unk1C - 1;
        } else {
            guess_FreeActor((void *)D_801C7E30[0]);
            D_801C7E30[0] = 0;
            for (i = 2; i < 8; i++) {
                guess_FreeActor((void *)*(s32 *)(D_801C7E30[i] + 0x6C));
                guess_FreeActor((void *)D_801C7E30[i]);
                D_801C7E30[i] = 0;
            }
            for (i = 8; i < 12; i++) {
                guess_FreeActor((void *)D_801C7E50[i - 8]);
                D_801C7E50[i - 8] = 0;
            }
            q = guess_g_ObjectTable;
            for (i = 0; i < 0x60; i++) {
                if (((Unkstruct_80126B58 *)q)->unk0 == 0x275) {
                    guess_FreeActor(q);
                }
                q += 0x10C;
            }
            func_8014704C(&guess_g_PlayerActor);
            func_8013373C(0);
            ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = 0x77;
            CAST_ALIAS(s16, param_1, 0x6) = 0;
            CAST_ALIAS(s16, param_1, 0xE) = 0;
            D_80126B60 = 0x970000;
            guess_g_PlayerPosZ = 0x90;
            guess_SpawnActorNoArg(0x2F7, param_1);
            for (i = 0; i < 0x18; i++) {
                obj = (s32)guess_SpawnActorNoArg(0x2E3, param_1);
                if (obj != 0) {
                    ((Unkstruct_80126B58 *)obj)->unk20.m->head.unk24.w = D_80192D64[i];
                }
            }
            func_8017C068();
            func_80187874();
            CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
        }
        break;

    case 4:
        if (((Unkstruct_801202A0 *)param_1)->unk84 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk84 = ((s32 (*)(s32))func_8001AAA0)(0x6D);
        }
        break;

    case 5:
        if (((s32 (*)(void))func_80174774)() != 0) {
            ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u |= 0x80000000;
            CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
            func_8002AC00(0x1E);
        }
        break;

    case 6:
        break;
    }

    if (func_80178970(param_1) != 0) {
        ((void (*)(s32))func_80178D18)(param_1);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = 6;
    }
}

void func_80183C84(void *a0) {
    if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 4) >= 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo = (CAST_SIGN(u16, (s32)a0, 0xDC) + 0x88) & 0xFFF;
        *(s16 *)&D_80192D4C = (rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo) >> 6) + 0xC0;
        *(s16 *)&D_80192D4E = (rsin(CAST_ALIAS(s16, (s32)a0, 0xDC)) >> 6) + 0xC0;
        *(s16 *)&D_80192D50 = (rsin(CAST_ALIAS(s16, (s32)a0, 0xDC)) >> 6) + 0xC0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi = (CAST_SIGN(u16, (s32)a0, 0xDE) - 0x88) & 0xFFF;
        func_8018340C(a0);
    }
    D_80192DC4[((Unkstruct_801202A0 *)a0)->unk2](a0);
}



void func_80183D5C(s32 arg0)
{
    extern s32 D_800A651C[];
    extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    u8 *db;
    s32 obj;
    void *q;
    SV83 v[3];
    s32 scr[6];
    s32 ret;
    s32 tp;
    s32 i;
    u16 *e;
    u8 *r;
    s32 ot;

    obj = arg0;
    db = &guess_g_CameraWsMatrix;
    SetRotMatrix(db);
    SetTransMatrix(db);

    v[0].vx = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u;
    v[0].vy = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
    v[0].vz = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;

    ret = rsin(((Unkstruct_801202A0 *)obj)->unkFC.h + 0x40);
    v[1].vx = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u - (ret * ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184084.unk100 >> 7);
    v[1].vy = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u - (CAST_SIGN(u16, (char *)obj, 0x100) << 5);
    ret = rcos(((Unkstruct_801202A0 *)obj)->unkFC.h + 0x40);
    v[1].vz = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u - (ret * ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184084.unk100 >> 7);
    ret = rsin(((Unkstruct_801202A0 *)obj)->unkFC.h - 0x40);
    v[2].vx = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u - (ret * ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184084.unk100 >> 7);
    v[2].vy = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u - (CAST_SIGN(u16, (char *)obj, 0x100) << 5);
    ret = rcos(((Unkstruct_801202A0 *)obj)->unkFC.h - 0x40);
    v[2].vz = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u - (ret * ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184084.unk100 >> 7);

    ret = RotTransPers3(&v[0], &v[1], &v[2], &scr[0], &scr[1], &scr[2], &scr[4], &scr[5]);
    if (ret <= 0 || scr[5] < 0) {
        ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184084.unk102 = 0;
        ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184084.unk100 = CAST_SIGN(u16, (char *)obj, 0x100) - 1;
        return;
    }
    ret -= 0x10;

    ot = D_800A651C[aD800B9A02 * 5] + (ret << 2);

    q = func_80010A08(0x30);
    if (q == 0) {
        return;
    }

    tp = GetTPage(0, 1, 0, 0);
    func_8005A600((s32)q, 0, 0, (u16)tp, 0);

    r = (u8 *)q + 0xC;
    for (i = 0, e = (u16 *)scr; i < 3; i++) {
        if (!((u16)(e[0] + 0xA0) < 0x141 && (u16)(e[1] + 0x78) < 0xF1)) {
            ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184084.unk102 = 0;
        }
        e += 2;
    }

    r[0x1C] = r[0x14] = r[0xC] = r[4] = 0xFF;
    r[0x1D] = r[0x15] = r[0xD] = r[5] = 0xFF;
    r[0x1E] = r[0x16] = r[0xE] = r[6] = 0xFF;
    r[3] = 8;
    r[7] = 0x3A;
    CAST_ALIAS(u16, r, 8) = *(u16 *)&scr[0];
    CAST_ALIAS(u16, r, 0x10) = *(volatile u16 *)&scr[0];
    CAST_ALIAS(u16, r, 0x18) = *(u16 *)&scr[1];
    ((POLY_G4 *)r)->x3 = *(u16 *)&scr[2];
    ((POLY_G4 *)r)->y0 = CAST_MISALIGNED(u16, (u16 *)&scr[0], 1);
    ((POLY_G4 *)r)->y1 = CAST_MISALIGNED(u16, (u16 *)&scr[0], 1);
    ((POLY_G4 *)r)->y2 = CAST_MISALIGNED(u16, (u16 *)&scr[1], 1);
    ((POLY_G4 *)r)->y3 = CAST_MISALIGNED(u16, (u16 *)&scr[2], 1);
    AddPrim(ot, r);
    AddPrim(ot, q);
}


void func_80184084(s32 a0)
{
    u16 v0;
    s32 t;

    v0 = ((Unkstruct_80126B58 *)a0)->unk2.u;
    if (v0 == 0) {
        ((Unkstruct_80126B58 *)a0)->unk2.u = v0 + 1;
        ((Unkstruct_80126B58 *)a0)->unk102.u = 1;
    } else {
        t = ((Unkstruct_80126B58 *)a0)->unk1C + 1;
        ((Unkstruct_80126B58 *)a0)->unk1C = t;
        if (t >= *(s16 *)(a0 + 0xFE)) {
            guess_FreeActor((void *)a0);
        } else {
            ((Unkstruct_80126B58 *)a0)->unk100.u = ((Unkstruct_80126B58 *)a0)->unk100.u + ((Unkstruct_80126B58 *)a0)->unk102.u;
            func_80183D5C(a0);
        }
    }
}



// @unstuck(P36): none — MATCH (42 ins), iteration 1, rtu_match clean.
// Saturating add of a 3-byte RGB triple by a signed delta.
// Idioms: (1) `s8` by-value param => entry `sll/sra 24` for the sign test only;
//   combine folds the extension back out of `~a1`/`-a1`/`a0[i]+a1` because every
//   consumer is 8-bit (andi 0xFF / sb), so $a1 is used RAW after the test.
// (2) branch sense read off the target `sltu` operand ORDER (§3-T4): positive arm
//   `sltu lim,p[i]` => store when `p[i] <= lim`; negative arm `sltu p[i],lim`
//   => store when `p[i] >= lim`.
// (3) the third `if` written out in BOTH arms; jump.c cross-jumps the identical
//   tails into the shared `j .L8018C344` (§5a) — do not hoist it after the if/else.
void func_80184100(u8 *a0, s8 a1) {
    u8 lim;

    if (a1 == 0) {
        return;
    }
    if (a1 > 0) {
        lim = ~a1;
        if (a0[0] <= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] <= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] <= lim) {
            a0[2] = a0[2] + a1;
        }
    } else {
        lim = -a1;
        if (a0[0] >= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] >= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] >= lim) {
            a0[2] = a0[2] + a1;
        }
    }
}

#define SHARED_FN func_801841A8
#define SHARED_SLOT D_80192DE0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801841E4
#include "../shared/ov/cls_6f0784d64fc8.h"
#undef SHARED_FN

#define SHARED_FN func_80184214
#include "../shared/multi/cls_006c69029647.h"
#undef SHARED_FN

#define SHARED_FN func_8018423C
#include "../shared/multi/cls_d46924f56257.h"
#undef SHARED_FN

#define SHARED_FN func_8018425C
#define SHARED_SLOT D_80192DE8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80184298
#define SHARED_SLOT D_80192DF8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801842D4
#define SHARED_SLOT D_80192E34
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80184310
#define SHARED_SLOT D_80192E50
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018434C
#define SHARED_SLOT D_80192E6C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80184388
#define SHARED_SLOT D_8019426C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_801843C4(s32 param_1)
{
    s32 v0;

    func_800599B8((u16 *)D_80193EB4, (u16 *)D_80192E74);
    func_800599B8((u16 *)(D_80193EB4 + 8), (u16 *)D_80193674);
    func_800599B8((u16 *)(D_80193EB4 + 0x10), (u16 *)D_80193E74);
    ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = 0x97;
    ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = 0;
    ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = 0;
    v0 = func_801849DC(param_1, (s32)D_80193ECC, 0x300, 0x100, 0xA1);
    ((Unkstruct_80126B58 *)param_1)->unkCC.u = v0;
    if (v0 == 0) {
        goto fail;
    }
    v0 = func_801849DC(param_1, (s32)D_80193ECC, 0x310, 0x100, 0xA2);
    ((Unkstruct_80126B58 *)param_1)->unkD0.val = v0;
    if (v0 == 0) {
        guess_ZeroMemory((void *)CAST_SIGN(s32, param_1, 0xCC), 0x38);
    fail:
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 1;
}


#include "common.h"


void func_801844AC(s32 param_1) {
    u16 n;
    if (func_8012BD14(param_1) < 0x401
        || (u32)(((Unkstruct_801202A0 *)param_1)->unk34 - 1) < 2) {
        switch (((Unkstruct_801202A0 *)param_1)->unk34) {
        case 0:
            func_801746DC();
            func_80178B18(param_1, D_80194234);
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
            break;
        case 1:
            if (func_801789AC(param_1) == 1) {
                ((void (*)(s32))func_80178D18)(param_1);
                ((Unkstruct_801202A0 *)param_1)->unk34 = 3;
            }
            break;
        case 2:
            if (func_801789AC(param_1) == 1) {
                ((void (*)(s32))func_80178D18)(param_1);
                ((Unkstruct_801202A0 *)param_1)->unk34 = 4;
            }
            break;
        case 3:
            if (func_8014CB58() == 5) {
                func_8014B598(5, (s32)&D_8018C490);
                if (guess_GetPlayerControlScript() != 0) {
                    if ((((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 & 4) == 0) {
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 |= 4;
                        ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
                        func_80175454();
                    }
                }
                if (((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 & 4) {
                    ((Unkstruct_801202A0 *)param_1)->unk1C += 1;
                }
                if (!(((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 & 2)
                    && ((Unkstruct_801202A0 *)param_1)->unk1C == 0x5A) {
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 |= 2;
                    func_800D0C48(0);
                }
                if (!(((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 & 1)) {
                    if ((func_8014CB2C() & 0x8000007F) == 0x80000005) {
                        n = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 |= 1;
                        ((Unkstruct_801202A0 *)param_1)->unk34 = n;
                    }
                }
            }
            break;
        }
        func_80184934(param_1);
        func_80184988(param_1);
    } else {
        ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0xA1;
        func_80184988(param_1);
    }
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 & 1) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk100 &= ~1;
        func_8016F0AC();
        ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0xA1;
        ((Unkstruct_801844AC_6 *)*(s32 *)(param_1 + 0xD0))->head.unk24.b.unk27.u = 0xA2;
        func_80178B18(param_1, D_80194244);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk102 = 0xA;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184388.unk104 = 0xAF;
        func_8002959C();
    }
}
