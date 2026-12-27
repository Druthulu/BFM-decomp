#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_025.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 D_801270C8;
extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

void func_8017EEC4(void) {
    V_8017EEC4 v;
    s32 rec;

    rec = func_8012E544(0x2CD);
    if (rec != 0) {
        switch (CAST_SIGN(u16, rec, 0x2)) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            D_801B1738 = 1;
            break;
        case 1:
        case 7:
        case 8:
            D_801B1738 = 0;
            break;
        }
        if (D_801B1738 != 0) {
            v.vx = ((Unkstruct_801202A0 *)rec)->unk4.i.hi.u;
            v.vy = ((Unkstruct_801202A0 *)rec)->unk8.i.hi.u;
            v.vz = ((Unkstruct_801202A0 *)rec)->unkC.i.hi.u;
            v.vy -= 0x50;
            func_8017EF94(&v, 0);
            func_8017EF94(&v, 1);
            func_8017EF94(&v, 2);
        }
    }
}


/* func_8017EF94 (ov_SC06_025, 292 ins) -- MATCH, 0 mismatched (match_one, masked).
 *
 * Split-quad billboard draw: project 4 corners of D_8018890C[arg1][], then emit either one
 * quad, or two quads split at screen y == 0x100 with the shared edge interpolated.
 *
 * TWO residuals remained on the carried backlog draft; both are now closed, and both are
 * SOURCE-SHAPE facts, not scheduling:
 *
 *  (1) idx 59-62 -- the `lui/addiu $fp` symbol pair must emit BEFORE the `lw 0x5C($sp)` flag
 *      load (whose shadow the target fills with the maspsx hazard `nop`, because the delay-slot
 *      filler steals the `li $s5,0x28` that used to fill it).  The fix is NOT a fence (§194-A's
 *      AFTER-placement asm was tried: 294 ins) -- it is STATEMENT POSITION (§176-A / §3-T2):
 *      `h = 0x28;` belongs in the POST-call-1 block, after `q = &D_801B1B58;`.  With `h = 0x28`
 *      in the pre-call block the `li` still lands in the delay slot but the la pair sinks below
 *      the load, and sy/h swap $s4/$s5.
 *
 *  (2) idx 251-252 -- `li $v0,0x28 / subu $v0,$v0,$s0` where the target has `subu $v0,$s5,$s0`.
 *      NEW LAW (see note below): `D_801B1B58.h = h - n;` with an s16 field narrows in the FRONT
 *      END -- convert.c:269-317 `convert_to_integer` distributes the SI->HI truncation into the
 *      operands of a PLUS/MINUS/AND/IOR/XOR, so the RTL is
 *          (set (reg:HI A) (subreg:HI (reg h)))          <- a HImode COPY of h
 *          (set (reg:HI B) (subreg:HI (reg n)))
 *          (set (reg:SI C) (minus (subreg:SI A) (subreg:SI B)))
 *      and cse then rewrites that COPY's source to the constant, because COST(const_int)=0 <
 *      COST(pseudo)=1 (cse.c:481 COST / 5222-5250 fold_rtx's cheapest-operand replacement).
 *      A copy cannot be coalesced once it is a `li`, so the store costs 2 insns.
 *      Assigning through an s32 temp (`hh = h - n; D_801B1B58.h = hh;`) leaves the subtraction
 *      SImode: cse then tries to fold the constant into the `minus` itself, and validate_change
 *      REJECTS it (mips.md subsi3 wants reg_or_0_operand), so `h` survives in $s5.  The extra
 *      reference also lifts h's allocno rank back over sy's, restoring $s4/$s5.
 *
 * Cookbook sections that unlocked the rest: §167-10 (signed-narrow lvalue compared then re-read
 * = one `move` + 8 bytes of frame -- the two x-guards must read sp30.x directly, not a hoisted
 * s32), §195-M (the frame walk: 32-byte dead leading aggregate `pre[8]` + 5 orphans = vars 120),
 * §229 (naming the address births the $fp pseudo), §L22980 (lhu vs lh per access, u16-vs-s16),
 * §3-I4 (the variable divisor's break 7 / break 6 guards).
 *
 * V_8017EEC4 is the TU's own typedef (already at file scope above func_8017EEC4); it is spelled
 * here verbatim for the standalone compile and harvest_verify strips it at splice time.
 */
#include "common.h"

extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017EF94(V_8017EEC4 *arg0, s32 arg1) {
    s32 pre[8];
    V_8017EEC4 sp30;
    SV_8017EF94 out[4];
    s32 p;
    s32 flag;
    s32 t;
    s32 r, total;
    s32 sx, sy;
    s32 n, h, w, hh;
    Quad_8017EF94 *q;

    func_8012EF70((s32)arg0, (s32)&sp30);
    if ((u32)(sp30.vx + 0x77) >= 0x13F) {
        return;
    }
    if ((u32)(sp30.vx + 0xC7) >= 0x13F) {
        return;
    }
    if ((u32)(sp30.vy + 0x63) >= 0xEF) {
        return;
    }
    if ((u32)(sp30.vy + 0x8B) >= 0xEF) {
        return;
    }
    sp30.vx = sp30.vx + 0x78;
    if (aD800B9A02 != 0) {
        t = sp30.vy + 0x64;
    } else {
        t = sp30.vy + 0x154;
    }
    sp30.vy = t;
    if (sp30.vy <= 0) {
        sp30.vy = 0;
    }
    w = 0x50;
    sx = sp30.vx;
    sy = sp30.vy;

    r = RotTransPers((s32)&D_8018890C[arg1][0], (s32)&out[0], &p, &flag);
    total = r;
    q = &D_801B1B58;
    h = 0x28;
    if (flag < 0) {
        return;
    }
    if (r <= 0) {
        return;
    }
    r = RotTransPers((s32)&D_8018890C[arg1][1], (s32)&out[1], &p, &flag);
    total += r;
    if (flag < 0) {
        return;
    }
    if (r <= 0) {
        return;
    }
    r = RotTransPers((s32)&D_8018890C[arg1][2], (s32)&out[2], &p, &flag);
    total += r;
    if (flag < 0) {
        return;
    }
    if (r <= 0) {
        return;
    }
    r = RotTransPers((s32)&D_8018890C[arg1][3], (s32)&out[3], &p, &flag);
    total += r;
    if (flag < 0) {
        return;
    }
    if (r <= 0) {
        return;
    }
    D_801B1B74 = total / 4;
    if (sy < 0x100 && sy + 0x28 >= 0x100) {
        n = 0xFF - sy;
        if (n > 0) {
            q->x.s = sx;
            D_801B1B58.y.s = sy;
            D_801B1B58.w = w;
            D_801B1B58.h = n;
            D_801B1B58.v[0].d.vx = out[0].vx;
            D_801B1B58.v[1].d.vx = out[1].vx;
            D_801B1B58.v[2].d.vx = out[2].vx;
            D_801B1B58.v[3].d.vx = out[3].vx;
            D_801B1B58.v[0].d.vy = out[0].vy;
            D_801B1B58.v[1].d.vy = out[1].vy;
            D_801B1B58.v[2].d.vy = out[0].vy + (out[2].vy - out[0].vy) * n / h;
            D_801B1B58.v[3].d.vy = out[1].vy + (out[3].vy - out[1].vy) * n / h;
            func_8017F424((s16 *)q);
        }
        {
        Quad_8017EF94 *d2 = q;
        d2->x.s = sx;
        D_801B1B58.y.s = 0x100;
        D_801B1B58.w = w;
        hh = h - n;
        D_801B1B58.h = hh;
        D_801B1B58.v[0].d.vx = out[0].vx;
        D_801B1B58.v[1].d.vx = out[1].vx;
        D_801B1B58.v[2].d.vx = out[2].vx;
        D_801B1B58.v[3].d.vx = out[3].vx;
        D_801B1B58.v[0].d.vy = out[0].vy + (out[2].vy - out[0].vy) * n / h;
        D_801B1B58.v[1].d.vy = out[1].vy + (out[3].vy - out[1].vy) * n / h;
        D_801B1B58.v[2].d.vy = out[2].vy;
        D_801B1B58.v[3].d.vy = out[3].vy;
        func_8017F424((s16 *)d2);
        }
    } else {
        Quad_8017EF94 *d1 = q;
        d1->x.s = sx;
        d1->y.s = sy;
        d1->w = w;
        d1->h = h;
        d1->v[0].w32 = *(s32 *)&out[0];
        d1->v[1].w32 = *(s32 *)&out[1];
        d1->v[2].w32 = *(s32 *)&out[2];
        d1->v[3].w32 = *(s32 *)&out[3];
        func_8017F424((s16 *)d1);
    }
}


#include "common.h"

/* func_8017F424 (ov_SC06_025, 87 ins) -- MATCH, relocation-masked (tools/match_one.py).
 *
 * Builds one POLY_FT4 (0x28) from an 0x20-byte sprite descriptor and hangs it on the OT:
 *   src+0x00 u16 : tpage-x source; low 6 bits are u0/u2, &0xFFC0 -> GetTPage arg2
 *   src+0x02 u16 : tpage-y source; low byte is v0/v1,   &0xFF00 -> GetTPage arg3
 *   src+0x04/0x06 u8 : the u/v spans added onto u0/v0 for the far corners
 *   src+0x08..0x17   : the four already-projected xy words -> p+8/0x10/0x18/0x20
 *   src+0x1C   s32   : otz handed to func_801823D4(otz, -0x1A)
 *
 * BANKING NOTE (§376/§378): the TU already carries `extern s32 func_8017F424(s16 *);` (:2899)
 *   and the definition here agrees with it verbatim -- do NOT let sig_unify widen the parameter.
 *   The `s32` return is real: the function falls out of AddPrim with $v0 live and the TU's decl
 *   says s32; there is no explicit `return`, and adding one costs nothing but is not what the
 *   original wrote.  Every extern below is already declared IDENTICALLY in the TU
 *   (:2755 GetTPage, :2759 D_800A651C, :4936 func_80010A08, :4939 AddPrim, :4942 func_801823D4,
 *   :2467/:4944 guess_g_DoubleBufferIndex) except GetClut, which the TU does not declare at all -- the spelling
 *   used here is the fleet canon `extern s32 GetClut(s32, s32);` (src/800.c:4195/:4349/:4686).
 *   The local `OtBlk` typedef is the standard strip-on-bank copy: see the identical note on
 *   func_8017F788 / func_8017FB50 in this same TU.
 *
 * Structure notes:
 *   - The frame is 0x48 (= 0x10 outgoing args + 0x10 rounded gp saves + 40 vars) but NOTHING in
 *     the body touches $sp.  Those 40 bytes are a DECLARED-but-unreferenced aggregate -- cookbook
 *     §333.  Read straight off the frame arithmetic before drafting; without `dead[40]` the
 *     prologue/epilogue and every save offset are wrong.
 *   - u0/v0 live in temps because the target loads src+0 and src+2 ONCE (`lbu $v1` / `lbu $a0`
 *     held across every store), while src+4 and src+6 are RE-LOADED for the 0x24/0x25 corner:
 *     gcc-2.7.2 has no type-based aliasing, so the u8 stores through `p` kill the cse of any
 *     src read that is spelled inline.  Spelling all four inline costs 2 extra loads; hoisting
 *     src+4/src+6 into temps costs 2 loads the other way.
 *   - src+0 is read BOTH as u16 (`lhu`, for the GetTPage &0xFFC0 arg) and as u8 (`lbu`, for
 *     the &0x3F u-coordinate).  Two widths at one address = two differently-cast reads in C;
 *     a single u16 read + `(u8)` cast gives `lhu`+`andi 0xFF` instead of `lbu`.
 *   - uv store order is the natural u0,v0,u1,v1,u2,v2,u3,v3; sched1 floats the two independent
 *     stores (p+0x15, p+0x1C) up to fill the `lbu $v0,4($s1)` load-use delay.
 */

/* engine_types.h:525 `OtBlk` VERBATIM (typedef struct { s32 a; s32 b[4]; } OtBlk;).  match_one's
 * standalone -Iinclude compile cannot reach engine_types.h (only the real TU does, via
 * engine_core.h), so restate it locally -- see func_8017F788 / func_8017FB50 in this same TU. */

extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017F424(s16 *param_1)
{
    u8 *p;
    u8 *s;
    u8 u0;
    u8 v0;
    s32 otz;
    u8 dead[40];   /* §333: .frame is 0x48 = 0x10 args + 0x10 saves + 40 vars */

    s = (u8 *)param_1;
    p = (u8 *)func_80010A08(0x28);
    ((POLY_FT4 *)p)->clut = GetClut(0, 0x1F0);
    ((POLY_FT4 *)p)->tpage = GetTPage(2, 0,
                                  (s16)(((Quad_8017EF94 *)s)->x.u & 0xFFC0),
                                  (s16)(((Quad_8017EF94 *)s)->y.u & 0xFF00));
    *(p + 3) = 9;
    LOW(((POLY_FT4 *)p)->r0) = 0x606060;
    *(p + 7) = 0x2C;

    u0 = s[0] & 0x3F;
    v0 = s[2];
    p[0x0C] = u0;
    p[0x0D] = v0;
    p[0x14] = u0 + s[4];
    p[0x15] = v0;
    p[0x1C] = u0;
    p[0x1D] = v0 + s[6];
    p[0x24] = u0 + s[4];
    p[0x25] = v0 + s[6];

    LOW(((POLY_FT4 *)p)->x0) = ((Quad_8017EF94 *)s)->v[0].w32;
    LOW(((POLY_FT4 *)p)->x1) = ((Quad_8017EF94 *)s)->v[1].w32;
    LOW(((POLY_FT4 *)p)->x2) = ((Quad_8017EF94 *)s)->v[2].w32;
    LOW(((POLY_FT4 *)p)->x3) = ((Quad_8017EF94 *)s)->v[3].w32;

    otz = func_801823D4(((Quad_8017EF94 *)s)->unk1C, -0x1A);
    AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + otz * 4, p);
}


