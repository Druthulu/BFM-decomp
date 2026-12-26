#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_029.h"


typedef void (*Handler)(struct Entry_8016E95C *);
          /* 0x08 */
          /* 0x10 */
 /* 0x20 */
           /* 0x38 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void ApplyMatrixSV(void *m, void *vin, void *vout);
extern u8 D_80187B3C[];

void func_80186A34(s32 arg0)
{

    Mtx32_80186A34 m;
    s32 *p;

    func_80186F9C(arg0, (s32)&D_801C9234, 0);
    guess_StartActorSequence(arg0, D_801C9268);
    guess_UpdateActorModelMatrix(arg0);

    m = D_800AE620;
    RotMatrixY((func_8012B864(arg0) + 0x800) & 0xFFF, &m);

    switch (CAST_WIDTH(u16, arg0, 0x5E) - 1) {
    case 7:
        p = D_801C92BC;
        break;
    case 4:
    case 28:
    case 31:
        p = D_801C92CC;
        break;
    case 0: case 1: case 2: case 3: case 5: case 6: case 8: case 9:
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
    case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25:
    case 26: case 27: case 29: case 30: case 32: case 33: case 34: case 35:
    case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43:
    case 44: case 45: case 46: case 47: case 48: case 49:
        p = D_801C92AC;
        break;
    default:
        p = D_801C92AC;
        break;
    }

    ApplyMatrixLV((s32)&m, (s32)p, arg0 + 0x10);

    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
}


#include "common.h"

void func_80186B4C(s32 a0) {
    s32 s0;
    s32 s1;
    s32 v0;
    s32 v1;
    s32 t;
    s32 p;
    s32 q;

    s0 = a0;
    v1 = ((Unkstruct_801202A0 *)s0)->unk34.u;
    s1 = 0;

    switch (v1) {
    case 0:
        t = ((Unkstruct_801202A0 *)s0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = t;
        if (t >= 0x29) {
            goto timeout;
        }
        q = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk10.u -= 0x100;
        s1 = ((s32 (*)(s32, s32))func_8012CC64)(s0, (s32)&D_801C92DC);
        if (s1 & 0x2000) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xF;
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u = 0;
        }
        break;

    case 1:
        s1 = ((s32 (*)(s32))func_8012CBA4)(s0);
        if (!(s1 & 0x2000)) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
            guess_ClearVelocityAndSetGravity(s0);
            break;
        }
        v0 = guess_TickWaitTimer(s0);
        goto merge2;

    case 2:
        t = ((Unkstruct_801202A0 *)s0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = t;
        if (t >= 0x29) {
timeout:
            func_80131E00(s0, 0xD);
            break;
        }
        s1 = ((s32 (*)(s32))func_8012CBCC)(s0);
        v0 = s1 & 0x2000;
merge2:
        if (v0) {
            p = ((Unkstruct_801202A0 *)s0)->unk20.p;
            ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = 0;
            CAST_WIDTH(s16, s0, 0x5E) = 0;
            func_80186D90(s0);
        }
        break;
    }

    ((void (*)(s32))func_8013240C)((s32)&D_801D98C8);
    if ((s1 & 0xFF) == 2) {
        func_80131E00(s0, 0x12);
    }
}

void func_80186CE4(s32 a0) {
    func_80132288(&D_801D98C8, &D_801C920C, D_801CA0A0);
    func_80186ECC(a0, 1);
}

#define SHARED_FN func_80186D34
#include "../shared/ov/cls_a8594e557ee5.h"
#undef SHARED_FN

void func_80186D5C(void)
{

  int new_var;
  func_80186F9C(new_var, (s32) (&D_801C9234), 0);
  new_var = 0xA74;
  guess_RequestSound(0xA74, 0);
 dummy_label_648936: ;
}


void func_80186D90(s32 a0) {
    extern u8 D_80187B3C[];
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_StartActorSequence(a0, D_80187B3C);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    *(s16 *)(a0 + 0xEA) = 0;
}


#include "common.h"

s32 func_80186DD4(s32 a0) {
    s32 s0;
    s32 t;

    s0 = a0;
    if (CAST_WIDTH(s16, s0, 0xE8) == 0) {
        a0 = ((s32 (*)(s32))func_8012CBA4)(a0);
        if ((a0 & 0xFF) == 2) {
            func_80131E00(s0, 0x12);
            return -1;
        }
        if (!(a0 & 0x2000)) {
            func_8012ADE4(s0);
            *(s16 *)(s0 + 0xEA) = 2;
            return 0;
        }
        if (a0 & 0x4000) {
            func_8012ADE4(s0);
            *(s16 *)(s0 + 0xEA) = 1;
            return 0;
        }
        if (a0 & 0x8000) {
            *(s16 *)(s0 + 0xEA) = 1;
            return 0;
        }
        *(s16 *)(s0 + 0xEA) = 0;
        return 1;
    }

    a0 = func_8012CBCC(s0);
    if (!(a0 & 0x2000)) {
        t = CAST_WIDTH(u16, s0, 0xE8) + 1;
        CAST_WIDTH(u16, s0, 0xE8) = t;
        if ((s16)t >= 0x5A) {
            return -1;
        }
    }
    CAST_WIDTH(u16, s0, 0xE8) = 0;
    return 1;
}


extern s32 func_80186ECC_def(s32 a0, s32 a1) __asm__("func_80186ECC");

s32 func_80186ECC_def(s32 a0, s32 a1) {
    s32 ptr;

    if (a1 & 1) {
        if ((CAST_NONSTRUCT(u16, a0, 0xDC) & 2) == 0) {
            return 1;
        }
        ptr = (s32)&D_801CA248;
    } else if (a1 & 2) {
        if ((CAST_NONSTRUCT(u16, a0, 0xDC) & 1) == 0) {
            return 1;
        }
        ptr = (s32)&D_801CA418;
    } else {
        return 1;
    }
    guess_AllocRenderWorkRecord(ptr);
    CAST_NONSTRUCT(u16, a0, 0xDC) = a1;
    return 0;
}

#define SHARED_FN func_80186F60
#include "../shared/ov/cls_01f5b7361985.h"
#undef SHARED_FN


#include "common.h"

void func_80186F9C(s32 a0, s32 a1, s32 a2) {
    s32 s1 = a0;
    s32 s0;
    s32 s2 = a2;
    s32 p;

    s0 = a1;

    guess_ClearVelocityAndSetGravity(s1);
    func_80132288(&D_801D98C8, (s32 *)s0, D_801CA0A0);
    s0 = 1;
    if (CAST_WIDTH(u16, s1, 0xDC) & 2) {
        guess_AllocRenderWorkRecord((s32)&D_801CA248);
        CAST_WIDTH(u16, s1, 0xDC) = s0;
    }
    ((Unkstruct_801202A0 *)s1)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_801202A0 *)s1)->unk1C.s = s2;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s1 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)s1)->unk5C.h.unk62 + 0x800) & 0xFFF;
    p = ((Unkstruct_801202A0 *)s1)->unk20.p;
    *(s16 *)(p + 0x14) = 0;
    *(s16 *)(p + 0x10) = 0;
}

#define SHARED_FN func_80187050
#include "../shared/ov/cls_a43335e76e75.h"
#undef SHARED_FN

#define SHARED_FN func_801870B8
#include "../shared/ov/cls_2baade5fdce2.h"
#undef SHARED_FN


    

/* match_one's standalone common.h does not reach src/shared/engine_types.h, where the
 * real TU's Blk20 { s32 w[8]; } and Vec32 { s32 vx, vy, vz, pad; } live. Local copies here;
 * integrator may drop these and reuse the TU's own (engine_types.h:472, :1098). */

