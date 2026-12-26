#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_013.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
static inline void bandsetup(SVECTOR2 *o, SVECTOR2 *out);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017FAA8(s32 param_1) {
    s32 *ptr;
    s32 i;
    Unkstruct_80126948 *p = guess_g_ActiveCamera;
    SV3_8017FAA8 sv;
    SV3_8017FAA8 *svp;
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        break;
    case 1:
        for (i = 0; i < 0x30; i++) {
            ptr = (s32 *)func_80143C74(param_1, 0);
            if (ptr != 0) {
                CAST_WIDTH(s32, ptr, 4) = (rand() - 0x4000) * 0x10;
                CAST_MISALIGNED(s32, ptr, 6) = (rand() - 0x4000) * 0x10;
                *(u16 *)((s32)ptr + 0x16) = -(rand() & 0x1F);
                CAST_MISALIGNED(s32, ptr, 0x12) = -(CAST_MISALIGNED(s32, ptr, 5) >> 4);
                sv.x = p->unk5C - CAST_SIGN(s16, (s32)ptr, 6);
                sv.y = p->unk60 - CAST_SIGN(s16, (s32)ptr, 0xA);
                sv.z = p->unk64 - CAST_SIGN(s16, (s32)ptr, 0xE);
                svp = &sv;
                VectorNormalSS(svp, svp);
                CAST_SIGN(s16, (s32)ptr, 6) += sv.x >> 6;
                CAST_SIGN(s16, (s32)ptr, 0xA) += sv.y >> 6;
                CAST_SIGN(s16, (s32)ptr, 0xE) += sv.z >> 6;
            }
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 4;
        CAST_SIGN(s16, param_1, 0x34) += 1;
        guess_RequestSound(0x9E2, 0);
        break;
    case 2:
        if (--((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)&D_801A8C34);
            guess_StartActorSequence(param_1, &D_801AA66C);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((void (*)(s32))func_8001AAA0)(0x62);
            func_8002AC00(0x1C);
        }
        break;
    case 3:
        for (i = 0; i < 0x30; i++) {
            ptr = (s32 *)func_80143C74(param_1, 0);
            if (ptr != 0) {
                CAST_WIDTH(s32, ptr, 4) = (rand() - 0x4000) * 0x10;
                CAST_MISALIGNED(s32, ptr, 6) = (rand() - 0x4000) * 0x10;
                *(u16 *)((s32)ptr + 0x16) = -(rand() & 0x1F);
                CAST_MISALIGNED(s32, ptr, 0x12) = -(CAST_MISALIGNED(s32, ptr, 5) >> 4);
                sv.x = p->unk5C - CAST_SIGN(s16, (s32)ptr, 6);
                sv.y = p->unk60 - CAST_SIGN(s16, (s32)ptr, 0xA);
                sv.z = p->unk64 - CAST_SIGN(s16, (s32)ptr, 0xE);
                svp = &sv;
                VectorNormalSS(svp, svp);
                CAST_SIGN(s16, (s32)ptr, 6) += sv.x >> 6;
                CAST_SIGN(s16, (s32)ptr, 0xA) += sv.y >> 6;
                CAST_SIGN(s16, (s32)ptr, 0xE) += sv.z >> 6;
                guess_RequestSound(0x9E3, 0);
            }
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 4;
        CAST_SIGN(s16, param_1, 0x34) += 1;
        break;
    case 4:
        if (--((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
            ((void (*)(s32))func_8001AAA0)(0x63);
            guess_InitModelObjectKind3(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)&D_80184F80);
            guess_StartActorSequence(param_1, &D_80184F8C);
            CAST_SIGN(s16, param_1, 0x34) += 1;
        }
        break;
    case 8:
        if (((s32 (*)(void))func_80174774)() != 0) {
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
            CAST_ALIAS(s16, param_1, 0xE) = -0x600;
            CAST_SIGN(s16, param_1, 0x34) += 1;
        }
        break;
    }
    if (((s32 (*)(s32))func_80178970)(param_1) != 0) {
        ((void (*)(s32))func_80178D18)(param_1);
        func_80029514(0x3d4);
        guess_FreeActor((void *)param_1);
    }
}

#define SHARED_FN func_8017FE4C
#include "../shared/ov/cls_b93a3de3a9df.h"
#undef SHARED_FN

void func_8017FE88(s32 arg0)
{
    if (guess_InitActorModel(arg0, (s32)D_80184F4C) == 0) {
        return;
    }

    if ((u32)guess_GetStoryProgress() >= 0x3D4) {
        guess_FreeActor((void *)arg0);
        return;
    }

    ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
    func_80143970(arg0);
    guess_StartActorSequence(arg0, &D_801A45A8);
    (CAST_SIGN(u16, (s32)arg0, 0x2))++;
    guess_ClearVelocityAndSetGravity(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = (s32)arg0;
}

void func_8017FF28(s32 a0) {
    if (--*(s32 *)(a0 + 0x1C) == 0) {
        *(u16 *)(a0 + 2) += 1;
        func_80178B18(a0, (s32)&D_80184FB0);
    }
}




















s32 func_8017FF6C(s32 arg0)
{
  s32 ret;
 ret = 0x63; if (0x3d4 > arg0) { ret = 0x61;
  }
  else
  {
  }
  return ret;
}



/* func_8017FF84 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8017FFE8((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017FF84(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8017FFE8)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8017FFE8(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_801803E8(s0);
    sin_val = func_8018032C(s0);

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




void func_80180148(u16 *r, s16 *m)
{
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_801803E8(r[0] & 0xFFF);
    sx = func_8018032C(r[0] & 0xFFF);
    cy = func_801803E8(r[1] & 0xFFF);
    sy = func_8018032C(r[1] & 0xFFF);
    cz = func_801803E8(r[2] & 0xFFF);
    sz = func_8018032C(r[2] & 0xFFF);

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



/* func_8018032C — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_801A3A88 == D_801A4A88 - 0x1000: gcc folded the `- 0x800`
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


s16 func_8018032C(u32 a0)
{

    if (a0 < 0x400) {
        return D_801A4A88[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801A4A88[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801A4A88[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801A4A88[0xFFF - a0];
    }
}



/* func_801803E8 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801A4A88); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801A4A88)[a - 0x400]  ->  base ((s16 *)D_801A4A88)-0x800 = D_801A4288, index a*2
 *   ((s16 *)D_801A4A88)[a - 0xC00]  ->  base ((s16 *)D_801A4A88)-0x1800 = D_801A3288, index a*2
 * so no extra externs are needed for D_801A4288 / D_801A3288.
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


s32 func_801803E8(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801A4A88)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801A4A88)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801A4A88)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801A4A88)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}

void func_80180494(void *a0)
{
    s32 mode;
    s32 v;

    if (*(u16 *)((s32)a0 + 2) == 0) {
        func_80180518((s32)a0);
        return;
    }
    mode = D_800B99D8;
    if (mode & 4) {
        v = ((mode & 3) * 48) + 0x3F;
    } else {
        v = ~((mode & 3) * 48);
    }
    {
        extern u8 D_801AD358[1];
        D_801AD358[0] = (u8)v;
    }
}



extern CVECTOR D_801AD358[1];

void func_80180518(s32 a0) {
    s32 s2 = a0;
    s32 i;
    u8 *p;
    u8 *hit;
    u16 cnt;
    u16 flg;

    guess_BuildCircle12Points((void *)D_801AD358, 0x20);
    D_801AD358[0] = D_801ABF54[0];
    D_801AD35C[0] = D_801ABF58[0];

    guess_BuildCircle12Points((void *)D_801AD398, 0x20);
    D_801AD398[0] = D_801ABF5C[0];
    D_801AD39C[0] = D_801ABF58[0];

    for (i = 0, p = D_801A5288; i < 8; i++, p += 8) {
        hit = func_801290DC(0x20, p);
        if (hit != 0) {
            ((Unkstruct_8011DB30 *)hit)->unk34.i.lo.u = i + 2;
        }
    }

    cnt = *(u16 *)(s2 + 2) + 1;
    flg = *(u16 *)(s2 + 0x72) | 0x1000;
    *(u16 *)(s2 + 0x72) = flg;
    *(u16 *)(s2 + 2) = cnt;
}



extern CVECTOR D_801AD358[1];

void func_8018063C(s32 arg0) {
    if (((Unkstruct_8011DB30 *)arg0)->unk2.u == 0) {
        guess_InitObjectKind6(((Unkstruct_8011DB30 *)arg0)->unk20.val, D_801AD358);
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk4.s |= 0x50000000;
        (((Unkstruct_8011DB30 *)arg0)->unk2.u)++;
    } else {
        if (((Unkstruct_8011DB30 *)arg0)->unk34.i.lo.s <= (guess_GetGameVarByte(0xCE) & 0xFF)) {
            ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk20.s = (s32)D_801AD398;
        } else {
            ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk20.s = (s32)D_801AD358;
        }
    }
}