#include "common.h"

void func_8017F580(void) {
    s16 buf[3];
    s32 rec;
    s32 i;
    s32 fn;

    rec = func_8012E544(0x2CD);
    if (rec != 0 && CAST_SIGN(u16, rec, 2) == 4 && ((Unkstruct_801202A0 *)rec)->unk34 == 2) {
        if ((guess_g_FrameCounter & 0x1F) == 0) {
            D_801B1734 = rand() % 6;
        }
        fn = D_8018896C[D_801B1734];
        for (i = 0; i < 6; i++) {
            func_8017F664(i, fn);
        }
    }
}


#include "common.h"

/* 8-byte, alignment-2 struct: block-assign between two of these (or global<->local)
 * always emits lwl/lwr+swl/swr on this compiler (§48-C2 — align 1 AND align 2 both
 * fall through to the unaligned move; only align>=4 gets lw/sw). Individual field
 * accesses stay plain lhu/sh because each u16 field is itself naturally 2-aligned. */

void func_8017F664(s32 a0, s32 a1) {
    SVECTOR a;
    SVECTOR b;
    s32 idx;
    s32 delta;

    idx = a0 & 1;
    a = D_80188984[idx];
    b = a;

    b.vy = -0x178;
    LOHU(b.vz) -= 0x100;

    if (idx) {
        delta = ((guess_g_FrameCounter & 7) - 3) * 48;
        b.vx = LOHU(b.vx) - delta;
    } else {
        delta = ((guess_g_FrameCounter & 7) - 3) * 48;
        b.vx = LOHU(b.vx) + delta;
    }

    LOHU(b.vx) += D_80188994[a0];

    func_8017F788(&a, &b, a1);
}


#include "common.h"

/* engine_types.h:525 `OtBlk` VERBATIM (typedef struct { s32 a; s32 b[4]; } OtBlk;).  match_one's
 * standalone -Iinclude compile cannot reach engine_types.h (only the real TU does, via
 * engine_core.h), so restate it locally -- see func_8017FB50 / func_80181E08 in this same TU. */


/* LINE_F2 packet, 0x10 bytes: tag(4) + rgb/code(4, code byte at +3) + xy0(4) + xy1(4). */

extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017F788(void* param_1, void* param_2, s32 param_3)
{
    LineF2_80015F04 *obj;
    s32 p;
    s32 flag;
    s32 otz;

    obj = (LineF2_80015F04 *)func_80010A08(0x10);
    LOWU(obj->r0) = param_3;
    obj->code = 0x42;
    obj->unk0.v1.unk0 = 0x03000000;
    func_8012E32C();

    otz = RotTransPers(param_1, (s32)&obj->x0, &p, &flag);
    if (otz > 0 && flag >= 0) {
        if (RotTransPers(param_2, (s32)&obj->x1, &p, &flag) > 0 && flag >= 0) {
            otz = func_801823D4(otz, -0x1A);
            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + otz * 4, obj);
            func_8012E28C(otz, 1);
        }
    }
}


#include "common.h"

void func_8017F894(void) {
    s32 rec;
    u16 *p;
    s32 off;
    s32 i;
    s32 idx;
    s32 counter;
    s32 term;

    rec = func_8012E544(0x2CD);
    if (rec == 0) {
        return;
    }
    if (CAST_SIGN(u16, rec, 2) != 4) {
        D_801B1730 = 0;
        return;
    }
    if (((Unkstruct_801202A0 *)rec)->unk34 != 2) {
        D_801B1730 = 0;
    }
    D_801B1730 = D_801B1730 + 1;
    if (D_801B1730 >= 500) {
        D_801B1730 = 0;
    }
    if (D_801889A8 != -1) {
        i = 0;
        counter = D_801B1730;
        term = -1;
        p = (u16 *)&D_801889A8;
        off = 0;
        do {
            if ((s16)*p / 2 == counter) {
                func_8017F9D8((s32)*(s16 *)((u8 *)D_801889AA + off));
                idx = i << 2;
                goto found;
            }
            p += 2;
            off += 4;
            i++;
        } while (*(s16 *)p != term);
        idx = i << 2;
found:
        if (*(s16 *)((u8 *)&D_801889A8 + idx) != -1) {
            return;
        }
    }
    func_8017F9D8(0);
}


#include "common.h"

void func_8017F9D8(s32 param_1) {
    u8 arr[16];
    u8 *top;
    u8 *base;
    u8 *end;
    s32 *tbl;
    s32 i;
    u8 val;

    if (param_1 < 0) {
        param_1 = 0;
    } else if (param_1 >= 8) {
        param_1 = 7;
    }
    if (D_801B1728 < param_1) {
        D_801B1728 = param_1;
        D_801B172C = 2;
    } else {
        D_801B172C = D_801B172C - 1;
        if ((s32)(D_801B172C << 16) <= 0) {
            D_801B172C = 2;
            D_801B1728 = D_801B1728 - 1;
            if ((s32)(D_801B1728 << 16) <= 0) {
                D_801B1728 = 0;
            }
        }
    }

    top = &arr[7];
    base = &arr[8];
    end = (u8 *)((s32)param_1 + (s32)base);
    do {
        val = (s32)base <= (s32)end;
        *base = val;
        *top = val;
        top--;
        base++;
    } while ((s32)base < (s32)&arr[16]);

    if (D_801B1728 != 0) {
        arr[8 + D_801B1728] = 2;
        arr[7 - D_801B1728] = 2;
    }

    i = 0;
    func_8012E32C();
    tbl = D_8018899C;
    for (; i < 16; i++) {
        if (arr[i] != 0) {
            ((void (*)(void *, s32))func_8017FB50)((void *)i, tbl[arr[i]]);
        }
    }
}


#include "common.h"

/* match_one's standalone common.h does not reach src/shared/engine_types.h, where the
 * real TU's SVECTOR {short vx,vy,vz,pad;} and OtBlk {s32 a; s32 b[4];} live (via
 * ../shared/engine_core.h). Function-scoped local names so they collide with nothing;
 * integrator should drop these and use the TU's own SVECTOR/OtBlk when banking. */
/* engine_types.h:525 `OtBlk` VERBATIM (typedef struct { s32 a; s32 b[4]; } OtBlk;).  The real TU
 * reaches it through engine_core.h -> engine_types.h, so the bank driver strips this local copy;
 * match_one's standalone -Iinclude compile cannot see that header, hence the restatement.  Spelled
 * IDENTICALLY in every draft of this wave that touches D_800A651C (func_8017E4E0 / func_8017FB50 /
 * func_80181E08) so the merged TU ends with one declaration of the symbol (wave law 4).  The
 * array-of-struct form is load-bearing: the raw-word `extern s32 D_800A651C;` + &-arithmetic
 * spelling costs the %lo fold (lui $at/addu/lw %lo -> la + addu + lw) inside a loop. */

extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017FB50(s32 arg0, s32 arg1)
{
    void *obj;
    SVEC_8017FB50 base;
    SVEC_8017FB50 v[4];
    s32 i;
    s32 tmp;
    s32 idx;

    obj = func_80010A08(0x18);

    *(u8 *)((u8 *)obj + 3) = 5;
    *(s32 *)((u8 *)obj + 4) = arg1;
    *(u8 *)((u8 *)obj + 7) = 0x28;

    base = D_801889EC;
    base.vx = base.vx + arg0 * 40;
    base.vy = base.vy;
    base.vz = base.vz;

    for (i = 1; i < 4; i++) {
        v[i - 1] = base;
    }

    v[0].vx = v[0].vx + 0x20;
    v[0].vy = v[0].vy;
    v[0].vz = v[0].vz;
    v[1].vx = v[1].vx;
    v[1].vy = v[1].vy + 0x10;
    v[1].vz = v[1].vz;
    v[2].vx = v[2].vx + 0x20;
    v[2].vy = v[2].vy + 0x10;
    v[2].vz = v[2].vz;

    {
        register s32 *flag_out __asm__("$17") = (s32 *)&v[3] + 1;  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
        register s32 *p_out __asm__("$18") = (s32 *)&v[3];  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
        tmp = RotTransPers((s32)&base, (s32)((u8 *)obj + 8), p_out, flag_out);
        RotTransPers((s32)&v[0], (s32)((u8 *)obj + 0xC), p_out, flag_out);
        RotTransPers((s32)&v[1], (s32)((u8 *)obj + 0x10), p_out, flag_out);
        RotTransPers((s32)&v[2], (s32)((u8 *)obj + 0x14), p_out, flag_out);
    }

    idx = func_801823D4(tmp, -0x1A);

    AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + idx * 4, obj);
}


#include "common.h"

/* func_8017FD28 (ov_SC06_025, 137 ins) -- MATCH, relocation-masked (tools/match_one.py).
 *
 * BANKING NOTE (read before gating -- this draft CANNOT compile in the TU as-is):
 *   The definition MUST return s32.  Every `return 1/2/0` is a real target instruction
 *   (`addiu $v0,1` @8017FD7C, `addiu $v0,2` @8017FD84/8017FF1C, the shared `addu $v0,$zero,$zero`
 *   @8017FF30).  Compiled `void` it drops to 128 ins -- byte-tested, -9.
 *   But ov_SC06_025_jr_8017EEC4.c already carries TWO declarations of this symbol that a
 *   `s32` definition conflicts with (cc1 exit 33, `conflicting types for func_8017FD28`):
 *       :3107  extern void func_8017FD28();      (file scope)
 *       :3225  extern void func_8017FD28();      (block scope, in func_801805BC)
 *   Both call sites ALREADY cast (`((s32 (*)(...))func_8017FD28)(...)`), so the fix is the
 *   §17a-1 same-function direction: tools/normalize_self_decls.py, or simply flip those two
 *   `void` -> `s32`.  DO NOT let sig_unify rewrite this def to the fleet-canonical
 *   `void func_8017FD28(s32)` -- that canon is the §238 homonym from ov_SC03_010/011 +
 *   engine_core.h, a DIFFERENT function at the same address; it costs the match.
 *
 * Structure notes:
 *   - `row` (the 8-byte D_80188CA4 pair) MUST be a local pointer: spelling the two accesses as
 *     D_80188CA4[arg1][0/1] re-folds the global address into each MEM (lui $at/addu $at) and
 *     costs 2 ins; the target computes the row into $a1 once.
 *   - q[arg2] is read TWICE on purpose (lhu for the 0xDE store, lh for the *8 index): the
 *     intervening store to (s0+0xDE) kills the cse of the halfword, but not of the ADDRESS.
 *   - v is read straight out of an s16 array: the lhu + sll16/sra16 (rather than one `lh`) is
 *     combine keeping the shifted temp alive because `v / 2` reuses it as the sign bit
 *     (`srl $v0,$a3,31` @8017FDA0).  Do not "simplify" the read.
 *   - ONE trailing `return 0;` with an else-if chain: that is what builds the shared
 *     .L8017FF30 (`addu $v0,$zero,$zero`) the >=6 and >0 arms `j` to, and what lets the
 *     delay-slot filler retarget the other two arms to .L8017FF34 with $v0=0 in the slot.
 *     Per-arm `return 0;` statements cost an extra `move $v0,$zero`.
 *   - Call-arg globals are written as the argument expression, NOT hoisted to a temp: the temp
 *     forces `lw $v1` + `move $a1,$v1`; sched1 legally floats the arg load above the
 *     D_801B1740/D_801B1744 store (different symbols) to reach the target's `lw $a1` form.
 */
s32 func_8017FD28(void *arg0, s32 arg1, s32 arg2) {
    extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);                    /* unspecified params: the TU calls it with
                                                    * ONE arg at :3876 */

    s32 s0;
    s16 **row;
    s16 *q;
    s16 *pp;
    s32 v;
    s32 diff;
    s32 r;

    row = D_80188CA4[arg1];
    v = row[0][arg2];
    s0 = (s32)arg0;
    if (v <= 0) {
        if (D_801B1724 != 0) {
            return 2;
        }
        return 1;
    }
    q = row[1];
    *(s16 *)(s0 + 0xDE) = q[arg2];
    diff = v / 2 - ((Unkstruct_801202A0 *)s0)->unk1C;
    pp = (s16 *)&D_80189054[q[arg2] * 8];
    if (diff >= 6) {
        if (D_801B1744 != 1) {
            D_801B1744 = 1;
            guess_StartActorSequence(s0, D_80188D0C[D_801B1740]);
        }
        CAST_ALIAS(s16, s0, 0xA) = -0x1EE;
        ((Unkstruct_801202A0 *)s0)->unk8.i.lo = 0;
    } else if (diff == 5) {
        r = rand() % 3;
        D_801B1740 = r;
        guess_StartActorSequence(s0, D_80188CBC[r]);
        D_801B1744 = 0;
        guess_YawToPoint((void *)(s0 + 4), pp);
        func_8017FF4C(s0, pp, 5);
    } else if (diff > 0) {
        guess_ApplyAccelAndVelocity(s0);
        if (CAST_SIGN(s16, s0, 0xA) >= -0x1ED) {
            CAST_ALIAS(s16, s0, 0xA) = -0x1EE;
        }
    } else {
        guess_ApplyAccelAndVelocity(s0);
        if (CAST_SIGN(s16, s0, 0xA) >= -0x1ED) {
            CAST_ALIAS(s16, s0, 0xA) = -0x1EE;
        }
        CAST_ALIAS(s16, s0, 0xA) = -0x1EE;
        ((Unkstruct_801202A0 *)s0)->unk8.i.lo = 0;
        func_80181B90(*(s16 *)(s0 + 0xDE));
        if (D_801B1724 != 0) {
            return 2;
        }
        CAST_WIDTH(u16, s0, 0xDC) += 1;
    }
    return 0;
}