s32 func_80187118(s32 a0, s32 a1)
{

    u32 pos[3];
    Vec32_80188AF4 out;
    u8 rotIn[8];
    u8 rotOut[8];
    Blk20_80188AF4 m;

    m = D_800AE620;
    RotMatrixY(func_8012B864(a0), &m);
    ApplyMatrixLV((s32)&m, a1, (s32)&out);

    pos[0] = CAST_WIDTH(s32, a0, 0x4) + out.a;
    pos[1] = CAST_WIDTH(s32, a0, 0x8) + out.b;
    pos[2] = CAST_WIDTH(s32, a0, 0xC) + out.c;

    {
        u16 rix;
        u16 roy;
        u16 roz;
        u16 riz;

        rix = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
        roy = *((u16 *)&pos[1] + 1);
        roz = *((u16 *)&pos[2] + 1);
        *(u16 *)(rotIn + 0) = rix;
        *(u16 *)(rotIn + 2) = CAST_ALIAS(u16, a0, 0x3E);
        riz = CAST_ALIAS(u16, a0, 0x42);
        *(u16 *)(rotOut + 0) = *((u16 *)&pos[0] + 1);
        *(u16 *)(rotOut + 2) = roy;
        *(u16 *)(rotOut + 4) = roz;
        *(u16 *)(rotIn + 4) = riz;
    }

    return func_8012CEB0(&rotIn[0], &rotOut[0], 0);
}


#define SHARED_FN func_8018723C
#include "../shared/ov/cls_576fc6777695.h"
#undef SHARED_FN



/* func_801872B4 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_80187318((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_801872B4(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_80187318)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_80187318(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_80187718(s0);
    sin_val = func_8018765C(s0);

    /* Build rotation matrix on stack */
    v1 = 0x7FF8;
    ((MATRIX *)matrix_stack)->m[0][2] = sin_val;
    ((MATRIX *)matrix_stack)->m[0][0] = cos_val;
    ((MATRIX *)matrix_stack)->m[0][1] = 0;
    ((MATRIX *)matrix_stack)->m[1][0] = 0;
    ((MATRIX *)matrix_stack)->m[1][1] = v1;
    ((MATRIX *)matrix_stack)->m[1][2] = 0;
    ((MATRIX *)matrix_stack)->m[2][0] = -sin_val;
    ((MATRIX *)matrix_stack)->m[2][1] = 0;
    ((MATRIX *)matrix_stack)->m[2][2] = cos_val;

    gte_lwx2_ctc2x2_lwx3_ctc2x3_2c4d(s1, s1);
}