void func_8017FF4C(s32 arg0, s16 *arg1, s32 arg2) {
    s32 t0;
    s32 a3;
    s32 a1;
    s32 a0r;
    s32 a2v;
    s32 var;

    t0 = arg0;
    a3 = arg2;
    if (a3 <= 0) {
        a3 = 1;
    }
    a1 = ((arg1[0] - ((Unkstruct_801202A0 *)t0)->unk4.i.hi.s) << 16) / a3;
    a0r = ((arg1[2] - ((Unkstruct_801202A0 *)t0)->unkC.i.hi.s) << 16) / a3;
    a2v = D_80188A00;
    var = (-a2v / 2) * a3;
    ((Unkstruct_801202A0 *)t0)->unk44.w.unk44 = 0;
    ((Unkstruct_801202A0 *)t0)->unk4C = 0;
    ((Unkstruct_801202A0 *)t0)->unk44.w.unk48 = a2v;
    ((Unkstruct_801202A0 *)t0)->unk14.val = var;
    ((Unkstruct_801202A0 *)t0)->unk10.val = a1;
    ((Unkstruct_801202A0 *)t0)->unk18.val = a0r;
}

void func_80180020(void) {
    s16 st;
    s16 next;
    u8 pad8[8];

    st = D_801B1B8C;
    switch (st) {
    case 0:
        next = D_801B1B88 + 1;
        D_801B1B88 = next;
        if (next < 0x46) return;
        {
            s16 v0 = st + 1;
            D_801B1B88 = 0;
            D_801B1B8C = v0;
        }
        return;
    case 1:
        {
            s32 a1 = D_801B1B88;
            D_801B1B82 = 0x380 - ((a1 * 0x200) / 90);
            D_801B1B7A = 0x20 - ((a1 * 96) / 90);
            D_801B1B7C = ((a1 * 0x80) / 90) - 0x80;
            next = a1 + 1;
        }
        D_801B1B88 = next;
        if (next < 0x5A) return;
        {
            s16 v1 = st + 1;
            D_801B1B88 = 0;
            D_801B1B8C = v1;
        }
        return;
    case 2:
        next = D_801B1B88 + 1;
        D_801B1B88 = next;
        if (next < 0x46) return;
        {
            s16 v2 = st + 1;
            D_801B1B78 = D_80188D30;
            D_801B1B88 = 0;
            D_801B1B8C = v2;
        }
        return;
    case 3:
        next = D_801B1B88 + 1;
        D_801B1B88 = next;
        if (next < 0x46) return;
        {
            s16 v3;
            D_801B1B78 = D_80188D40;
            v3 = 2;
            D_801B1B88 = 0;
            D_801B1B8C = v3;
        }
        return;
    }
}


/* Declarations are BLOCK-scope on purpose (this TU's house style, cf. the
 * block-scope decl layers at func_80180300 and neighbours in this file).
 * A file-scope prototype for guess_StartActorSequence here would become visible to
 * func_80181C74, which deliberately calls `guess_StartActorSequence()` with no
 * arguments behind a no-prototype decl -- a file-scope prototype turns that
 * call into a hard `too few arguments` error and fails the whole-binary gate
 * even though this function itself is byte-identical. */
/* $v0 at exit: result of guess_SetGameFlag; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x68, ov_SC06_025 objdump */
s32 func_80180284(void *arg0)
{

    void *s0;

    s0 = arg0;
    ((Unkstruct_801202A0 *)s0)->unk2 = 2;
    ((Unkstruct_801202A0 *)s0)->unk34 = 0;
    guess_SetObjectPosAndYaw((s32)s0, (s32)&D_801889F8);
    guess_StartActorSequence((s32)s0, &D_801A01A4);
    ((Unkstruct_801202A0 *)s0)->unk1C = 5;
    D_801270CC = 1;
    D_801B1710 = 0;
    D_801B1714 = 0;
    guess_SetGameFlag(0x11E, 0);
}


#include "common.h"

/* Declarations are BLOCK-scope on purpose (this TU's house style, cf. the
 * block-scope decl layers at :3210, :3437-3444, :3578-3580, :3671-3674).
 * A file-scope prototype for guess_StartActorSequence here would become visible to
 * func_80181C74 (:4202), which deliberately calls `guess_StartActorSequence()` with no
 * arguments behind a no-prototype decl — a file-scope prototype turns that
 * call into a hard `too few arguments` error and fails the whole-binary gate
 * even though this function itself is byte-identical.  Decls emit no code
 * (cookbook §8c), so scoping them costs nothing. */
void func_80180300(void *arg0)
{
    extern s32 D_801270C8;
    u16 var;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
    guess_SetObjectPosAndYaw(arg0, (s32)&D_801889F8);
    guess_StartActorSequence(arg0, &D_801A08B4);
    CAST_ALIAS(s32, arg0, 0x1C) = 0x3C;
    var = (*(u16 *)&D_801B1714);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    CAST_WIDTH(u16, arg0, 0xDC) = 0;
    *(u16 *)(arg0 + 0xDE) = 0;
    D_801B1708 = 0;
    D_801B1724 = 0;
    D_801B1744 = 1;
    D_801B1710 = var + 1;
    if (D_801B1710 >= 4) {
        func_80180D84((void *)arg0);
    } else {
        func_80178B18(arg0, &D_80188E40);
        func_8016F388();
        D_801270C8 = 2;
    }
}


#include "common.h"

void func_801803D4(s32 arg0) {
    s32 s0 = arg0;
    u16 state;

    func_801789AC(arg0);
    state = ((Unkstruct_801202A0 *)s0)->unk34;

    switch (state) {
    case 0:
        func_80181700((void *)s0);
        if (guess_TickWaitTimer(s0) != 0) {
            u16 newstate = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
            s16 tmp1710 = D_801B1710;
            ((Unkstruct_801202A0 *)s0)->unk34 = newstate;
            D_801B1708 = tmp1710;
        }
        break;
    case 1:
        if (D_801B1708 == D_801B170C) {
            ((Unkstruct_801202A0 *)s0)->unk34 = state + 1;
            ((Unkstruct_801202A0 *)s0)->unk1C = 0;
            CAST_WIDTH(s16, s0, 0xDC) = 0;
            func_80182148();
        }
        break;
    case 2: {
        s32 cnt = ((Unkstruct_801202A0 *)s0)->unk1C;
        s32 arg1 = D_801B1710;
        s32 arg2 = CAST_WIDTH(s16, s0, 0xDC);
        cnt = cnt + 1;
        arg1 = arg1 - 1;
        ((Unkstruct_801202A0 *)s0)->unk1C = cnt;
        if (((s32 (*)())func_8017FD28)(s0, arg1, arg2) == 1) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x2D;
            CAST_ALIAS(s16, s0, 0xA) = -0x1EE;
            ((Unkstruct_801202A0 *)s0)->unk8.i.lo = 0;
            ((Unkstruct_801202A0 *)s0)->unk34 += 1;
        }
        break;
    }
    case 3:
        if (guess_TickWaitTimer(s0) != 0) {
            func_80180520((void *)s0);
        }
        break;
    }
}


#include "common.h"

/* func_80180520  (ov_SC06_025, 39 ins)  --  MATCH.
 *
 * Shape adopted from this TU's already-banked siblings func_80180D28 /
 * func_80180D84 / func_80182720, which drive the same
 * D_801889F8 + D_801A08B4 + D_801B1724 / D_801B1744 + D_801270C8 quintet
 * (law 2: twins give the shape, never the symbols or the literals -- every
 * symbol below was re-read off THIS target's own relocation lines, and the
 * store order is the target's, not the twins': the p->unk34 zero lands AFTER
 * D_801B1744 = 1 here, not before the first call as in func_80180D28).
 *
 * All externs are BLOCK scope, the house style of the two adjacent banked
 * functions -- the TU already carries file-scope decls for most of these and
 * block scope keeps this definition byte- and namespace-neutral for the rest
 * of the object.
 */
void func_80180520(void *arg0) {
    extern s32 D_801270C8;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801889F8);
    guess_StartActorSequence((s32)arg0, &D_801A08B4);
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x1E;
    D_801B1744 = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    CAST_WIDTH(s16, (char *)arg0, 0xDC) = 0;
    *(s16 *)((char *)arg0 + 0xDE) = 0;
    D_801B1724 = 0;
    D_801270C8 = 1;
    func_801789AC(arg0);
    func_80178CBC(arg0, &D_80188E84);
    func_8016F388();
}


#include "common.h"

/* func_801805BC  (ov_SC06_025, 143 ins)  --  MATCH, relocation-masked.
 *
 * Three findings are LOAD-BEARING; do not "clean them up" without re-gating:
 *
 *  1. The p-> accesses MUST be COMPONENT_REFs (a struct), not *(T *)(x + K)
 *     casts.  Only a COMPONENT_REF sets MEM_IN_STRUCT_P (cookbook §30 / §3-F),
 *     and gcc-2.7.2 true_dependence drops the edge between a /s varying-address
 *     MEM and a non-/s FIXED-address MEM -- which is what lets the D_801B1710 /
 *     D_801B1708 loads hoist ABOVE the p->unk34 / p->unk1C stores in cases 0
 *     and 1.  With raw casts the loads sink below the stores: 50 mismatches.
 *
 *  2. The INNER switch needs its EMPTY `case 0: break;`.  With only {1,2} the
 *     node count is 2, balance_case_nodes leaves a chain and emit_case_nodes
 *     takes its "omit the conditional branch to default ... it costs too much
 *     space to save so little time" arm (stmt.c:5669-5686) -> two bare `beq`s.
 *     Adding node 0 makes it 3, so the tree gets a median split and emits the
 *     ordering test: `beq lo` / `slti lo+1` / `bnez -> default` / `beq hi`.
 *     (Node 0's body is empty, so its label IS the end label; jump.c then folds
 *     `beqz -> test ; j end` into the inverted `bnez -> end`.)  §163c's
 *     "empty case label is load-bearing" for TABLES, in its decision-TREE form.
 *
 *  3. func_80180808 is called with NO ARGUMENT.  The target sets up no $a0 at
 *     all for it (the delay slot is a nop) and the call inherits the $a0 that
 *     still holds p->unk34.  Any argument at all is byte-wrong here: inside
 *     `case 2:` cse knows the switch value == 2 and folds every spelling of it
 *     (`v`, `p->unk34`, a separate s32 index local) to a literal `li $a0,2`.
 *     Verified against all three spellings -- each cost exactly this one insn.
 */

void func_801805BC(void *arg0) {

    /* block-scope layout type: the target's alias behaviour needs MEM_IN_STRUCT_P
     * on the p-> accesses (gcc-2.7.2 true_dependence lets a varying in-struct MEM
     * pass a non-struct constant-address MEM), which a raw *(u16*)(x+K) cast
     * cannot give.  Named uniquely so it can never collide with a TU typedef. */

    extern s32 func_80180808(void);      /* fleet is SPLIT (void* x6 / s32 x4):
                                       * unspecified params conflict with neither */
    extern s32 func_8017FD28(void *arg0, s32 arg1, s32 arg2);      /* no extern exists anywhere in src/; the only
                                       * banked def spelling is ('void',()) -- so take
                                       * that and cast at the use, TU house style */

    Unkstruct_801202A0 *p = (Unkstruct_801202A0 *)arg0;
    u16 v;
    s32 r;
    s32 r2;

    func_801789AC(arg0);

    v = p->unk34;   /* HImode local -> lives in $a0; `andi 0xffff` re-extends it
                     * for the switch, which is why the field is u16 and not s16 */

    switch (v) {
    case 0:
        func_80181700(p);
        if (guess_TickWaitTimer((s32)p) != 0) {
            p->unk34 += 1;
            D_801B1708 = D_801B1710;
            func_8002D834();
            D_801B170C = 0;
        }
        break;

    case 1:
        if (D_801B1708 == D_801B170C) {
            p->unk34 += 1;
            p->unk1C = 0;
            p->blkDC.f.unkDC.i.lo = 0;
            func_801807F8(D_80188E74[D_801B1710]);
        }
        break;

    case 2:
        p->unk1C += 1;
        r = ((s32 (*)(void))func_80180808)();
        if (r == v) {
            D_801B1724 = 1;
        }
        r2 = ((s32 (*)(void *, s32, s32))func_8017FD28)(p, D_801B1710 - 1, p->blkDC.f.unkDC.i.lo);
        switch (r2) {
        case 0:
            break;
        case 1:
            if (r == 3) {
                p->unk1C = 0;
                D_801B1708 = 0;
                p->unk8.i.hi.s = -494;
                p->unk8.i.lo = 0;
                p->unk34 += 1;
            }
            break;
        case 2:
            ((void (*)(void *))func_80178D18)(p);
            func_80182448();
            func_8016F388();
            func_80180950(p);
            break;
        }
        break;

    case 3:
        if (D_801B170C == 0) {
            ((void (*)(void *))func_80178D18)(p);
            func_80182448();
            func_8016F388();
            if (D_801B1710 >= 3) {
                func_80180D84(p);
            } else {
                func_801808AC(p);
            }
        }
        break;
    }
}


void func_801807F8(s32 a0) {

    D_801B1B50 = a0;
}


/* func_80180808 -- cursor-advance probe over the 8-byte record at *D_801B1B50.
 * Returns: 3 = cursor unset (-1), 2 = pos outside [min,max], 1 = advanced,
 * or (max < pos*2) << 1 when the selector itself is unset. */
s32 func_80180808() {

    s32 pos = D_801B1704 * 2;
    Unkstruct_80185680_2 *rec = (Unkstruct_80185680_2 *)D_801B1B50;

    if (rec->unk0 == -1) {
        return 3;
    }
    if (D_801B1720 != -1) {
        if (D_801B1720 != rec->unk0) {
            return 2;
        }
        if (pos < rec->unk4) {
            return 2;
        }
        if (!(rec->unk6 < pos)) {
            D_801B1B50 = (s32)(rec + 1);
            return 1;
        }
        return 2;
    }
    return (rec->unk6 < pos) << 1;
}


void func_801808AC(void *arg0)
{
    /* Declarations kept BLOCK-scope on purpose, matching this TU's house style
     * (see the comment above func_80180300 in the same file): a file-scope
     * prototype for guess_StartActorSequence here would become visible to func_80181C74,
     * which deliberately calls `guess_StartActorSequence()` with no arguments behind a
     * no-prototype decl -- a file-scope prototype turns that into a hard
     * "too few arguments" error and fails the whole-binary gate even though
     * this function's own body is byte-identical. */

    extern s32 D_801270C8;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801889F8);
    guess_StartActorSequence((s32)arg0, &D_801A1FDC);
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0;
    D_801270C8 = 2;
    D_801B1B54 = guess_OpenTextWindowWithFlags((s32)D_80189BE4, 0, 0xC0);
    guess_SetGameFlag(0x120, 0);
    func_801746A4();
    D_801B1714++;
}


void func_80180950(void *arg0) {
    extern s32 aD_801270C8[] __asm__("D_801270C8"); /* one-word view without a struct cast (T18.c20, was E4) */


    extern s32 D_801270C8;

    Unkstruct_801202A0 *p = (Unkstruct_801202A0 *)arg0;

    p->unk2 = 6;
    p->unk34 = 0;
    p->blkDC.f.unkDC.i.lo = 0;
    p->blkDC.f.unkDC.i.hi = 0;
    aD_801270C8[0] = 3;
    D_801B1708 = 0;
    D_801B1710 = 0;
    p->unk1C = 0x16;
}


#include "common.h"

/* func_8018098C  (ov_SC06_025) -- 5-way actor state dispatcher on p->unk34.
 *
 * Declarations kept BLOCK-scope on purpose, matching this TU's house style
 * (see the comment above func_801808AC in the same file): a file-scope
 * prototype for guess_StartActorSequence here would become visible to func_80181C74,
 * which deliberately calls `guess_StartActorSequence()` with no arguments behind a
 * no-prototype decl. */
void func_8018098C(void *arg0) {
    extern s32 aD_801270C8[] __asm__("D_801270C8"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern s32 D_801270C8;

    Unkstruct_801202A0 *p = (Unkstruct_801202A0 *)arg0;

    switch (p->unk34) {
    case 0:
        func_80180B7C((s32)p);
        if (guess_TickWaitTimer((s32)p) != 0) {
            guess_StartActorSequence((s32)p, &D_801A0FBC);
            p->unk1C = 0x3C;
            p->unk34 += 1;
            D_801B1B54 = guess_OpenTextWindowWithFlags((s32)D_801897FC, 0, 0xC0);
        }
        break;

    case 1:
        func_80181700(p);
        if (guess_TickWaitTimer((s32)p) != 0) {
            if (guess_GetTextWindowResult(D_801B1B54) != 0) {
                guess_CloseTextWindowIfOpen_2(D_801B1B54);
                p->unk34 += 1;
            }
        }
        break;

    case 2:
        func_80181700(p);
        if (D_801B170C == D_801B1708) {
            p->unk1C = 0x1E;
            p->unk34 += 1;
            /* §3-F: a plain scalar store at a FIXED address loses its dependence on
             * the varying /s p->unk34 store and hoists above it (sched.c:817).  The
             * COMPONENT_REF spelling -- this TU's own idiom, see func_80180950 --
             * sets MEM_IN_STRUCT_P and keeps the store in source order. */
            aD_801270C8[0] = 0;
        }
        break;

    case 3:
        func_80181700(p);
        if (guess_TickWaitTimer((s32)p) != 0) {
            func_8016F374();
            guess_StartActorSequence((s32)p, &D_801A249C);
            p->unk1C = 0x78;
            p->unk34 += 1;
        }
        break;

    case 4:
        func_80181700(p);
        p->unk1C -= 1;
        if (p->unk1C == 0x6C) {
            guess_RequestSound(0x9DB, 0);
            func_80181668();
        }
        if (p->unk1C == 0x3C) {
            func_801822F0();
        }
        if (p->unk1C <= 0) {
            guess_RequestSound(4, 0x9DB);
            func_80180D28(p);
        }
        break;
    }
}


#include "common.h"

/* 6-way actor state dispatcher on *(s32 *)(a0 + 0x1C).
 * The shared tail (guess_ApplyAccelAndVelocity + the 0xA clamp) is WRITTEN OUT in each of the
 * four converging arms on purpose (law 22 / cookbook §193-C): gcc-2.7.2's
 * cross_jump merges the scheduled common SUFFIX, and that merge is what
 * reproduces the target's per-predecessor "addu $a0,$s0,$zero" reloads.
 * Hoisting the tail to one merge point under-counts by exactly 2 instructions. */
void func_80180B7C(s32 a0) {
    s32 state = ((Unkstruct_801202A0 *)a0)->unk1C;
    s32 p = (s32)&D_80189074;

    if (state >= 0x15) {
        KR_AS(void, func_80181750)(a0, p);
        func_80181C74((s32 *)a0, (s32)&D_801A19BC);
        return;
    }

    if (state == 0x14) {
        s32 vx;
        s32 vz;
        KR_AS(void, func_80181750)(a0, p);
        vx = (((s32)*(s16 *)p - (s32)CAST_SIGN(s16, a0, 0x6)) << 16) / state;
        vz = (((s32)D_80189078 - (s32)CAST_SIGN(s16, a0, 0xE)) << 16) / state;
        /* velocity triple 0x10/0x14/0x18, then the 0x44/0x48/0x4C triple —
         * both written in plain ascending source order (law 19 / §190-B).
         * sched1 is what interleaves them into the target's
         * 0x44, 0x48, 0x4C, 0x14, 0x10, 0x18 emission order; do NOT
         * hand-pre-schedule this block. */
        CAST_WIDTH(s32, a0, 0x10) = vx;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFE98000;
        CAST_WIDTH(s32, a0, 0x18) = vz;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x24000;
        ((Unkstruct_801202A0 *)a0)->unk4C = 0;
        guess_ApplyAccelAndVelocity(a0);
        if (CAST_SIGN(s16, a0, 0xA) >= -0x1ED) {
            CAST_ALIAS(s16, a0, 0xA) = -0x1EE;
        }
    } else if (state >= 7) {
        KR_AS(void, func_80181750)(a0, p);
        guess_ApplyAccelAndVelocity(a0);
        if (CAST_SIGN(s16, a0, 0xA) >= -0x1ED) {
            CAST_ALIAS(s16, a0, 0xA) = -0x1EE;
        }
    } else if (state == 6) {
        func_80181C74((s32 *)a0, (s32)&D_8018885C);
        guess_ApplyAccelAndVelocity(a0);
        if (CAST_SIGN(s16, a0, 0xA) >= -0x1ED) {
            CAST_ALIAS(s16, a0, 0xA) = -0x1EE;
        }
    } else if (state >= 3) {
        guess_ApplyAccelAndVelocity(a0);
        if (CAST_SIGN(s16, a0, 0xA) >= -0x1ED) {
            CAST_ALIAS(s16, a0, 0xA) = -0x1EE;
        }
    } else {
        CAST_ALIAS(s16, a0, 0xA) = -0x1EE;
        ((Unkstruct_801202A0 *)a0)->unk8.i.lo = 0;
        func_80181700((void *)a0);
    }
}


void func_80180D28(void *arg0) {
    extern s32 D_801270C8;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 7;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801889F8);
    guess_StartActorSequence((s32)arg0, &D_801A0FBC);
    D_801270C8 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x3C;
}


void func_80180D84(void *arg0) {
    /* block-scope layout type, named uniquely so it can never collide with the
     * TU's file-scope typedef St_8017E95C_r (gcc-2.7.2 rejects typedef
     * redefinition; cookbook §120: rename, don't remove) */

    extern s32 D_801270C8;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 8;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801889F8);
    guess_StartActorSequence((s32)arg0, &D_801A892C);
    D_801270C8 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0;
    func_8002A088(0x190);
    guess_RequestSound(0xA98, 0);
    func_80029514(0x5DC);
    func_800D0C48(1);
    guess_ZeroMemory(((Obj80180D84 *)D_801B12F0), 0x410);
    func_80178BF8();
    func_801746A4();
    func_80178CBC(arg0, &D_80188F18);
}

void func_80180E30(void *a0) {
    u16 flag;

    D_80189020[(u16)((DVECTOR *)a0)->vy]();
    flag = ((DVECTOR *)a0)->vx;
    D_801B1720 = -1;
    if (flag != 0) {
        ((void (*)())func_80182170)(a0);
    }
}

#define SHARED_FN func_80180E98
#define SHARED_SLOT D_8018908C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_80180ED4(s32 a0)
{
    return (s32)&D_801890A4[a0 * 2];
}

s32 func_80180EE8(void) {
    s32 rec;
    s32 h;
    s32 ret;

    rec = func_8012E544(0x2CD);
    if (rec == 0) {
        return 1;
    }
    h = CAST_SIGN(u16, rec, 2);
    if (h == 6) {
        ret = 0;
    } else {
        ret = (h ^ 7) != 0;
    }
    return ret;
}

#define SHARED_FN func_80180F34
#define SHARED_SLOT D_801890CC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* Stride-4 record: only the leading s16 is ever read here.
 * D_801891F4 and D_801891F6 are two independent relocation symbols 2 bytes
 * apart; both tables are walked with the same 4-byte stride, so the second is
 * reached through a pointer cast of &D_801891F6 (the target's `la $v1` form). */

void func_80180F70(void *a0) {
    /* +0xE8 timer; the two arms share the decrement+expire tail, which
     * cross_jump merges back into one block (law 10 / §186). */
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8 != 0) {
        (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8)--;
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C &= 0xFFFE;
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C & 1) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8 = 0x14;
        }
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8 != 0) {
            (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8)--;
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8 == 0) {
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E = 0;
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C &= 0xFFFE;
            }
        }
    }

    /* §190-A preheader strata. `base` must be indexed by the SAME biv `i`
     * (base[i], not a second walking pointer p++): only then is &base[i] a
     * reduced address giv, so loop.c emits its `la $v1,%lo(D_801891F6)` init
     * in the THIRD stratum -- i.e. AFTER the hoisted invariants li 2 / li -1.
     * Written as a separate `p` pointer, the `la` is an ordinary preheader
     * statement (first stratum) and lands two slots too early; no amount of
     * source-statement reordering can fix that, because the constants are
     * hoisted to loop_start and always follow the source preheader.
     * The guard must stay the SCALAR read of D_801891F6 (not base[0]) or cse
     * shares one address register and the absolute `lh %lo()` guard load turns
     * into `la`+`lh 0($x)` (+1 insn). Compare written `target == arr[i]` so the
     * bne operands land as `bne $a2,$v0`. */
    if (D_801891F6 != -1) {
        DVECTOR *base = (DVECTOR *)&D_801891F6;
        s32 i = 0;
        s32 target = (s32)D_801B1704 * 2;
        do {
            if (target == D_801891F4[i].vx) {
                if (base[i].vx == 1) {
                    ((Unkstruct_801202A0 *)a0)->unkFC.h = 1;   /* +0xFC = pending anim id */
                } else {
                    ((Unkstruct_801202A0 *)a0)->unkFC.h = 2;
                }
            }
            i++;
        } while (base[i].vx != -1);
    }

    if (((Unkstruct_801202A0 *)a0)->unk70 != 1 && ((Unkstruct_801202A0 *)a0)->unk70 != 3) {
        s16 fc = ((Unkstruct_801202A0 *)a0)->unkFC.h;
        switch (fc) {
        case 1:
            if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
                func_80132288((s32 *)D_801B1B90, (s32 *)D_80189174, D_8019AB90);
            } else {
                func_80132288(
                    (s32 *)(D_801B1B90 + (((Unkstruct_801202A0 *)a0)->unk70 << 4)),
                    (s32 *)D_801891B4, D_8019B030);
            }
            ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
            break;
        case 2:
            if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
                func_80132288((s32 *)D_801B1B90, (s32 *)D_80189194, D_8019AB90);
            } else {
                func_80132288(
                    (s32 *)(D_801B1B90 + (((Unkstruct_801202A0 *)a0)->unk70 << 4)),
                    (s32 *)D_801891D4, D_8019B030);
            }
            ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
            break;
        }
        func_8013240C((s32)(D_801B1B90 + (((Unkstruct_801202A0 *)a0)->unk70 << 4)));
    }
}