void func_80187478(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_80187718(r[0] & 0xFFF);
    sx = func_8018765C(r[0] & 0xFFF);
    cy = func_80187718(r[1] & 0xFFF);
    sy = func_8018765C(r[1] & 0xFFF);
    cz = func_80187718(r[2] & 0xFFF);
    sz = func_8018765C(r[2] & 0xFFF);

    cxsz = (cx * sz) >> 15;
    cxcz = (cx * cz) >> 15;
    sxsy = (sx * sy) >> 15;

    m[0] = (cz * cy) >> 15;
    m[1] = ((sxsy * cz) >> 15) - cxsz;
    m[2] = ((cxcz * sy) >> 15) + ((sx * sz) >> 15);
    m[3] = (sz * cy) >> 15;
    m[4] = ((sxsy * sz) >> 15) + cxcz;
    m[5] = ((cxsz * sy) >> 15) - ((sx * cz) >> 15);
    m[6] = -sy;
    m[7] = (cy * sx) >> 15;
    m[8] = (cy * cx) >> 15;
}



/* func_8018765C — quadrant-folded sine lookup over a 0x400-entry u16 table.
 *
 * asm evidence:
 *   Q0 (a<0x400)          : lh   tbl[a]
 *   Q1 (a-0x400 < 0x400)  : lh   tbl[0x7FF - a]
 *   Q2 (a-0x800 < 0x400)  : lhu  tbl[a - 0x800], negu, sll/sra 16
 *   Q3 (a-0xC00 < 0x400)  : lhu  tbl[0xFFF - a],  negu, sll/sra 16
 *   else                  : NO value is produced at all (see below)
 *
 * The `lhu` + `negu` + 16-bit sign-extend in Q2/Q3 pins BOTH types:
 *   - the table element is UNSIGNED (zero-extending load feeding the negate), and
 *   - the result is truncated back to 16 bits => the function returns s16.
 * (An s16 table would give `lh`; an s32 return would drop the sll/sra pair.)
 *
 * Q2's base is D_801D517C == D_801D617C - 0x1000: gcc folded the `- 0x800`
 * element offset into the symbol addend and indexes with the raw parameter
 * (`sll $v0, $a0, 1`). Writing `tbl[a0 - 0x800]` reproduces that exactly.
 *
 * LOAD-BEARING: there is deliberately NO trailing `return 0;`.  The original
 * falls off the end of a non-void function, so the out-of-range path returns
 * whatever `$v0` happens to hold — which is the failing `sltiu` result, i.e. 0.
 * That is why the target's last test is `beqz $v0, .L8018BA04` + a bare `nop`
 * delay slot (gcc may not clobber $v0 on the taken edge) with no `move $v0,
 * $zero` anywhere.  Adding `return 0;` costs 2 instructions AND lets
 * find_cross_jump tail-merge the Q2/Q3 `negu; sll; sra` tails (cookbook §5a):
 * 45 ins / 19 mismatched instead of MATCH.
 */


s16 func_8018765C(u32 a0)
{

    if (a0 < 0x400) {
        return D_801D617C[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801D617C[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801D617C[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801D617C[0xFFF - a0];
    }
}



/* func_80187718 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801D617C); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801D617C)[a - 0x400]  ->  base ((s16 *)D_801D617C)-0x800 = D_801D597C, index a*2
 *   ((s16 *)D_801D617C)[a - 0xC00]  ->  base ((s16 *)D_801D617C)-0x1800 = D_801D497C, index a*2
 * so no extra externs are needed for D_801D597C / D_801D497C.
 *
 * Types: the positive quadrants return the `lh` value straight through (already
 * sign-extended, no sll/sra); the negative quadrants take an explicit (s16) cast on
 * the negation, which forces the truncate -> the return's sign-extend becomes the
 * `sll 16 / sra 16` pair, and combine downgrades those loads to `lhu`.  Writing the
 * arms as four flat `return`s (not one shared s16 local) keeps the extension OFF the
 * positive quadrants; cross-jump then merges the two `sll/sra` tails.
 *
 * The tail has NO `return 0`.  A trailing `return 0` costs an extra `move $v0,$zero`
 * block AND lets dbr steal `sll $v0,$a0,1` into the final beqz delay slot (target has
 * a `nop` there).  Falling off the end keeps `expand_function_end`'s `(use $v0)` live
 * over the epilogue, so the delay slot stays empty and the branch lands straight on
 * the shared `jr $ra` with the `sltiu` zero already in $v0 — which IS the 0 the
 * caller observes.  Same shape as the sibling func_8018B950.
 */


s32 func_80187718(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801D617C)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801D617C)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801D617C)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801D617C)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}