#include "common.h"

void func_80181148(void *a0)
{
    s32 iVar2;
    s32 v1;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(iVar2, D_801890D4[((Unkstruct_801202A0 *)a0)->unk70]);

        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xC800;
        ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;

        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_025_80181260.unkE8 = 0;
        ((Unkstruct_801202A0 *)a0)->unk58 = ((s32)&D_80189104[((Unkstruct_801202A0 *)a0)->unk70 * 16] | 0x40000000);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801890E4[((Unkstruct_801202A0 *)a0)->unk70 * 8]);

        v1 = ((Unkstruct_801202A0 *)a0)->unk70;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        if (v1 == 0) {
            func_80132288((s32 *)D_801B1B90, (s32 *)D_80189174, D_8019AB90);
        } else if (v1 == 2) {
            func_80132288(D_801B1BB0, (s32 *)D_801891B4, D_8019B030);
        }
    }
}

#define SHARED_FN func_80181260
#define SHARED_SLOT D_8018923C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018129C(void *a0) {

    D_8018939C[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}


#include "common.h"

void func_801812FC(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0: {
        s32 c = 0x1000;
        s32 flag;
        s32 base;
        do { ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10; } while (0);
        base = ((Unkstruct_801202A0 *)a0)->unk20.p;
        flag = D_801B173C;
        ((Unkstruct_8001C9D0 *)base)->head.unk18.w.unk18.u = c;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = c;
        if (flag == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x3C;
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
            guess_RequestSound(0xC0F, 0);
        }
        break;
    }
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = (0x3C - ((Unkstruct_801202A0 *)a0)->unk1C) * 0x1000 / 0x3C;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0;
            ((Unkstruct_801202A0 *)a0)->unk34 = 2;
            if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
                guess_RequestSound(0xC10, 0);
            }
        }
        break;
    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
        break;
    }
}

#define SHARED_FN func_80181488
#define SHARED_SLOT D_801893F4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801814C4(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)s0)->unk2 = 2;
    guess_SetObjectPosAndYaw((s32)a0, (s32)D_80189408 + (((Unkstruct_801202A0 *)s0)->unk70 << 3));
    ((Unkstruct_801202A0 *)s0)->unk1C = 0x77;
}


#include "common.h"

void func_80181514(void *a0)
{
    void *s0;
    void *v1;
    s32 v0;
    s32 a1;
    s32 x1, x2;

    if (((Unkstruct_801202A0 *)a0)->unk1C & 1) {
        return;
    }

    s0 = (void *)func_80132EF4((s32)a0, 0x22);
    if (s0 == NULL) {
        return;
    }

    v1 = *(void **)((s32)s0 + 0x20);
    if (v1 != NULL) {
        *(u16 *)((s32)v1 + 0x2C) = 0xC040;
    }

    v0 = rand() & 0x3F;
    *(s16 *)((s32)s0 + 0xE) = *(u16 *)((s32)s0 + 0xE) - v0;

    {
        s32 t = ((Unkstruct_801202A0 *)a0)->unk1C;
        if (t < 0x3D) {
            a1 = t;
        } else {
            a1 = 0x78 - t;
        }
    }

    x1 = (a1 << 21) / 60;
    *(s32 *)((s32)s0 + 0x18) = -0x80000 - x1;

    x2 = ((a1 * 3) << 13) / 60;
    *(s16 *)((s32)s0 + 0x34) = (s16)(((x2 + 0x1000) & ~3) | 1);

    *(s32 *)(*(s32 *)((s32)s0 + 0x20) + 4) |= 0x70000000;
}

#define SHARED_FN func_8018162C
#define SHARED_SLOT D_8018942C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181668(void) {
    s32 i;
    s32 shift_temp;
    s32 v0;

    for (i = 0; i < 3; i++) {
        shift_temp = (i << 16) >> 16;
        v0 = func_8012E57C(0x327, shift_temp);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)v0)->unkFC.h = 1;
        }
    }
}

#define SHARED_FN func_801816C4
#define SHARED_SLOT D_801894F0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_80181700(void *a0)
{
    s32 *p = (s32 *)a0;
    s32 *q1, *q2;
    s32 r, t;

    q1 = *(s32 **)((u8 *)p + 0x20);
    r = guess_GetAngleStepToward(((Unkstruct_8001C9D0 *)q1)->head.unk10.w.unk12.s, 0, 4);
    q2 = *(s32 **)((u8 *)p + 0x20);
    t = CAST_SIGN(u16, (u8 *)q2, 0x12);
    t += r;
    ((Unkstruct_8001C9D0 *)q2)->head.unk10.w.unk12.s = t;
}


void func_80181750(void *a0)
{
    s32 *p = (s32 *)a0;
    s32 *q1, *q2;
    s32 r, t;

    t = guess_YawToPoint(p + 1);
    q1 = *(s32 **)((u8 *)p + 0x20);
    r = guess_GetAngleStepToward(((Unkstruct_8001C9D0 *)q1)->head.unk10.w.unk12.s, t, 4);
    q2 = *(s32 **)((u8 *)p + 0x20);
    t = CAST_SIGN(u16, (u8 *)q2, 0x12);
    t += r;
    ((Unkstruct_8001C9D0 *)q2)->head.unk10.w.unk12.s = t;
}


#include "common.h"

void func_801817A8(void)
{
    switch (D_801B1700) {
    case 0:
        D_801B1704 = *(u16 *)&D_801B1704 + 1;
        if (D_801B170C != D_801B1708) {
            guess_RequestSound(0x27, D_801894F8[D_801B1708]);
            D_801B1700 = 1;
        }
        if (D_801B170C != 0) {
            if (!(D_801B1704 < D_80189500[D_801B170C])) {
                D_801B1708 = 0;
                guess_RequestSound(0x27, D_801894F8[0]);
                D_801B1700 = 1;
            }
        }
        break;
    case 1:
        {
            s32 ret = func_8002D80C() & 0xFFFF;
            s16 idx = D_801B1708;

            if (ret == (s16)D_801894F8[idx]) {
                D_801B170C = idx;
                D_801B1700 = 0;
                D_801B1704 = 0;
            }
        }
        break;
    }
}


#include "common.h"

/* engine_types.h:525 `OtBlk` VERBATIM (typedef struct { s32 a; s32 b[4]; } OtBlk;).  The real TU
 * reaches it through engine_core.h -> engine_types.h, so the bank driver strips this local copy;
 * match_one's standalone -Iinclude compile cannot see that header, hence the restatement.  Spelled
 * IDENTICALLY in every draft of this wave that touches D_800A651C (func_8017F788 / func_80181E08 in
 * this same TU) so the merged TU ends with one declaration of the symbol. */


extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_801818D8(u16 *pv, s32 arg1, s32 n, s32 col) {

    V8_SC06_025_801818D8 sv[4];   /* sp+0x10 .. 0x2F */
    s32 v[2];   /* sp+0x30 */
    s32 p;      /* sp+0x38 */
    s32 flag;   /* sp+0x3C */
    Blk36_800296F8 *q;  /* POLY_G4 packet (tag, rgb0, xy0 .. rgb3, xy3) */
    s32 i, ang, t, r, sc, dy, otz;

    if (n >= 1 && n <= 9) {
        func_8012E32C();
        r = rsin((n << 11) / 10);
        dy = (r * 192) >> 12;
        sc = r + 0x1000;
        for (i = 0, ang = 0; i < 16; i++, ang += 0x100) {
            func_8012B0B4((u32 *)v, ang, arg1);
            t = v[0];
            sv[0].vx = pv[0] + t;
            sv[0].vy = pv[1];
            sv[0].vz = pv[2] + (t >> 16);
            sv[2].vx = pv[0] + (((s16)t * sc) >> 12);
            sv[2].vy = pv[1] - dy;
            sv[2].vz = pv[2] + (((t >> 16) * sc) >> 12);

            func_8012B0B4((u32 *)v, ang + 0x100, arg1);
            t = v[0];
            sv[1].vx = pv[0] + t;
            sv[1].vy = pv[1];
            sv[1].vz = pv[2] + (t >> 16);
            sv[3].vx = pv[0] + (((s16)t * sc) >> 12);
            sv[3].vy = pv[1] - dy;
            sv[3].vz = pv[2] + (((t >> 16) * sc) >> 12);

            q = (Blk36_800296F8 *)func_80010A08(0x24);
            /* chained, neighbour-verified store order (see func_80181E08 in this TU):
             * rgb1=rgb0=col emits 0x4 then 0xC; rgb2=rgb3=0 emits 0x1C then 0x14.
             * The two zero stores MUST follow the colour pair in source order --
             * leading with them costs 4 insns of SCHEDULE-REORDER (the lw of the
             * spilled `col` and the li 0x3A no longer hoist above them). */
            q->unk0.v0.w[3] = q->unk0.v0.w[1] = col;
            q->unk0.v0.w[5] = q->unk0.v0.w[7] = 0;
            *((u8 *)q + 7) = 0x3A;   /* POLY_G4 | semi-transparent */
            q->unk0.v0.w[0] = 0x08000000;     /* 8 words */
            otz = RotTransPers((s32)&sv[0], (s32)&q->unk0.v0.w[2], &p, &flag);
            RotTransPers((s32)&sv[1], (s32)&q->unk0.v0.w[4], &p, &flag);
            RotTransPers((s32)&sv[2], (s32)&q->unk0.v0.w[6], &p, &flag);
            RotTransPers((s32)&sv[3], (s32)&q->unk0.v0.w[8], &p, &flag);
            otz = func_801823D4(otz, -0x1A);
            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + otz * 4, q);
            func_8012E28C(otz, 1);
        }
    }
}

void func_80181B90(s32 a0) {
    s32 shift_temp;
    s32 v1;

    shift_temp = ((a0 << 16) >> 16);
    v1 = func_8012E57C(0x2C7, shift_temp);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->unk1C = 0xA;
    }
}

void func_80181BC8(void) {
    s32 hit;

    hit = ((s16)guess_g_PlayerPosY == -0x178);
    if (D_801B1718 == 0 && hit) {
        D_801B171C = 1;
    } else {
        D_801B171C = 0;
    }
    D_801B1718 = hit;
}

s32 func_80181C1C(s16 *a0) {

    extern s16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    s32 in[3];
    s32 out[3];
    in[0] = a0[3] - guess_g_PlayerPosX;
    in[1] = 0;
    in[2] = a0[7] - guess_g_PlayerPosZ;
    Square0(in, out);
    return out[0] + out[2];
}

void func_80181C74(s32 *a0, s32 a1) {
    if (((Unkstruct_801202A0 *)a0)->unk90 != a1) {
        KR_AS(void, guess_StartActorSequence)();
    }
}


#include "common.h"

/* 8-byte unaligned vector: forces lwl/lwr + swl/swr for the two tail copies
 * (an aligned struct would emit lw/sw and lose the match). */

/* a0: dest struct ptr. a1: src1 struct ptr (Vec8_80181CA4-shaped: x,y,z,pad).
 * a2: scalar, call1's 3rd func_8012B0B4 arg. a3: scalar, stored to a0+0xEC.
 * a4 (stack): src2 struct ptr (same shape as a1). a5 (stack): scalar, call2's
 * 3rd func_8012B0B4 arg. a6 (stack): scalar, stored to a0+0xF0.
 * a7 (stack): low half stored to a0+0x6.
 *
 * a7 MUST be declared s32, not u16 (§189-D / §195): PROMOTE_PROTOTYPES makes a
 * narrow parm's DECL_ARG_TYPE `int`, so nominal_mode(HI) != passed_mode(SI),
 * assign_parms sets did_conversion and SKIPS the REG_EQUIV note -> local-alloc
 * never doubles its live length -> the pseudo wins a callee-saved seat and
 * evicts a5. Declared s32 it keeps the REG_EQUIV, loses the seat, and reload
 * narrows the equivalent MEM back to the target's `lhu 0x64($sp)`. */
void func_80181CA4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 sp10[2];
    s32 sp18[2];
    s32 ang;
    s32 i;
    s32 t;

    /* both counters init'd in the for-init and both bumped in the for-increment:
     * i must be emitted before ang on BOTH sides (init order and bump order). */
    for (i = 0, ang = 0; i < 0xC; i++, ang += 0x155) {
        func_8012B0B4((unsigned int *)sp10, ang, a2);
        t = sp10[0];
        *(s16 *)(a0 + 0x2C + i * 8) = *(u16 *)(a1 + 0x0) + (t >> 16);
        *(s16 *)(a0 + 0x2E + i * 8) = *(u16 *)(a1 + 0x2);
        *(s16 *)(a0 + 0x30 + i * 8) = *(u16 *)(a1 + 0x4) + t;

        func_8012B0B4((unsigned int *)sp18, ang, a5);
        t = sp18[0];
        *(s16 *)(a0 + 0x8C + i * 8) = *(u16 *)(a4 + 0x0) + (t >> 16);
        *(s16 *)(a0 + 0x8E + i * 8) = *(u16 *)(a4 + 0x2);
        *(s16 *)(a0 + 0x90 + i * 8) = *(u16 *)(a4 + 0x4) + t;
    }

    *(s32 *)(a0 + 0xEC) = a3;
    *(s32 *)(a0 + 0xF0) = a6;
    *(u16 *)(a0 + 0x6) = a7;

    *(Vec8_80181CA4 *)(a0 + 0xF4) = *(Vec8_80181CA4 *)(a1 + 0x0);
    *(Vec8_80181CA4 *)(a0 + 0xFC) = *(Vec8_80181CA4 *)(a4 + 0x0);
}


#include "common.h"

/* engine_types.h:525 `OtBlk` VERBATIM (typedef struct { s32 a; s32 b[4]; } OtBlk;).  The real TU
 * reaches it through engine_core.h -> engine_types.h, so the bank driver strips this local copy;
 * match_one's standalone -Iinclude compile cannot see that header, hence the restatement.  Spelled
 * IDENTICALLY in every draft of this wave that touches D_800A651C (func_8017E4E0 / func_8017FB50 /
 * func_80181E08) so the merged TU ends with one declaration of the symbol (wave law 4).  The
 * array-of-struct form is load-bearing: the raw-word `extern s32 D_800A651C;` + &-arithmetic
 * spelling costs the %lo fold (lui $at/addu/lw %lo -> la + addu + lw) inside a loop. */

extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");


/* ov_SC06_025 : func_80181E08   (162 ins, byte-exact)
 *
 * Ring emitter for the entity at arg0.  Two 12-entry 8-byte vertex rings live at
 * arg0+0x2C (inner/"a") and arg0+0x8C (outer/"b"); the apex vertex is at arg0+0xF4.
 *
 *   loop 1 : 12 semi-transparent POLY_G4 (tag 0x08000000, code 0x3A, 0x24 bytes)
 *            bridging a[i],a[i+1],b[i],b[i+1]; the i==11 quad wraps to entry 0.
 *            Two colour words: arg0+0xEC -> rgb0/rgb1, arg0+0xF0 -> rgb2/rgb3.
 *   loop 2 : 12 semi-transparent POLY_G3 (tag 0x06000000, code 0x32, 0x1C bytes)
 *            fanning a[i], a[(i+1)%12] and the apex; all three rgb words come from
 *            func_80182090(arg0->0xEC, 0x2800).
 *
 * Each primitive is depth-sorted with func_801823D4(otz, -0x1A) and linked into the
 * live OT via D_800A651C[guess_g_DoubleBufferIndex].a + otz*4, then handed to func_8012E28C with the
 * s16 at arg0+6.
 */
void func_80181E08(s32 arg0) {
    /* --- packet layouts (word offsets verified against the target's sw/sb) ------ */
   /* 8-byte ring stride */

    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
    extern short guess_g_DoubleBufferIndex;      /* TU's own spelling (see line 2466/2820 of the TU) */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    V8_SC06_025_80181E08 *pa, *pb;
    Blk36_800296F8 *q;  /* POLY_G4 packet (tag, rgb0, xy0 .. rgb3, xy3) */
    S800D22E4 *t;
    s32 p;                        /* sp+0x28 : RotTransPers* `p`   out-param */
    s32 flag;                     /* sp+0x2C : RotTransPers* `flag` out-param */
    s32 i;
    s32 otz;
    s32 c;
    s32 c2;
    s32 col;
    s32 v0p, v1p, v2p, v3p;
    s32 *pp;                      /* &p    */
    s32 *pf;                      /* &flag */
    s32 zpush;

    func_8012E32C();
    pa = (V8_SC06_025_80181E08 *)(arg0 + 0x2C);
    pb = (V8_SC06_025_80181E08 *)(arg0 + 0x8C);
    i = 0;
    pp = &p;
    pf = &flag;
    zpush = ((Unkstruct_80181E08 *)arg0)->unk6;

    for (; i < 12; ) {
        q = (Blk36_800296F8 *)func_80010A08(0x24);
        c = ((Unkstruct_80181E08 *)arg0)->unkEC;
        q->unk0.v0.w[1] = q->unk0.v0.w[3] = c;          /* chained: stores 0xC then 0x4 */
        c2 = ((Unkstruct_80181E08 *)arg0)->unkF0;
        *((u8 *)q + 7) = 0x3A;
        q->unk0.v0.w[0] = 0x08000000;
        q->unk0.v0.w[5] = q->unk0.v0.w[7] = c2;         /* chained: stores 0x1C then 0x14 */
        if (i != 11) {
            v0p = (s32)pa;
            v1p = (s32)pa + 8;
            v2p = (s32)pb;
            v3p = (s32)pb + 8;
        } else {
            v0p = arg0 + 0x84;          /* a[11] */
            v1p = arg0 + 0x2C;          /* a[0]  */
            v2p = arg0 + 0xE4;          /* b[11] */
            v3p = arg0 + 0x8C;          /* b[0]  */
        }
        do {
            otz = RotTransPers4(v0p, v1p, v2p, v3p,
                            &q->unk0.v0.w[2], &q->unk0.v0.w[4], &q->unk0.v0.w[6], &q->unk0.v0.w[8], pp, pf);
        } while (0);  // !FAKE: do-while
        __asm__("" : "=r"(otz) : "0"(otz));  // !FAKE: launder — pass: 3.40 T11 crack G23; instrument: delever_search --try partial (29 tries) wall:combine-copy-merge
        otz = func_801823D4(otz, -0x1A);
        AddPrim(((s32)aOrderingTables[aD800B9A02].unk4.v0.org) + otz * 4, q);
        func_8012E28C(otz, zpush);
        i++;
        pa++;
        pb++;
    }

    col = func_80182090(((Unkstruct_80181E08 *)arg0)->unkEC, 0x2800);
    pa = (V8_SC06_025_80181E08 *)(arg0 + 0x2C);

    for (i = 0; i < 12; i++) {
        t = (S800D22E4 *)func_80010A08(0x1C);
        t->f4 = col;
        *((u8 *)t + 7) = 0x32;
        t->f14 = col;
        t->fC = col;
        t->f0 = 0x06000000;
        otz = RotTransPers((s32)&pa[i], (s32)&t->f8, &p, &flag);
        RotTransPers((s32)&pa[(i + 1) % 12], (s32)&t->f10, &p, &flag);
        RotTransPers(arg0 + 0xF4, (s32)&t->f18, &p, &flag);
        otz = func_801823D4(otz, -0x1A);
        AddPrim(((s32)aOrderingTables[aD800B9A02].unk4.v0.org) + otz * 4, t);
        func_8012E28C(otz, zpush);
    }
}


s32 func_80182090(s32 color, s32 mult) {
    s32 g = ((u32)color >> 8) & 0xFF;
    s32 r = color & 0xFF;
    s32 b = ((u32)color >> 16) & 0xFF;

    r = func_80182118(r, mult);
    g = func_80182118(g, mult);
    b = func_80182118(b, mult);
    return r | (g << 8) | (b << 16);
}


s32 func_80182118(s32 a0, s32 a1) {
    a0 = (a0 * a1) >> 12;
    if (a0 < 0) {
        a0 = 0;
    } else if (a0 >= 0x100) {
        a0 = 0xFF;
    }
    return a0;
}

void func_80182148(void) {
    guess_ZeroMemory(&D_801B1750, 0x400);
}

void func_80182170(void *a0)
{
    void *s0;
    s32 v1;

    s0 = a0;
    v1 = *(u16 *)((u8 *)s0 + 0x2);

    switch (v1) {
    case 0:
    case 1:
    case 2:
        return;

    case 3:
        func_8017DB6C(0);
        if (*(u16 *)((u8 *)s0 + 0x34) < 2) {
            func_80182268(-0x7000, 0x7000, -0x39, 0x230);
        } else {
            func_80182268(-0x10, 0x10, 0x1B0, 0x1CA);
        }
        return;

    case 4:
        func_80182268(-0x7000, 0x7000, 0x140, 0x230);
        return;

    case 5:
        func_80182268(-0x7000, 0x7000, 0x140, 0x230);
        return;

    case 6:
        func_80182268(-0x7000, 0x7000, -0x39, 0x230);
        return;

    case 7:
        func_80182268(-0x7000, 0x7000, -0x39, 0x230);
        return;

    case 8:
        func_80182268(-0x7000, 0x7000, -0x39, 0x3D0);
        return;
    }
}


#include "common.h"

extern s16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_80182268(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (guess_g_PlayerPosX < a0) {
        guess_g_PlayerPosX = a0;
    }
    if (a1 < guess_g_PlayerPosX) {
        guess_g_PlayerPosX = a1;
    }
    if (guess_g_PlayerPosZ < a2) {
        guess_g_PlayerPosZ = a2;
    }
    if (a3 < guess_g_PlayerPosZ) {
        guess_g_PlayerPosZ = a3;
    }
}

void func_801822F0(void)
{
    guess_SetPlayerHit(1, 0xC01A, 0, 0x5A, &D_80189514, &D_8018950C);
    D_80126B9A = 0;
}

extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_8018233C(s32 *a0)
{
    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }
    if (guess_g_PlayerPosZ >= -0x38) {
        return;
    }
    if ((s16)guess_g_PlayerPosY < -0x1B8) {
        return;
    }
    guess_SetPlayerHit(1, 0xC018, 0, 0x5A, &D_80189524, &D_8018951C);
    D_80126B9A = 0;
    a0[7] = 0x5A;
}


s32 func_801823D4(s32 param_1, s32 param_2)
{
    param_1 = param_1 + param_2;
    if (param_1 < 0) {
        param_1 = 0;
    } else if (0xfff < param_1) {
        param_1 = 0xfff;
    }
    return param_1;
}

#define SHARED_FN guess_CloseTextWindowIfOpen_2
#include "../shared/ov/cls_72ad176429c2.h"
#undef SHARED_FN

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    void func_80182448(void) {
        ((void (*)(void *))guess_ClearMoveVector)(&guess_g_PlayerActor);
    }


void func_80182470(void *a0) {
    extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    if (guess_g_PlayerPosZ >= 0xC0) {
        func_80180284(a0);
    }
}



extern s32 D_801270C8;

void func_801824A0(void) {
    D_801270C8 = 2;
}


#include "common.h"

/* func_801824B4 — 5-way state dispatch on the u16 state field at +0x34.
 *
 * SECOND-PASS KEY (what the first pass got wrong): the function is **void**,
 * and the `addiu $v0,$zero,-0x178` sitting in the dispatch's
 * `beq $v1,$v0,.L80182598` delay slot is NOT a default return value — it is
 * case 3's OWN compare constant, stolen from the head of the case-3 block by
 * the delay-slot filler (legal precisely because $v0 is dead on the
 * fall-through/default path of a void function).  Reading it as a return value
 * forces an s32 signature, which then costs `move v0,zero` on the early
 * return, `li v0,3` in case 3, and a re-materialized `li v0,-376` on the
 * (unreachable) v1<2 dispatch corner — the first pass's 7 residuals, all three
 * sub-classes at once.  Corollary worth banking: a constant materialized in a
 * dispatch-tree delay slot may belong to the BRANCH TARGET, not the fallthrough.
 *
 * Second tell in the same vein: `addu $a0,$s0,$zero` in `jal func_80178970`'s
 * own delay slot cannot be a hoisted argument for the *later* func_80178D18
 * call ($a0 is caller-saved and the intervening call clobbers it) — so
 * func_80178970 genuinely TAKES the object pointer.  The TU declares it
 * `extern int func_80178970(Unkstruct_801202A0 *);` (line 2536), so the arity is recovered by
 * a cast at the use site, exactly as this TU's own func_801846F4 (line 4716)
 * does for func_80178D18.
 *
 * Declarations (law 2 — copied verbatim from this TU where they exist):
 *   guess_SetGameFlag @ 503, guess_TestGameFlag @ 65, func_8016F388 @ 1955,
 *   func_80178970 @ 2536, func_80178B18 @ 2537, func_80178D18 @ 2544,
 *   guess_g_PlayerPosY @ 1792 (`extern u16`, cast to s16 at the single use so the
 *   lhu+sext folds to a bare `lh`), func_80181C74 defined @ 3724.
 *   func_80180300 is INCLUDE_ASM'd @ 3587 with no decl — fleet-unanimous
 *   `void func_80180300(void *a0)` adopted.  D_801270CC: fleet `extern s32`.
 *   D_80188D50 / D_801A249C are address-of-only opaques with no decl in this
 *   TU — declared in this TU's own local style (cf. D_801B1750 @ 3744:
 *   `extern s32 D_x;` + `&D_x`).
 *
 * Verified: match_one MATCH (68 ins), and the whole TU re-compiles clean with
 * this body substituted for the INCLUDE_ASM (no redeclaration conflicts).
 */

extern s32 guess_TestGameFlag(s32 arg);

void func_801824B4(void *a0)
{
    void *s0;
    s32 v1;

    s0 = a0;
    v1 = ((Unkstruct_801202A0 *)s0)->unk34; /* state */

    switch (v1) {
    case 0:
        func_80178B18(s0, &D_80188D50);

        /* tail duplicated in case 0 and case 1; cross_jump merges the two
         * scheduled suffixes into the single physical block .L80182564 (§193-C
         * — suffix-only merge, so it must be written at the END of both arms) */
        func_8016F388();
        ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        return;

    case 1:
        if ((guess_TestGameFlag(0x11E) & 0xFF) != 0) {
            guess_SetGameFlag(0x11E, 0);
            func_80181C74((s32 *)s0, (s32)&D_801A249C);
        }

        if (func_80178970(s0) == 0) {
            return;
        }
        ((void (*)(void *))func_80178D18)(s0);

        func_8016F388();
        ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        return;

    case 2:
        /* cse substitutes the case-equality register for the literal 2, so the
         * store is `sw $v1, %lo(D_801270CC)($at)` with no `li` */
        D_801270CC = v1;
        func_80180300(s0);
        return;

    case 3:
        if ((s16)guess_g_PlayerPosY != -0x178) {
            ((Unkstruct_801202A0 *)s0)->unk34 = 0;
        }
        return;
    }
}


s32 func_801825C4(s32 *a0) {
        return *(u16 *)((s32)a0 + 0x2) != 0x3;
    }



s32 func_801825D8(s32 *a0) {
        return *(u16 *)((s32)a0 + 0x2) != 0x4;
    }


extern s32 guess_TestGameFlag(s32 arg);
extern s32 D_801270C8;

void func_801825EC(s32 param_1)
{
    u16 var;

    if ((guess_TestGameFlag(0x120) & 0xFF) != 0) {
        guess_SetGameFlag(0x120, 0);
        guess_StartActorSequence(param_1, &D_801A249C);
    }

    if (guess_GetTextWindowResult(D_801B1B54) != 0) {
        func_80174714();
        guess_CloseTextWindowIfOpen_2(D_801B1B54);
        ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
        guess_SetObjectPosAndYaw(param_1, (s32)&D_801889F8);
        guess_StartActorSequence(param_1, &D_801A08B4);
        CAST_ALIAS(s32, param_1, 0x1C) = 0x3C;
        var = (*(u16 *)&D_801B1714);
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        CAST_WIDTH(u16, param_1, 0xDC) = 0;
        *(u16 *)(param_1 + 0xDE) = 0;
        D_801B1708 = 0;
        D_801B1724 = 0;
        D_801B1744 = 1;
        D_801B1710 = var + 1;
        if (D_801B1710 >= 4) {
            func_80180D84((void *)param_1);
        } else {
            func_80178B18(param_1, &D_80188E40);
            func_8016F388();
            D_801270C8 = 2;
        }
    }
}

extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 D_801270C8;

void func_80182720(s32 arg0) {
    u16 var;

    switch (((Unkstruct_801202A0 *)arg0)->unk34) {
    case 0:
        if (guess_TickWaitTimer(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
        }
        break;
    case 1:
        if (guess_g_PlayerPosZ >= 0xC0) {
            ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
            guess_SetObjectPosAndYaw(arg0, (s32)&D_801889F8);
            guess_StartActorSequence(arg0, &D_801A08B4);
            CAST_ALIAS(s32, arg0, 0x1C) = 0x3C;
            var = (*(u16 *)&D_801B1714);
            ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
            CAST_WIDTH(u16, arg0, 0xDC) = 0;
            *(u16 *)(arg0 + 0xDE) = 0;
            D_801B1708 = 0;
            D_801B1724 = 0;
            D_801B1744 = 1;
            D_801B1710 = var + 1;
            if (D_801B1710 >= 4) {
                func_80180D84((void *)arg0);
            } else {
                func_80178B18(arg0, &D_80188E40);
                func_8016F388();
                D_801270C8 = 2;
            }
        }
        break;
    }
}


void func_80182850(s32 *a0) {
    s32 v0;

    guess_UpdateActorModelMatrix((s32)a0);
    func_8012B200(a0);
    guess_SetLocalVelocity((s32)a0, (s32)&D_80188EE4);
    v0 = D_80188EF0;
    a0[7] = 0;
    a0[18] = v0;
}

void func_801828A0(s32 a0) {
    s32 s0;
    s32 sum;
    s32 x;

    s0 = a0;
    guess_ApplyAccelAndVelocity(s0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u += D_80188EF4;
    sum = ((Unkstruct_801202A0 *)s0)->unk1C + 4;
    x = ((Unkstruct_801202A0 *)s0)->unk1C = sum;
    if (x >= 0x100) {
        x = 0xFF;
    }
    func_80015D4C(-0xA0, -0x78, 0x140, 0xF0, x, x, x, 0x20, 1);
}


s32 func_80182938(u8 *param_1)
{
    *(u16 *)(*(u8 **)(param_1 + 0x20) + 0x10) = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0xFF;
    return 0xFF;
}


void func_80182950(u8 *param_1)
{
    s32 x;

    x = ((Unkstruct_801202A0 *)param_1)->unk1C - 0x10;
    ((Unkstruct_801202A0 *)param_1)->unk1C = x;
    if (x < 0) {
        x = 0;
    }
    x &= 0xFF;
    func_80015D4C(-0xA0, -0x78, 0x140, 0xF0, x, x, x, 0x20, 1);
}

void func_801829B4(void *a0)
{
    void *s0;
    s32 v1;

    s0 = a0;
    v1 = ((Unkstruct_801202A0 *)s0)->unk34;

    switch (v1) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        return;

    case 1:
        if (func_80178970(s0) == 0) {
            return;
        }
        ((void (*)(void *))func_80178D18)(s0);

        ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        return;

    case 2:
        func_8017DB6C(1);
        ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        return;

    case 3:
        func_8017DB6C(1);
        D_801B173C = 1;
        return;
    }
}

void func_80182A78(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, D_801889F4[((Unkstruct_801202A0 *)a0)->unk70]);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0x1000;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
    func_8017ADE8(1);
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801889F8);
    guess_StartActorSequence((s32)a0, &D_801A01A4);
}


#include "common.h"

void func_80182B44(void *a0) {
    u16 vec[4];
    s32 rec;

    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
        vec[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        vec[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        vec[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        func_801818D8(vec, 0x28, ((Unkstruct_801202A0 *)a0)->unk1C,
                      D_8018907C[((Unkstruct_801202A0 *)a0)->unk70]);
    }
    rec = func_8012E544(0x2CD);
    if ((rec != 0) && (CAST_SIGN(u16, rec, 2) >= 8)) {
        guess_HideObjectModel(a0);
    }
}

void func_80182BE8(void *a0)
{
    s32 iVar2;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(iVar2, D_80189044[((Unkstruct_801202A0 *)a0)->unk70]);

    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189054[((Unkstruct_801202A0 *)a0)->unk70 * 8]);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0;
}


#include "common.h"

void func_80182C74(void *arg0) {
    s32 s0;
    u16 sp10[3];

    s0 = (s32)arg0;
    if (D_801B171C != 0) {
        if (func_80181C1C((s16 *)s0) < 0xC41) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 10;
            D_801B1720 = CAST_SIGN(u16, s0, 0x70);
            if (func_80180EE8() != 0) {
                func_8012E688(s0, D_801890C4[((Unkstruct_801202A0 *)s0)->unk70], 0);
            }
        }
    }
    if (((Unkstruct_801202A0 *)s0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)s0)->unk1C -= 1;
        sp10[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
        func_801818D8(sp10, 0x30, ((Unkstruct_801202A0 *)s0)->unk1C, ((s32 *)D_8018907C)[((Unkstruct_801202A0 *)s0)->unk70]);
    }
}

void func_80182D4C(void *a0)
{
    s32 v0;
    s32 v1;
    s16 v;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, ((s32 *)D_80189094)[((Unkstruct_801202A0 *)a0)->unk70]);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(v1 + 0x4) |= 0x8000;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x2C) |= 0x10;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x1C) = 0xC00;
    *(u16 *)(v1 + 0x1A) = 0xC00;
    *(u16 *)(v1 + 0x18) = 0xC00;

    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    v = ((Unkstruct_801202A0 *)a0)->unk70;
    guess_SetObjectPosAndYaw((s32)a0, (s32)D_801890A4 + (v << 3));

    ((Unkstruct_801202A0 *)a0)->unk1C = 0;
}

s32 func_80182E14(void *a0)
{
    s32 s0;
    u16 v0;
    s16 t;

    s0 = (s32)a0;
    v0 = *(u16 *)(s0 + 0x34);
    if (v0 == 0) goto body0;
    if (v0 == 1) goto body1;
    return 0;

body0:
    v0 = *(u16 *)(s0 + 0xFC) + 0x40;
    *(u16 *)(s0 + 0xFC) = v0;
    if ((s16)v0 >= 0x400) {
        D_80126B60 -= 0x80000;
        *(u16 *)(s0 + 0x34) += 1;
    }
    *(s32 *)(s0 + 0x8) -= (0x1000 - rcos(*(s16 *)(s0 + 0xFC))) << 7;
    goto ret0;

body1:
    t = *(s16 *)(s0 + 0xA);
    if (t >= -0x300) goto tminus8;
    *(s16 *)(s0 + 0xA) = -0x300;
    return 1;

tminus8:
    *(s16 *)(s0 + 0xA) = t - 8;

ret0:
    return 0;
}

    void func_80182EFC(void) {
        guess_RequestSound(0xC0E, 0);
    }

void func_80182F20(void) {
    s32 x;
    x = D_801B1748;
    x = x + 4;
    if (x >= 0x100) {
        x = 0xFF;
    }
    func_80015D4C(-0xA0, -0x78, 0x140, 0xF0, x, x, x, 0x20, 2);
    D_801B1748 = x;
}

void func_80182F98(void) {
    s32 x;
    x = D_801B174C;
    x = x - 3;
    if (x < 0) {
        x = 0;
    }
    func_80015D4C(-0xA0, -0x78, 0x140, 0xF0, x, x, x, 0x20, 2);
    D_801B174C = x;
}


void func_8018300C(void) {
    extern Unkstruct_80181E08 aD801B12F0[4] __asm__("D_801B12F0");
    s32 rec;

    rec = func_8012E544(0x2CD);
    if (rec != 0) {
        guess_SetObjectPosAndYaw(rec, (s32)D_80188EDC);
        guess_ZeroMemory(aD801B12F0, 0x410);
        D_801B12F0[0].unk0 = 2;
        D_801B12F8[0].unk0 = 0;
    }
}

    void func_80183068(void) {
        ((void (*)(void *))func_800D1724)(&D_801886A4);
    }


#include "common.h"

void func_80183090(void) {
    s32 v0;
    v0 = func_8012E544(0x2CD);
    if (v0 != 0) {
        guess_StartActorSequence(v0, D_801A538C);
    }
}

void func_801830C8(void) {
    s32 v0;
    v0 = func_8012E544(0x2CD);
    if (v0 != 0) {
        guess_StartActorSequence(v0, D_801A5CB4);
    }
}

void func_80183100(void) {
    s32 v0;
    v0 = func_8012E544(0x2CD);
    if (v0 != 0) {
        guess_StartActorSequence(v0, D_801A6584);
    }
}


#include "common.h"

void func_80183138(void *a0) {
    s32 v0;
    s32 v1;
    s16 v;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (guess_InitActorModel((s32)a0, (s32)D_80189254) == 0) {
        return;
    }

    func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_8019A6B0);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x2C) |= 0x10;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(v1 + 0x4) |= 0x8040;

    ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4 = -1;
    ((Unkstruct_801202A0 *)a0)->extE.kSC06_025_8018129C.unkAE = -1;
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    v = ((Unkstruct_801202A0 *)a0)->unk70;

    guess_SetObjectPosAndYaw((s32)a0, (s32)D_801892A4 + (v << 3));

    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    guess_StartActorSequence((s32)a0, D_80189294);

    ((Unkstruct_801202A0 *)a0)->unk1C = 0xA;
}

void func_80183228(void *a0) {
    u16 *v0;

    v0 = *(u16 **)((s32)a0 + 0x20);
    ((RenderHead *)v0)->unk18.w.unk1C.u = 0xC00;
    ((RenderHead *)v0)->unk18.w.unk1A.u = 0xC00;
    ((RenderHead *)v0)->unk18.w.unk18.u = 0xC00;
    if (((s32 (*)(s32))func_8012BE54)(a0) < 0x6401) {
        func_80178B18(a0, &D_801892CC);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        guess_RequestSound(0xB01, 0);
    }
}


void func_80183298(void *a0)
{

    void *s0;
    u16 state;

    s0 = a0;

    if (func_8012E544(0x2CD) == 0) {
        return;
    }

    state = *(u16 *)((u8 *)s0 + 0x34);

    switch (state) {
    case 0:
        func_80178970(s0);
        break;

    case 1:
        if (func_80178970(s0) == 0) {
            break;
        }
        ((void (*)(void *))func_80178D18)(s0);
        *(u16 *)((u8 *)s0 + 0x2) = 3;
        guess_RequestSound(0xB02, 0);
        break;
    }
}


#define SHARED_FN func_80183328
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

void func_80183330(void *a0)
{
    s32 iVar2;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(iVar2, D_801893AC[((Unkstruct_801202A0 *)a0)->unk70]);

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xC00;
    ((Unkstruct_801202A0 *)a0)->unk58 = ((s32)&D_801893C4 | 0x40000000);
    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801893B4[((Unkstruct_801202A0 *)a0)->unk70 * 8]);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
}

void func_801833E8(void *a1) {
    if (*(s32 *)((s32)a1 + 0xDC) < D_80189420[*(s16 *)((s32)a1 + 0x70)]) {
        *(s32 *)((s32)a1 + 0xDC) = *(s32 *)((s32)a1 + 0xDC) + 0xC0000;
    }
    if (*(s32 *)((s32)a1 + 0xDC) > D_80189420[*(s16 *)((s32)a1 + 0x70)]) {
        *(s32 *)((s32)a1 + 0xDC) = D_80189420[*(s16 *)((s32)a1 + 0x70)];
    }
    {
        void *prim = *(void **)((s32)a1 + 0x20);
        *(u16 *)((s32)prim + 0x14) = *(u16 *)((s32)prim + 0x14) + *(u16 *)((s32)a1 + 0xDE);
    }
    if (*(s16 *)((s32)a1 + 0xFC) != 0) {
        func_801814C4(a1);
    }
}

void func_80183490(s32 arg0) {
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    s32 v1;
    register s32 a1 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    s32 h;

    v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    v1 = -0x80000;
    v0 = v0 + v1;
    v1 = -0x2800000;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = v0;
    if (v0 < v1) {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = v1;
    }

    v0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    a1 = *(u16 *)(arg0 + 0xDE);
    v1 = *(u16 *)(v0 + 0x14);
    v1 = v1 + a1;
    *(u16 *)(v0 + 0x14) = v1;

    func_80181514((void *)arg0);

    if (guess_TickWaitTimer(arg0) != 0) {
        h = ((Unkstruct_801202A0 *)arg0)->unk70;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
        v0 = (s32)D_80189408;
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
        h = h << 3;
        guess_SetObjectPosAndYaw(arg0, (s32)&D_80189408[h]);
    }
}

void func_80183528(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, D_801893FC[((Unkstruct_801202A0 *)a0)->unk70]);
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    guess_SetObjectPosAndYaw((s32)a0, (s32)D_80189408 + (((Unkstruct_801202A0 *)a0)->unk70 << 3));
}

void func_801835B0(s32 *a0)
{
    if (D_801270CC == 2) {
        KR_AS(void, guess_ShowObjectModel)();
        func_8018233C(a0);
    } else {
        guess_HideObjectModel((u8 *)a0);
    }
}

void func_80183604(void *a0) {
    s32 v0;
    s32 v1;
    s32 v2;
    s16 v;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObjectKind3(v0, (s32)&D_80189438);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x2C) |= 0x10;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x1C) = 0x6000;
    *(u16 *)(v1 + 0x1A) = 0x6000;
    *(u16 *)(v1 + 0x18) = 0x6000;

    v2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(v2 + 0x4) |= 0x50000000;

    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    v = ((Unkstruct_801202A0 *)a0)->unk70;
    guess_SetObjectPosAndYaw((s32)a0, (s32)D_801894E0 + (v << 3));

    guess_StartActorSequence((s32)a0, D_80189498);

    ((Unkstruct_801202A0 *)a0)->unk1C = 0;
}

#define SHARED_FN func_801836CC
#define SHARED_SLOT D_801AD9E4
#define SHARED_SLOT_B D_801ADA0C
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_80183724(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_80183774(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_80183774(s32 a0)
{
    s32 s0 = a0;
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(s0);
    ((void (*)(s32, s32))guess_SetAnimScript)(s0, (s32)D_801AD9EC);
    ((void (*)(s32))func_80149020)(s0);
    *(u8 *)(s0 + 0xDE) = 0x1E;
    *(u8 *)(s0 + 0xDF) = 0;
    func_80183988();
    ((void (*)(s32))func_80172630)(s0);
    ((void (*)(s32))guess_NextStep)(s0);
}



/* func_801837E0 @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_801837E0 --binary ov_SC02_016 \
 *         --src scratch:wave-s40/ov_SC02_016/func_801837E0.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_80183934 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_801839AC` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
 * stub for this function) — a simple "find a free slot, mark it used" scan
 * returning the slot index or -1.
 *
 * Body shape (byte-confirmed against the .s, no residual after first draft):
 *   guess_CopyVec3HighHalves(a0+4, buf)     -- fills a 3-short (SVECTOR-shaped) local from
 *                                    the actor's position substruct at a0+4; this
 *                                    exact `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);`
 *                                    idiom is the established fleet form (see
 *                                    engine_core.h DEFINE_func_8014A380/8016D778/
 *                                    8017C908 dedup macros).
 *   buf[1] -= 0x40                -- immediately after the call. The readback here
 *                                    is `lhu` (not `lh`) even though buf is a SIGNED
 *                                    s16 array: gcc-2.7.2 always emits `lhu` for a
 *                                    plain HImode load that feeds straight into an
 *                                    `sh` store (cookbook: "It does NOT cost you the
 *                                    lhu on readback" bullet, P30 wave 4). No cast
 *                                    needed, no separate unsigned local needed.
 *   do { ... } while (++i < 3)    -- the asm has NO initial top-of-loop test before
 *                                    label .L80182318 (s3=0 set, then falls straight
 *                                    into the body) -- a genuine do-while in the
 *                                    source, not a for-loop gcc happened to rotate.
 *   if (func_801839AC() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
 *      - the three back-to-back `rand()` calls assign straight to 3 locals in
 *        source order; gcc's own delay-slot filler moves each captured value into
 *        a callee-saved reg ($s0/$s1) via the NEXT call's branch-delay slot
 *        (standard call-crossing-value idiom, cookbook "ORDER" register-allocation
 *        entry) -- no manual reordering needed, plain sequential C reproduces it.
 *      - the final random offset is computed into a **s16 local** (not s32): the
 *        assignment truncates+sign-extends via `sll/sra` in-register (matches the
 *        target's `sll $s0,$s0,16 / sra $s0,$s0,16` with NO memory round-trip,
 *        because the s16 value is used immediately as a call argument rather than
 *        stored to a separate memory slot).
 *   cnt = *(u8*)(a0+0xDE); *(u8*)(a0+0xDE) = cnt + 0xff; if (cnt == 0) { ... } else { ... }
 *      - `lbu` (not `lb`) for the read: the "feeds only a truncated store + an
 *        equality-to-zero test" idiom, so either signedness of the C type reads
 *        identically; u8 chosen to match the common counter-byte convention used
 *        elsewhere in this TU.
 *      - THE ONE non-obvious lever: write the decrement as `cnt + 0xff`, not
 *        `cnt - 1`. Both are mathematically identical mod 256 (only the low byte
 *        survives the `sb`), and both compile to a single `addiu`, but gcc-2.7.2
 *        picks a DIFFERENT immediate encoding for each source spelling: `cnt - 1`
 *        emits `addiu $v0,$v1,-1` (imm 0xFFFF, sign-extended -1); `cnt + 0xff`
 *        emits `addiu $v0,$v1,0xFF` (imm 0x00FF, the literal as typed) — which is
 *        what the target has. Confirmed the signedness of `cnt` (s8 vs u8) makes
 *        no difference here; the literal's own spelling is the lever. New
 *        cookbook idiom candidate (not in §31 as of this match).
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801837E0(s32 param_1)
{
    s16 buf[4];
    s32 i;
    s32 iVar1;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    i = 0;
    do {
        iVar1 = func_801839AC();
        if (iVar1 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], iVar1, 0);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 0);
        }
        i++;
    } while (i < 3);

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_80183934(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_80183934 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_80183934  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_80183934
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_80183988(void)
{
    s32 i = 19;
    u8 *p = &D_801B1BE3;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_801839AC(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801B1BD0;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}

#define SHARED_FN func_801839F0
#define SHARED_SLOT D_801ADA18
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801B1BE4 + idx*0x40 (materialize form, arg to callees).

void func_80183A2C(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801B1BE4 + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_80183C20)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_80183BF0)(param_1);
    }
}

void func_80183B78(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801B1BE4 + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_80183C34(a0, table_base) == 0) {
            return;
        }
    }

    func_80183BF0(a0);
}

void func_80183BF0(s32 *param_1)
{

    D_801B1BD0[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_80183C20
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_80183C34 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_80183C34(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_80183C34(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}

#define SHARED_FN func_80183C9C
#define SHARED_SLOT D_801ADA50
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80183CD8
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_80183D24(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_80183D74(param);
    }
}


#define SHARED_FN func_80183D6C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80183D74(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_801ADA48[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_801ADA64[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_80183ED8(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @stuck: none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

/* GTE VARIANT `gte_rtv0tr_m`: memory beyond Sony's `gte_rtv0tr` — a scheduling steer, its uses are marked (P36 T5) */


void func_80183ED8(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801B20E4[0];
    if (CAST_SIGN(s16, a, 0x12) == 0) {
        D_801B2114 = 0x50000000;
        D_801B210C = 0;
        D_801B210D = 0;
        D_801B210E = 0;
        D_801B2110 = 0;
        D_801B2111 = 0;
        D_801B2112 = 0;
    }
    D_801B2104 = h[0];
    D_801B2108 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (((Unkstruct_8011D030 *)a)->unk10.i.hi.u & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}

#define SHARED_FN func_80184254
#define SHARED_SLOT D_801ADAC8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_80184290(s32 *a0) {
        func_801842C0(a0);
        ((s32 (*)(s32))guess_NextStep)((s32)a0);
    }

void func_801842C0(s32 a0) {
    guess_StartPadVibration(&D_80062C14);
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s = 0x800;
    guess_SetAnimScript((s32 *)a0, (s32)&D_801ADA84);
    func_80146DE8((s32 *)a0, 0, 0, 0x180000);
    guess_SetVertSpeed((s32 *)a0, 0);
    func_80149020((s32 *)a0);
    guess_NextStep((void *)a0);
}

void func_80184340(s32 *a0) {
    s32 pad[8];
    func_80149020(a0);
    guess_SetVelocityFromMoveVector((s32)a0);
    guess_ApplyVelocity(a0);
    guess_AddVertSpeed((s32)a0, 0x18000);
    guess_ApplyVertSpeed((s32)a0);
    if (!(guess_g_FrameCounter & 1)) {
        guess_SpawnSmallObjectType2((s32)a0, 2);
    }
    func_801535F4(a0);
    if (((Unkstruct_80126B58 *)a0)->unkC.i.hi.s < -0x38) {
        ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = -0x38;
        guess_NextStep(a0);
    }
}

void func_801843D8(void *a0) {
    func_80184410(a0);
    ((s32 (*)(Unkstruct_80126B58 *))func_80159B3C)((Unkstruct_80126B58 *)a0);
    ((void (*)(void *))func_80165718)(a0);
}

void func_80184410(s32 a0)
{
    s32 buf[2];

    ((void (*)(s32))func_80151664)(a0);
    guess_CopyVec3HighHalves(a0 + 4, buf);
    guess_SetPlayerHit(1, 0xC018, *(s16 *)(*(s32 *)(a0 + 0x20) + 0x12), 0x5A, buf, buf);
}

#define SHARED_FN func_80184468
#define SHARED_SLOT D_801AE188
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_801844A4(void *a0) {

    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801ADE78);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801ADEE0[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80184B50);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70 = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_StartActorSequence((s32)a0, engData_8017EF34);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}




#define SHARED_FN func_80184578
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#define SHARED_FN func_801845A0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_801845A8(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801AE0C4 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801AE0AC = 0;
                D_801AE0B0 = D_801AE028[v0];
            } else {
                D_801AE0B0 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801AE028[v0], 1);
                D_801AE0AC = 2;
            }
        } else {
            D_801AE0C4 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801AE0AC = 0;
            D_801AE0B0 = D_801ADFA4[v0];
        }

        func_80178CBC(a0, &D_801AE0D8);
    } else {
        p = &D_801AE144;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC(a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    ((Unkstruct_801202A0 *)a0)->unk70 |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_801846F4(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC(arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801ADEE0[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801ADEE0[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_801848F8() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70 &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    }
}

#define SHARED_FN func_80184814
#include "../shared/ov/cls_d43aa6bd9c33.h"
#undef SHARED_FN


#define SHARED_FN func_80184840
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80184850
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80184860(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801ADEE0[idx], 1);
}

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
#define SHARED_FN func_801848A0
#include "../shared/ov/cls_7d0cdae03069.h"
#undef SHARED_FN

#define SHARED_FN func_801848D4
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_801848F8(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801ADEE0[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

#define SHARED_FN func_8018495C
#define SHARED_SLOT D_801AE1B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80184998(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801ADEAC) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801AE870);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801AE650);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_80184A20(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h != (s16)((Unkstruct_801202A0 *)a0)->unk64->unk36) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_801AE660);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_801AE768);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8C00;
    }
}



/* func_80184AE0 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801AE870, else
 * D_801AE650), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801AE870 / D_801AE650)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_80184AE0(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 1) {
            guess_StartActorSequence((s32)a0, D_801AE870);
        } else {
            guess_StartActorSequence((s32)a0, D_801AE650);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8(void);

s32 aF8018A224(void *) __asm__("func_80184B50");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801AE1A0, sv0, &flag);
    RotTransSV(D_801AE1A0 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2 = 3;
    func_80178BF8();
    return (s32)func_80172710;
}






