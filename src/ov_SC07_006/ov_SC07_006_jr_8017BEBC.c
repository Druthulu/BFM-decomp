#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

   /* size 8, alignment 1 -> unaligned copy */
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern Unkstruct_80126948 guess_g_MainCamera[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_5fd744e3b355.h"
#undef SHARED_FN




void func_8017CDBC(void *a0) {

    D_8018DE48[((Unkstruct_80159698_2 *)a0)->unk15]();
}

s32 func_8017CDF8(s32 a0) {
    func_8017CF54();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CE3C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




void func_8017CE60(void *a0) {

    D_8018DE50[((Unkstruct_80159698_2 *)a0)->unk15]();
}


#define SHARED_FN func_8017CE9C
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEB8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF34
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CF54(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018DE5C, 0x1000000);
}

void func_8017CF7C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018DE60, 0x1000000);
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
void func_8017D0F4(void *a0);

#define SHARED_FN func_8017CFA4
#include "../shared/ov/cls_365899ba70f7.h"
#undef SHARED_FN

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern s16 D_801269E8;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
void func_8017D0F4(void *a0);

void func_8017D040(s32 arg0) {
    s32 t;
    register s32 tc __asm__("a1");  // !FAKE: pin a1 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-copy-pref
    Ent8018DE64 *ptr;

    t = 0x190;
    D_80126954 = t;
    ptr = &D_8018DE64[arg0];
    t = ((Ent8018DE64 *)ptr)->off0A;
    D_8012695C = t;
    t = ((Ent8018DE64 *)ptr)->off0C;
    guess_g_MainCameraPitchTarget = t;
    D_801F6098 = (s16 *)ptr;
    tc = CAST_ALIAS(u16, (s32)ptr, 8);
    guess_g_MainCameraYawTarget = tc;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    t = -0x20;
    guess_g_MainCameraRefOffsetTargetY = t;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D0F4, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801269E4 = 0;
    D_801269E8 = 0;
}




void func_8017D0F4(void *a0) {

    D_8018DF04[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D130(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D130 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D130 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018DF0C[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D4E4(a0, &sp10.vx);
}

void func_8017D1D0(s32 param_1) {
    s16 sp10[3];
    s16 *ptr;
    s32 v;

    ptr = D_801F6098;
    switch (CAST_SIGN(s16, param_1, 0xA0)) {
    case 0:
        sp10[0] = ptr[0] + (ptr[8] - ptr[0]) * ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C / ptr[3];
        sp10[1] = ptr[1] + (ptr[9] - ptr[1]) * ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C / ptr[3];
        sp10[2] = ptr[2] + (ptr[10] - ptr[2]) * ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C / ptr[3];
        ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C = ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C + 1;
        if (ptr[3] < ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C) {
            D_801274E8 = *(Blk8_80126940_8018008C_SC07_006_8017BEBC *)&sp10[0];
            ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C = 0;
            ((Unkstruct_80126948 *)param_1)->unkA0.u += 1;
        }
        break;
    case 1:
        v = (ptr[8] - ptr[0]) * ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C / ptr[3];
        if (v < 0) {
            v += 3;
        }
        sp10[0] = *(s16 *)&D_801274E8 + (v >> 2);
        v = (ptr[9] - ptr[1]) * ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C / ptr[3];
        if (v < 0) {
            v += 3;
        }
        sp10[1] = ((s16 *)&D_801274E8)[1] + (v >> 2);
        v = (ptr[10] - ptr[2]) * ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C / ptr[3];
        if (v < 0) {
            v += 3;
        }
        sp10[2] = ((s16 *)&D_801274E8)[2] + (v >> 2);
        ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C += 1;
        break;
    }
    func_8017D4E4(param_1, sp10);
}




// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D4E4
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

void func_8017D67C(s32 arg0) {
    u16 out[4];
    s32 buf[8];
    Src_80016A7C prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x20 request (never touched) */
    s32 e;
    u16 st;
    s32 p;

    e = arg0;
    if (CAST_SIGN(s16, e, 0xA) >= 0x10) {
        guess_FreeActor((void *)e);
        return;
    }

    switch (((Unkstruct_801202A0 *)e)->unk34.u) {
    case 0:
        p = ((Unkstruct_801202A0 *)e)->unk64;
        if (*(u16 *)p != 0) {
            func_8012EC04(p, ((Unkstruct_801202A0 *)e)->unkFC.s, buf);
            guess_RotTransSVWithMatrix((s32)buf, ((Unkstruct_801202A0 *)e)->blkDC.f.unkDC.val, (s32)out);
            ((Unkstruct_801202A0 *)e)->unk4.i.hi.u = out[0];
            ((Unkstruct_801202A0 *)e)->unk8.i.hi.u = out[1];
            ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = out[2];
        }
        ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE4 += ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE8;
        if (((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE4 >= ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE0) {
            ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE4 = ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE0;
            ((Unkstruct_801202A0 *)e)->unk34.u += 1;
        }
        break;
    case 1:
        out[2] = 0;
        out[0] = 0;
        out[1] = ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE4;
        if (((s32 (*)(s32, u16 *))func_8012CC40)(e, out) & 0x2000) {
            ((Unkstruct_801202A0 *)e)->unk34.u += 1;
        }
        break;
    case 2:
        CAST_WIDTH(s32, e, 0xEC) += 0x10;
        if (CAST_WIDTH(s32, e, 0xEC) >= ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE4) {
            guess_FreeActor((void *)e);
            return;
        }
        break;
    }

    prim.unk0.v0.unk0.v0.v[1].vz = 0;
    prim.unk0.v0.unk0.v0.v[1].vx = 0;
    prim.unk0.v0.unk0.v0.v[0].vz = 0;
    prim.unk0.v0.unk0.v0.v[0].vx = 0;
    prim.attr.s = 0x50000000;
    st = ((Unkstruct_801202A0 *)e)->unk34.u;
    prim.unk10.v1.unk0 = 0x808080;
    prim.unk14.v1.unk0 = 0x101010;
    if (st < 2) {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE4;
        prim.unk0.v0.unk0.v0.v[1].vy = 0;
    } else {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kcls_86815c334e35.unkE4;
        prim.unk0.v0.unk0.v0.v[1].vy = CAST_WIDTH(s32, e, 0xEC);
    }
    func_80016A5C(&prim, ((Unkstruct_801202A0 *)e)->unk20.p + 0x34);
}




#define SHARED_FN func_8017D868
#include "../shared/ov/cls_86815c334e35.h"
#undef SHARED_FN


void func_8017D8A4(s32 d, void *s, void *a, s32 t, s32 n) {
    s32 v0;

    if (n > 0) {
        do {
            ((struct Vec *)d)->unk0.v0.unk0 = ((struct Vec *)s)->unk0.v0.unk0 + ((((s16)((struct Vec *)a)->unk0.v0.unk0 - (s16)((struct Vec *)s)->unk0.v0.unk0) * t) >> 12);
            ((struct Vec *)d)->unk0.v0.unk2 = ((struct Vec *)s)->unk0.v0.unk2 + ((((s16)((struct Vec *)a)->unk0.v0.unk2 - (s16)((struct Vec *)s)->unk0.v0.unk2) * t) >> 12);
            ((struct Vec *)d)->unk0.v0.unk4 = ((struct Vec *)s)->unk0.v0.unk4 + ((((s16)((struct Vec *)a)->unk0.v0.unk4 - (s16)((struct Vec *)s)->unk0.v0.unk4) * t) >> 12);
            v0 = ((struct Vec *)a)->unk0.v0.unk6 - ((struct Vec *)s)->unk0.v0.unk6;
            if (v0 >= 0x801) {
                v0 -= 0x1000;
            }
            if (v0 < -0x800) {
                v0 += 0x1000;
            }
            ((struct Vec *)d)->unk0.v0.unk6 = ((struct Vec *)s)->unk0.v0.unk6 + ((v0 * t) >> 12);
            v0 = ((struct Vec *)a)->unk0.v0.unk8 - ((struct Vec *)s)->unk0.v0.unk8;
            if (v0 >= 0x801) {
                v0 -= 0x1000;
            }
            if (v0 < -0x800) {
                v0 += 0x1000;
            }
            ((struct Vec *)d)->unk0.v0.unk8 = ((struct Vec *)s)->unk0.v0.unk8 + ((v0 * t) >> 12);
            v0 = ((struct Vec *)a)->unk0.v0.unkA - ((struct Vec *)s)->unk0.v0.unkA;
            if (v0 >= 0x801) {
                v0 -= 0x1000;
            }
            if (v0 < -0x800) {
                v0 += 0x1000;
            }
            ((struct Vec *)d)->unk0.v0.unkA = ((struct Vec *)s)->unk0.v0.unkA + ((v0 * t) >> 12);
            d += 0xC;
            s = (u8 *)s + 0xC;
            a = (u8 *)a + 0xC;
        } while (--n > 0);
    }
}

void func_8017DA30(s32 d, void *x, void *y, s32 t, s32 n, s32 w) {
    s32 t0;
    s32 v0;

    t0 = t + ((rsin(w) * (rsin(t >> 1) >> 3)) >> 12);
    if (n > 0) {
        do {
            ((struct Vec *)d)->unk0.v0.unk0 = ((struct Vec *)x)->unk0.v0.unk0 + ((((s16)((struct Vec *)y)->unk0.v0.unk0 - (s16)((struct Vec *)x)->unk0.v0.unk0) * t) >> 12);
            ((struct Vec *)d)->unk0.v0.unk2 = ((struct Vec *)x)->unk0.v0.unk2 + ((((s16)((struct Vec *)y)->unk0.v0.unk2 - (s16)((struct Vec *)x)->unk0.v0.unk2) * t0) >> 12);
            ((struct Vec *)d)->unk0.v0.unk4 = ((struct Vec *)x)->unk0.v0.unk4 + ((((s16)((struct Vec *)y)->unk0.v0.unk4 - (s16)((struct Vec *)x)->unk0.v0.unk4) * t0) >> 12);
            v0 = ((struct Vec *)y)->unk0.v0.unk6 - ((struct Vec *)x)->unk0.v0.unk6;
            if (v0 >= 0x801) {
                v0 -= 0x1000;
            }
            if (v0 < -0x800) {
                v0 += 0x1000;
            }
            ((struct Vec *)d)->unk0.v0.unk6 = ((struct Vec *)x)->unk0.v0.unk6 + ((v0 * t) >> 12);
            v0 = ((struct Vec *)y)->unk0.v0.unk8 - ((struct Vec *)x)->unk0.v0.unk8;
            if (v0 >= 0x801) {
                v0 -= 0x1000;
            }
            if (v0 < -0x800) {
                v0 += 0x1000;
            }
            ((struct Vec *)d)->unk0.v0.unk8 = ((struct Vec *)x)->unk0.v0.unk8 + ((v0 * t) >> 12);
            v0 = ((struct Vec *)y)->unk0.v0.unkA - ((struct Vec *)x)->unk0.v0.unkA;
            if (v0 >= 0x801) {
                v0 -= 0x1000;
            }
            if (v0 < -0x800) {
                v0 += 0x1000;
            }
            ((struct Vec *)d)->unk0.v0.unkA = ((struct Vec *)x)->unk0.v0.unkA + ((v0 * t) >> 12);
            d += 0xC;
            x = (u8 *)x + 0xC;
            y = (u8 *)y + 0xC;
        } while (--n > 0);
    }
}


/* func_8017DC1C @ ov_SC07_006 (subseg ov_SC07_006_jr_8017BEBC) — behemoth #8, 1,518 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_8017DC1C \
 *         --c scratch:giants/s21_func_8017DC1C_b1.c \
 *         --asm-subdir asm/ov_SC07_006/nonmatchings/ov_SC07_006_jr_8017BEBC
 *       => MATCH (1518 ins)          [pin-free; run through the §77 probe copy,
 *                                     see "PROBE" below — SVECTOR2 is a SHARED type]
 *
 * NOT BANKED. match_one masks jal/HI16/LO16 and never links. Independently checked
 * here (the three things match_one is blind to):
 *   §81  0 `jr $vX` — no jump table, NO carve chain needed. (`jr $ra` only.)
 *   §84  0 `%lo(SYM+N)` in the emitted asm — no derived offsets.
 *   §87  all 64 D_ symbols resolve as dlabels in asm/ov_SC07_006/data/tail.data.s.
 *
 * PROBE (§77): SVECTOR2 lives in src/shared/engine_types.h, which match_one cannot see
 * (-Iinclude only). Gate through:
 *   { echo '#include "common.h"';
 *     echo '#include "../src/shared/engine_types.h"';
 *     cat this_file; } > probe.c
 * The include is deliberately NOT in this file: the real TU
 * src/ov_SC07_006/ov_SC07_006_jr_8017BEBC.c already reaches engine_types.h via
 * `#include "../shared/engine_core.h"`, so adding it here would be a double include.
 *
 * ------------------------------------------------------------------ what it is
 * A morph/keyframe blender. 25 statements, each interpolating one model's vertex
 * block from keyframe `b` toward keyframe `a` by the 1.12 fixed-point factor `t`.
 * ZERO `jal`: the 25 statements are 25 expansions of ONE `static inline` helper.
 *
 * ------------------------------------------------------------------ the levers
 * L1  `static inline`, NOT a macro and NOT an out-of-line static. THE structural
 *     lever. What each piece of evidence actually proves — stated honestly:
 *       (a) 0 jal + 25 byte-identical 60-ins bodies  => the body is EXPANDED in
 *           place 25 times, not called. Rules out the out-of-line `static`
 *           (measured: func_8017DC1C collapses to 199 ins, 25 real calls).
 *       (b) FRAME 0x258 = 600 = 25 * 24. Each expansion of the body's block-scope
 *           locals gets its OWN 24 bytes of frame (measured: 1 body = 24,
 *           2 expansions = 48, 25 = 600). This confirms 25 in-place expansions
 *           and means the frame is FREE — no padding hack is needed. It does NOT
 *           discriminate inline-vs-macro: the macro spelling ALSO frames 600.
 *       (c) the DISCRIMINATOR is the instruction count. `static inline` = 1518
 *           (MATCH); the equivalent macro = 1537 (+19, LENGTH-DRIFT). Do not
 *           "simplify" this into a macro.
 *       (d) the `addu $a3,$a2,$zero` in the same-symbol blocks (1,2,3,4,8,9,10,11,
 *           15,16) is integrate.c's copy_to_mode_reg of the SECOND argument after
 *           cse folded the two identical global loads into one register.
 * L2  the body assigns the two pointer PARAMS to LOCALS (`pb = b; pa = a;`) and
 *     walks the locals. Incrementing the params directly loses BOTH preheader
 *     moves (`addu $t2,$a3,$zero` / `addu $t0,$a2,$zero`): with the params readonly
 *     the arg reg and the loop biv are one pseudo and combine folds the copy into
 *     the load. 2 moves x 25 blocks = 50 ins.
 * L3  `i = o->n;` is read BEFORE the two copies. Source order here survives into
 *     the schedule: the target fills the `lw $t3,0x10($a1)` load-delay with the
 *     `pb` copy and the `beqz` delay with the `pa` copy. With the copies first,
 *     the count load needs a `nop` AND the reorg pass steals the `pb` copy into
 *     the `j` delay slot (which the target leaves as `nop`).
 * L4  increment order `d++; pb++; pa++;` — the reverse of the read order.
 *     loop.c PREPENDS each biv to loop_iv_list, so the preheader giv-init order
 *     (`$a3=pa+4`, `$a2=pb+4`, `$a1=d+4`) is the reverse of the increment order.
 *     All 6 permutations measured; this is the only one that puts the three
 *     `+4` givs in the target's registers. See the report's table.
 * L5  the else-branch is INDEX arithmetic, not a mask: `(u32 *)&o->dst + (o->dst >> 2)`
 *     gives `srl 2; sll 2; addiu 0xC; addu` — 4 separate insns. `o->dst & ~3`
 *     would collapse to a single `andi 0xfffc`. `dst` must be UNSIGNED (`srl`, not `sra`).
 * L6  `o->mode == 1` is a literal and stays one: an EQUALITY test has no `slti`
 *     form on MIPS, so the 1 is always materialised (`addiu $vX,$zero,1`). The
 *     §78/`slti` literal-position law does NOT apply to `==` — do not "fix" this
 *     into a variable.
 *
 * Drop-one ablations (all on the b1 base, all measured) — see s21_8017DC1C_report.md.
 */
/* ---- the object ---------------------------------------------------------- *
 * mode == 1 : `dst` (+0x0C) is a POINTER to the vertex block.
 * otherwise : the vertex block is INLINE and `dst` is a byte count; the data
 *             starts at ((u32 *)&o->dst)[o->dst >> 2].
 * `n` (+0x10) is the vertex count either way.                                 */

/* ---- per-overlay globals (ov_SC07_006 tail.data) ------------------------- *
 * Every one of these is an initialised POINTER word in asm/ov_SC07_006/data/
 * tail.data.s (e.g. D_801BF4F4 = .word D_801AD4DC, D_801C1E14 = .word D_801BFD0C).
 * None of them is declared anywhere in the tree today — these spellings are free
 * choices and establish the canon.                                            */
extern Morph_8017DC1C *D_801BF650;

extern SVECTOR2 *D_801C1E14;
extern SVECTOR2 *D_801C1E18;
extern SVECTOR2 *D_801C1EA0;
extern SVECTOR2 *D_801C1EA4;
extern SVECTOR2 *D_801C1EA8;


/* MUST be `inline` — see L1. 25 expansions == 1518 ins, 0 jal, frame 25*24=0x258. */
static inline void morph_lerp(Morph_8017DC1C *o, SVECTOR2 *b, SVECTOR2 *a, s32 t)
{
    SVECTOR2 *d;
    SVECTOR2 *pa;
    SVECTOR2 *pb;
    s32 i;

    if (o->mode == 1) {
        d = (SVECTOR2 *)o->dst;
    } else {
        d = (SVECTOR2 *)((u32 *)&o->dst + (o->dst >> 2));
    }
    i = o->n;                       /* L3: before the copies */
    pb = b;                         /* L2 */
    pa = a;                         /* L2 */
    for (; i != 0; i--) {
        d->vx = pb->vx + (((pa->vx - pb->vx) * t) >> 12);
        d->vy = pb->vy + (((pa->vy - pb->vy) * t) >> 12);
        d->vz = pb->vz + (((pa->vz - pb->vz) * t) >> 12);
        d++;                        /* L4: reverse of the read order */
        pb++;
        pa++;
    }
}

void func_8017DC1C(s32 t)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    morph_lerp(D_801BF4F4, D_801C1E14, D_801C1E18, t);
    morph_lerp(D_801BF4F8, D_801C1E1C, D_801C1E1C, t);
    morph_lerp(D_801BF4FC, D_801C1E20, D_801C1E20, t);
    morph_lerp(D_801BF500, D_801C1E24, D_801C1E24, t);
    morph_lerp(D_801BF504, D_801C1E28, D_801C1E28, t);
    morph_lerp(D_801BF508, D_801C1E40, D_801C1E50, t);
    morph_lerp(D_801BF50C, D_801C1E44, D_801C1E54, t);
    morph_lerp(D_801BF510, D_801C1E48, D_801C1E58, t);
    morph_lerp(D_801BF514, D_801C1E4C, D_801C1E4C, t);
    morph_lerp(D_801BF518, D_801C1E60, D_801C1E60, t);
    morph_lerp(D_801BF51C, D_801C1E64, D_801C1E64, t);
    morph_lerp(D_801BF520, D_801C1E68, D_801C1E68, t);
    morph_lerp(D_801BF524, D_801C1E80, D_801C1E90, t);
    morph_lerp(D_801BF528, D_801C1E84, D_801C1E94, t);
    morph_lerp(D_801BF52C, D_801C1E88, D_801C1E98, t);
    morph_lerp(D_801BF530, D_801C1E8C, D_801C1E8C, t);
    morph_lerp(D_801BF534, D_801C1E9C, D_801C1E9C, t);
    morph_lerp(D_801BF538, D_801C1EA0, D_801C1EA4, t);
    morph_lerp(D_801BF650, D_801C1EA4, D_801C1EA8, t);
    morph_lerp(D_801BF65C, D_801C1E2C, D_801C1E38, t);
    morph_lerp(D_801BF660, D_801C1E30, D_801C1E3C, t);
    morph_lerp(D_801BF684, D_801C1EAC, D_801C1E34, t);
    morph_lerp(D_801BF6A4, D_801C1E6C, D_801C1E78, t);
    morph_lerp(D_801BF6A8, D_801C1E70, D_801C1E7C, t);
    morph_lerp(D_801BF6AC, D_801C1E74, D_801C1EB0, t);
}


void func_8017F3D4(s32 arg0, s32 arg1) {

    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0,
                  (u8 *)&D_8018E33C, (u8 *)&D_8018E33C + 0x120, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0xCC,
                  (u8 *)&D_8018E33C + 0x60, (u8 *)&D_8018E33C + 0xCC, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0x3C,
                  (u8 *)&D_8018E33C - 0xC0, (u8 *)&D_8018E33C - 0x90, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0x48,
                  (u8 *)&D_8018E33C - 0xB4, (u8 *)&D_8018E33C - 0x84, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0x54,
                  (u8 *)&D_8018E33C - 0xA8, (u8 *)&D_8018E33C - 0x78, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0x60,
                  (u8 *)&D_8018E33C - 0x9C, (u8 *)&D_8018E33C - 0x6C, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0x90,
                  (u8 *)&D_8018E33C - 0x60, (u8 *)&D_8018E33C - 0x30, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0x9C,
                  (u8 *)&D_8018E33C - 0x54, (u8 *)&D_8018E33C - 0x24, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0xA8,
                  (u8 *)&D_8018E33C - 0x48, (u8 *)&D_8018E33C - 0x18, arg1, 1);
    func_8017D8A4(((Unkstruct_801202A0 *)arg0)->unk90[((Unkstruct_801202A0 *)arg0)->unk94.s].unk0 + 0xB4,
                  (u8 *)&D_8018E33C - 0x3C, (u8 *)&D_8018E33C - 0xC, arg1, 1);
}

void func_8017F5D4(t)
s32 t;
{
    morph_lerp(D_801BF508, D_801C1E40, D_801C1E50, t);
    morph_lerp(D_801BF50C, D_801C1E44, D_801C1E54, t);
    morph_lerp(D_801BF510, D_801C1E48, D_801C1E58, t);
    morph_lerp(D_801BF514, D_801C1E4C, D_801C1E4C, t);
}


#ifndef BFM_ENGINE_TYPES_H
/* ---- PROBE BRANCH (standalone cc1 only): engine_types.h not in scope here, so
 *      provide the shared types + helper under their real names. Inside the real
 *      TU the guard is already defined (engine_core.h -> engine_types.h:1-2),
 *      this branch vanishes, and the TU's own definitions serve
 *      (engine_types.h:998/:2669-2675, morph_lerp :4227) -- no redefinition. ---- */




static inline void morph_lerp(Morph_8017DC1C *o, SVECTOR2 *b, SVECTOR2 *a, s32 t)
{
    SVECTOR2 *d;
    SVECTOR2 *pa;
    SVECTOR2 *pb;
    s32 i;

    if (o->mode == 1) {
        d = (SVECTOR2 *)o->dst;
    } else {
        d = (SVECTOR2 *)((u32 *)&o->dst + (o->dst >> 2));
    }
    i = o->n;
    pb = b;
    pa = a;
    for (; i != 0; i--) {
        d->vx = pb->vx + (((pa->vx - pb->vx) * t) >> 12);
        d->vy = pb->vy + (((pa->vy - pb->vy) * t) >> 12);
        d->vz = pb->vz + (((pa->vz - pb->vz) * t) >> 12);
        d++;
        pb++;
        pa++;
    }
}
#endif /* BFM_ENGINE_TYPES_H */

/* Body follows the banked structural twin func_80181924 (this TU, src:4633):
 * ALL externs at BLOCK scope (cookbook §103 -- a file-scope extern here would
 * constrain every later function in the TU), shared type names, split blend
 * statements. b/a pairing CALIBRATED against the twin's own banked C + asm
 * (asm/ov_SC07_006/nonmatchings/ov_SC07_006_jr_8017BEBC/func_80181924.s):
 * banked C morph_lerp(D_801BF5B4, D_801C1E80, D_801C1E90, t) assembles
 * E80->$a3 / E90->$a2, and morph_lerp(D_801BF5B8, D_801C1E84, D_801C1E94, x)
 * assembles E84->$a2 / E94->$a1 -- i.e. the FIRST-listed pointer (b) always
 * occupies the HIGHER-numbered arg register of the pair, the second (a) the
 * lower, whichever physical registers are free. This target loads the
 * E40-family into $a2 and the E50-family into $a1 (blk1 :11-18; blk2 E44/E54
 * :88-92; blk3 E48/E58 :162-166; blk4 cse-folded E4C :227-232), so b =
 * E40-family, a = E50-family -- the same pairing as the matched siblings
 * func_8017DC1C (src:4292-94) and the twin. */
void func_8017F9AC(s32 t, void *a1)
{
    s32 x;

    morph_lerp(D_801BF508, D_801C1E40, D_801C1E50, t);
    x = rsin(((Unkstruct_801202A0 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_801202A0 *)a1)->unkFE.s + 0x100) >> 4;
    morph_lerp(D_801BF50C, D_801C1E44, D_801C1E54, x);
    x = rsin(((Unkstruct_801202A0 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_801202A0 *)a1)->unkFE.s + 0x200) >> 4;
    morph_lerp(D_801BF510, D_801C1E48, D_801C1E58, x);
    morph_lerp(D_801BF514, D_801C1E4C, D_801C1E4C, t);
}


#include "common.h"

/* ---------------------------------------------------------------------------
 * func_8017FDF8 (ov_SC07_006 / jr_8017BEBC) — 317 ins, MATCH.
 *
 * A 5x-expanded 16-colour CLUT cross-fade: for each of five 16-entry 5:5:5
 * palettes, lerp channel-wise between a "from" table and a "to" table by
 * t = (x - 0x800) * 2 (clamped at 0), then hand the built CLUT to
 * func_800599B8(tbl, clut).  The alpha/STP bit is COPIED (not lerped) from
 * whichever endpoint is dominant (t < 0x800 -> the "from" table).
 *
 * ===========================================================================
 * INTEGRATION SURFACE (§161c) — this draft needs NO edit to the host TU.
 * ===========================================================================
 * Host TU: src/ov_SC07_006/ov_SC07_006_jr_8017BEBC.c, INCLUDE_ASM at line 4088.
 *
 *  - func_800599B8 takes TWO args here, but the host carries a ONE-arg
 *    prototype `extern void func_800599B8(u16 *);` at FILE SCOPE, line 609,
 *    visible at the INCLUDE_ASM slot.  This draft keeps that exact prototype
 *    (byte-identical text) so the decl AGREES with the host and is free, and
 *    defuses the arity clash with a call-site cast — the same idiom already
 *    used by matched code at src/ov_SC03_099/ov_SC03_099_jr_8013C98C.c:1439
 *    and src/ov_SC06_008/ov_SC06_008_jr_8013C98C.c:1439.
 *
 *    BYTE-PROVEN, this wave, on the two alternatives that avoid the cast:
 *      (A) add `extern void func_800599B8();` beside host line 609
 *          -> CC1 FAIL, "too many arguments to function" x5.  A non-prototype
 *             decl does NOT override an already-visible prototype; gcc-2.7.2
 *             forms the composite type and the prototype wins.
 *      (B) put `extern void func_800599B8();` at BLOCK scope inside
 *          func_8017FDF8, host line 609 untouched
 *          -> CC1 FAIL, identical errors.  Block scope does not shadow a
 *             visible file-scope prototype for arity checking here.
 *    So the empty-paren form only works if host line 609 is REPLACED (not
 *    added beside).  That variant is also byte-verified MATCH and is kept at
 *    probes/E_widen_decl.c if the cleaner source shape is preferred; it costs
 *    a one-line decl edit to the host (byte-neutral — the host has no other
 *    reference to func_800599B8, grep: line 609 is decl-only).
 *
 *  - All fifteen data symbols declared below have ZERO occurrences in the host
 *    TU (verified by grep), so no type conflicts.  `pal_lerp` likewise has 0
 *    occurrences (no clash with the host's existing `morph_lerp` inline).
 *    Names that DO appear elsewhere in src/ (D_801F60C0, D_8018DF60..80) are
 *    all in other overlays' TUs, never in this host.
 *
 *  - src/shared/engine_core.h:27426 also declares `extern void
 *    func_800599B8(u16 *);` but inside a macro body, so it only reaches block
 *    scope at an expansion site — it does not add a file-scope decl here.
 *
 * ===========================================================================
 * LOAD-BEARING SOURCE SHAPES (all independently re-verified this wave)
 * ===========================================================================
 *  1. D_801F60A0 MUST stay ONE array symbol indexed [0]/[16]/[32]/[48]/[64].
 *     cse's use_related_value is what emits the `addiu $s0, $s0, 0x20` that
 *     seeds each following block's loop pointer from the pointer just passed
 *     to func_800599B8.  REFUTED this wave: five separate externs
 *     D_801F60A0/C0/E0/6100/6120 give 319 ins vs 317, 258 mismatched (the two
 *     extra instructions are the lost related-value adds).
 *
 *  2. The nr/ng/nb named temps are load-bearing — do NOT inline them back.
 *     All three `mult` result pseudos carry `pref LO_REG` and tie in
 *     allocno_compare, so the tie breaks on allocno number: the lowest-numbered
 *     product takes $lo, reload spills $lo, and retry_global_alloc re-places it
 *     on the LAST free register, shifting every loop-carried pseudo one register
 *     down.  Writing the three channels into named temps re-orders sched1's
 *     output (not the final sched2 order), which re-orders reg_live_length and
 *     hence the allocno priorities, so the blue product keeps $lo and lands on
 *     $v1 while red/green take $t1/$t0.  Alternatives, same 317 ins, all
 *     NON-matching: fully inlined 104 diffs; hoist dr,dg 35; hoist raw products
 *     pr,pg,pb 104; hoist unmasked sums sr,sg 114; hoist nr / nr,ng 104 / 114.
 *     Register pins are NOT the lever here (cf. §162j1) — this is a global.c
 *     priority/tie problem; statement granularity is the lever.
 *
 *  3. Branch polarity: the loop-invariant `slti $t7, $a3, 0x800` is LICM-hoisted
 *     and the target branches with `bnez` (on the TRUE arm).  That requires the
 *     source to spell the condition INVERTED with swapped arms — `if (t >=
 *     0x800) hi = *a...; else hi = *b...;`.  The intuitive `if (t < 0x800)`
 *     with unswapped arms emits `beqz` and is a 5-instruction structural miss.
 *
 * FAMILY REACH x2: the second binary templates mechanically — identical shape,
 * only the ten source-table symbols and the five func_800599B8 arg tables
 * change.  Note for the remap: constraint (1) means the sibling's five
 * destination CLUTs must likewise be one base symbol at 0x20 stride.
 * ------------------------------------------------------------------------- */

/* MUST be `inline` — 5 expansions, 0 jal, and the caller's frame is 0x20. */
static inline void pal_lerp(u16 *dst, u16 *b, u16 *a, s32 x)
{
    s32 t;
    s32 i;
    s32 hi;
    s32 r;
    s32 g;
    s32 bl;
    s32 nr;
    s32 ng;
    s32 nb;

    t = (x - 0x800) * 2;
    if (t < 0) {
        t = 0;
    }
    for (i = 0; i < 16; i++) {
        /* NOTE the polarity: `>= 0x800` (not `< 0x800` with swapped arms) —
           LICM hoists the slti and gcc branches on the TRUE arm, giving the
           target's `bnez` rather than a `beqz`. */
        if (t >= 0x800) {
            hi = *a & 0x8000;
        } else {
            hi = *b & 0x8000;
        }
        r = *b & 0x1F;
        g = *b & 0x3E0;
        bl = *b & 0x7C00;
        nr = (r + ((((*a & 0x1F) - r) * t) >> 12)) & 0x1F;
        ng = (g + ((((*a & 0x3E0) - g) * t) >> 12)) & 0x3E0;
        nb = (bl + ((((*a & 0x7C00) - bl) * t) >> 12)) & 0x7C00;
        *dst = hi | nr | ng | nb;
        b++;
        a++;
        dst++;
    }
}

void func_8017FDF8(s32 x)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    pal_lerp(&D_801F60A0[0], D_801CACA8, D_801CAD48, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF60, &D_801F60A0[0]);
    pal_lerp(&D_801F60A0[16], D_801CAD28, D_801CADA8, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF68, &D_801F60A0[16]);
    pal_lerp(&D_801F60A0[32], D_801CAD08, D_801CAD88, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF70, &D_801F60A0[32]);
    pal_lerp(&D_801F60A0[48], D_801CAC68, D_801CACE8, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF78, &D_801F60A0[48]);
    pal_lerp(&D_801F60A0[64], D_801CAC88, D_801CACC8, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF80, &D_801F60A0[64]);
}


/* func_801802EC — banked from the S40 wave-1 draft.
 * The draft carried the TYPES, the six SVECTOR2 externs and `static inline morph_lerp` so that
 * match_one could compile it standalone (-Iinclude only, the §77 probe rule). The REAL TU
 * (ov_SC07_006_jr_8017BEBC.c) already defines all of them — morph_lerp at :4018 — so keeping
 * them produced `redefinition of morph_lerp`. Per the draft's own banking note, only the three
 * NEW externs and the body belong here. §77: a probe layer is scaffolding, not part of the bank. */

void func_801802EC(s32 t)
{
    morph_lerp(D_801BF554, D_801C1E40, D_801C1E50, t);
    morph_lerp(D_801BF558, D_801C1E44, D_801C1E54, t);
    morph_lerp(D_801BF55C, D_801C1E48, D_801C1E58, t);
}

void func_801805D4(t, a1)
s32 t;
void *a1;
{
    s32 x;

    morph_lerp(D_801BF554, D_801C1E40, D_801C1E50, t);
    x = rsin(((Unkstruct_801202A0 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_801202A0 *)a1)->unkFE.s + 0x100) >> 4;
    morph_lerp(D_801BF558, D_801C1E44, D_801C1E54, x);
    x = rsin(((Unkstruct_801202A0 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_801202A0 *)a1)->unkFE.s + 0x200) >> 4;
    morph_lerp(D_801BF55C, D_801C1E48, D_801C1E58, x);
}


#ifndef BFM_ENGINE_TYPES_H



/* MUST be `inline` -- see L1 in ov_SC07_006_jr_8017BEBC.c. Emitted only under the
   BFM_ENGINE_TYPES_H guard (cf. ov_SC07_006_jr_80154C24.c): present for standalone
   match_one probes, a no-op once spliced into the real TU, which defines its own
   static inline morph_lerp. */
static inline void morph_lerp(Morph_8017DC1C *o, SVECTOR2 *b, SVECTOR2 *a, s32 t)
{
    SVECTOR2 *d;
    SVECTOR2 *pa;
    SVECTOR2 *pb;
    s32 i;

    if (o->mode == 1) {
        d = (SVECTOR2 *)o->dst;
    } else {
        d = (SVECTOR2 *)((u32 *)&o->dst + (o->dst >> 2));
    }
    i = o->n;
    pb = b;
    pa = a;
    for (; i != 0; i--) {
        d->vx = pb->vx + (((pa->vx - pb->vx) * t) >> 12);
        d->vy = pb->vy + (((pa->vy - pb->vy) * t) >> 12);
        d->vz = pb->vz + (((pa->vz - pb->vz) * t) >> 12);
        d++;
        pb++;
        pa++;
    }
}
#endif

void func_80180924(s32 t)
{
    morph_lerp(D_801BF56C, D_801C1E80, D_801C1E90, t);
    morph_lerp(D_801BF570, D_801C1E84, D_801C1E94, t);
    morph_lerp(D_801BF574, D_801C1E88, D_801C1E98, t);
    morph_lerp(D_801BF578, D_801C1E8C, D_801C1E8C, t);
}

void func_80180CFC(t, a1)
s32 t;
void *a1;
{
    s32 x;

    morph_lerp(D_801BF56C, D_801C1E80, D_801C1E90, t);
    x = rsin(((Unkstruct_801202A0 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_801202A0 *)a1)->unkFE.s + 0x100) >> 4;
    morph_lerp(D_801BF570, D_801C1E84, D_801C1E94, x);
    x = rsin(((Unkstruct_801202A0 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_801202A0 *)a1)->unkFE.s + 0x200) >> 4;
    morph_lerp(D_801BF574, D_801C1E88, D_801C1E98, x);
    morph_lerp(D_801BF578, D_801C1E8C, D_801C1E8C, t);
}

void func_80181148(s32 x)
{

    pal_lerp(&D_801F60A0[0], D_801CADE8, D_801CAE88, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF88, &D_801F60A0[0]);
    pal_lerp(&D_801F60A0[16], D_801CAE68, D_801CAEC8, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF90, &D_801F60A0[16]);
    pal_lerp(&D_801F60A0[32], D_801CAE48, D_801CAEA8, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DF98, &D_801F60A0[32]);
    pal_lerp(&D_801F60A0[48], D_801CAD68, D_801CAE28, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DFA0, &D_801F60A0[48]);
    pal_lerp(&D_801F60A0[64], D_801CADC8, D_801CAE08, x);
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DFA8, &D_801F60A0[64]);
}



/* func_8018163C — banked from the S40 wave-1 draft.
 * The draft carried the TYPES, the six SVECTOR2 externs and `static inline morph_lerp` so that
 * match_one could compile it standalone (-Iinclude only, the §77 probe rule). The REAL TU
 * (ov_SC07_006_jr_8017BEBC.c) already defines all of them — morph_lerp at :4018 — so keeping
 * them produced `redefinition of morph_lerp`. Per the draft's own banking note, only the three
 * NEW externs and the body belong here. §77: a probe layer is scaffolding, not part of the bank. */


void func_8018163C(s32 t)
{

    morph_lerp(D_801BF5B4, D_801C1E80, D_801C1E90, t);
    morph_lerp(D_801BF5B8, D_801C1E84, D_801C1E94, t);
    morph_lerp(D_801BF5BC, D_801C1E88, D_801C1E98, t);
}


#include "common.h"

/* ==== §77 PROBE LAYER — self-erasing =========================================
 * The real TU (src/ov_SC07_006/ov_SC07_006_jr_8017BEBC.c) includes
 * ../shared/engine_core.h -> engine_types.h (guard below), which already defines
 * SVECTOR2 + Morph_8017DC1C, and defines static inline morph_lerp at :4227 plus
 * rsin at :4058 — both BEFORE this function's insertion point (:4596).
 * Inside that TU this whole block preprocesses to nothing (no redefinitions);
 * standalone (submit-gate/match_one compile, common.h only) it supplies the
 * minimal closure the body needs. Either way the function body below is the
 * only thing that generates instructions. */
#ifndef BFM_ENGINE_TYPES_H



extern s32 rsin(s32 a0);

/* MUST be `inline` — see L1 (same helper as func_8017DC1C / func_801802EC / func_8018163C). */
static inline void morph_lerp(Morph_8017DC1C *o, SVECTOR2 *b, SVECTOR2 *a, s32 t)
{
    SVECTOR2 *d;
    SVECTOR2 *pa;
    SVECTOR2 *pb;
    s32 i;

    if (o->mode == 1) {
        d = (SVECTOR2 *)o->dst;
    } else {
        d = (SVECTOR2 *)((u32 *)&o->dst + (o->dst >> 2));
    }
    i = o->n;                       /* L3: before the copies */
    pb = b;                         /* L2 */
    pa = a;                         /* L2 */
    for (; i != 0; i--) {
        d->vx = pb->vx + (((pa->vx - pb->vx) * t) >> 12);
        d->vy = pb->vy + (((pa->vy - pb->vy) * t) >> 12);
        d->vz = pb->vz + (((pa->vz - pb->vz) * t) >> 12);
        d++;                        /* L4: reverse of the read order */
        pb++;
        pa++;
    }
}
#endif /* BFM_ENGINE_TYPES_H */

void func_80181924(s32 t, void *a1)
{
    s32 x;

    morph_lerp(D_801BF5B4, D_801C1E80, D_801C1E90, t);
    x = rsin(((Unkstruct_80181924 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_80181924 *)a1)->unkFE.s + 0x100) >> 4;
    morph_lerp(D_801BF5B8, D_801C1E84, D_801C1E94, x);
    x = rsin(((Unkstruct_80181924 *)a1)->unkFC.s);
    x += rsin(((Unkstruct_80181924 *)a1)->unkFE.s + 0x200) >> 4;
    morph_lerp(D_801BF5BC, D_801C1E88, D_801C1E98, x);
}

void func_80181C74(s32 a0, s32 a1) {
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x00, (u8 *)&D_8018E33C + 0x00, (u8 *)&D_8018E33C + 0x6C, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x0C, (u8 *)&D_8018E33C + 0x0C, (u8 *)&D_8018E33C + 0x78, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x18, (u8 *)&D_8018E33C + 0x18, (u8 *)&D_8018E33C + 0x84, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x24, (u8 *)&D_8018E33C + 0x24, (u8 *)&D_8018E33C + 0x90, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x30, (u8 *)&D_8018E33C + 0x30, (u8 *)&D_8018E33C + 0x9C, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x60, (u8 *)&D_8018E33C + 0x3C, (u8 *)&D_8018E33C + 0xA8, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x6C, (u8 *)&D_8018E33C + 0x48, (u8 *)&D_8018E33C + 0xB4, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x78, (u8 *)&D_8018E33C + 0x54, (u8 *)&D_8018E33C + 0xC0, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0xA8, (u8 *)&D_8018E33C + 0x60, (u8 *)&D_8018E33C + 0xCC, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x3C, (u8 *)&D_8018E33C - 0x90, (u8 *)&D_8018E33C + 0xD8, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x48, (u8 *)&D_8018E33C - 0x84, (u8 *)&D_8018E33C + 0xE4, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x54, (u8 *)&D_8018E33C - 0x78, (u8 *)&D_8018E33C + 0xF0, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x84, (u8 *)&D_8018E33C - 0x30, (u8 *)&D_8018E33C + 0xFC, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x90, (u8 *)&D_8018E33C - 0x24, (u8 *)&D_8018E33C + 0x108, a1, 1);
    func_8017D8A4(*(s32 *)&D_801BFCCC + 0x9C, (u8 *)&D_8018E33C - 0x18, (u8 *)&D_8018E33C + 0x114, a1, 1);
}

extern SVECTOR2 *D_801C1E14;
extern SVECTOR2 *D_801C1E18;

void func_80181E64(s32 arg0, s32 arg1)
{
    Morph_8017DC1C *mp;
    SVECTOR2 *md;
    SVECTOR2 *msa;
    SVECTOR2 *msb;
    s32 mn;
    SVECTOR2 *pa;
    SVECTOR2 *pb;
    s32 t;
    s32 k;
    s32 m;
    s16 v;

    v = (*(u16 *)(arg1 + 0x100) + 0x100) & 0xFFF;
    t = v;
    *(s16 *)(arg1 + 0x100) = v;

    mp = D_801BF5CC;
    msb = D_801C1E14;
    msa = D_801C1E18;
    if (mp->mode == 1) {
        md = (SVECTOR2 *)mp->dst;
    } else {
        md = (SVECTOR2 *)((u32 *)&mp->dst + (mp->dst >> 2));
    }
    mn = mp->n;
    pb = msb;
    pa = msa;
    while (mn != 0) {
        k = rsin(t);
        m = arg0 + ((k * (rsin(arg0 >> 1) >> 4)) >> 12);
        md->vx = pb->vx + (((pa->vx - pb->vx) * m) >> 12);
        md->vy = pb->vy + (((pa->vy - pb->vy) * m) >> 12);
        md->vz = pb->vz + (((pa->vz - pb->vz) * m) >> 12);
        t += 0x600;
        md++;
        pb++;
        pa++;
        mn--;
    }
}

extern u8 D_8018E3A8[];

void func_80182000(s32 a0, s32 a1)
{
    func_8017D8A4(*(s32 *)&D_801BFCCC, D_8018E3A8, &D_8018E3A8[0xB4], a1, 1);
    func_8017DA30(*(s32 *)&D_801BFCCC + 0x18, &D_8018E3A8[0x18], &D_8018E3A8[0xC0], a1, 1,
                  ((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk100);
    func_8017DA30(*(s32 *)&D_801BFCCC + 0x24, &D_8018E3A8[0x24], &D_8018E3A8[0xCC], a1, 1,
                  ((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk100);
    func_8017DA30(*(s32 *)&D_801BFCCC + 0x30, &D_8018E3A8[0x30], &D_8018E3A8[0xD8], a1, 1,
                  ((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk100);
    func_8017DA30(*(s32 *)&D_801BFCCC + 0x60, &D_8018E3A8[0x3C], &D_8018E3A8[0xE4], a1, 1,
                  ((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk100 + 0x200);
    func_8017DA30(*(s32 *)&D_801BFCCC + 0x6C, &D_8018E3A8[0x48], &D_8018E3A8[0xF0], a1, 1,
                  ((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk100 + 0x200);
    func_8017DA30(*(s32 *)&D_801BFCCC + 0x78, &D_8018E3A8[0x54], &D_8018E3A8[0xFC], a1, 1,
                  ((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk100 + 0x200);
}

void func_80182158(s32 x)
{
    u16 *dst;
    u16 *b;
    u16 *a;
    s32 t;
    s32 i;
    s32 hi;
    s32 r;
    s32 g;
    s32 bl;
    s32 nr;
    s32 ng;
    s32 nb;

    dst = D_801F60A0;
    b = D_801CAC48;
    a = D_801CAC28;
    t = (x - 0x800) * 2;
    if (t < 0) {
        t = 0;
    }
    for (i = 0; i < 16; i++) {
        if (t >= 0x800) {
            hi = *a & 0x8000;
        } else {
            hi = *b & 0x8000;
        }
        r = *b & 0x1F;
        g = *b & 0x3E0;
        bl = *b & 0x7C00;
        nr = (r + ((((*a & 0x1F) - r) * t) >> 12)) & 0x1F;
        ng = (g + ((((*a & 0x3E0) - g) * t) >> 12)) & 0x3E0;
        nb = (bl + ((((*a & 0x7C00) - bl) * t) >> 12)) & 0x7C00;
        *dst = hi | nr | ng | nb;
        b++;
        a++;
        dst++;
    }
    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DFB0, &D_801F60A0[0]);
}


extern s32 D_801BFCDC;

void func_80182268(s32 param_1, s32 param_2) {
    s32 work;
    s32 mod;
    s32 a;
    s32 d;

    func_8017D8A4(D_801BFCDC + 0x60, D_8018E4B0, D_8018E4B0 + 3, param_2, 1);
    if (param_2 <= 0) {
        return;
    }
    work = ((s32 (*)())func_80143C74)(param_1, 0);
    if (work == 0) {
        return;
    }
    mod = rand() % ((param_2 * 160) >> 12);
    a = rand() & 0x7F;
    d = *(u16 *)(D_801BFCDC + 0x60) - 0x40;
    ((Unkstruct_801202A0 *)work)->unkC.i.hi.u = ((Unkstruct_801202A0 *)work)->unkC.i.hi.u - (d + a);
    __asm__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus9) wall:cse-value-forward
    ((Unkstruct_801202A0 *)work)->unk8.i.hi.u = ((Unkstruct_801202A0 *)work)->unk8.i.hi.u + (*(u16 *)(D_801BFCDC + 0x62) + mod);
    __asm__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus9) wall:cse-value-forward
    ((Unkstruct_801202A0 *)work)->unk4.i.hi.u = ((Unkstruct_801202A0 *)work)->unk4.i.hi.u + (*(u16 *)(D_801BFCDC + 0x64) + mod);
    CAST_WIDTH(u32, work, 0x18) = ((rand() & 0xFF) - 0x80) << 10;
    *(u16 *)(work + 0x16) = -((rand() & 3) + 4);
    CAST_WIDTH(u32, work, 0x10) = (rand() & 0xFF) << 11;
    guess_StartPairSequence(CAST_SIGN(u32, work, 0x20), (void *)(work + 0xD0), &D_8018DF10);
    guess_SpawnActor(0x3AC, 6, work);
    guess_SpawnActor(0x3AC, 6, work);
}



/* func_801823F8 — banked from the S40 wave-1 draft.
 * The draft carried the TYPES, the six SVECTOR2 externs and `static inline morph_lerp` so that
 * match_one could compile it standalone (-Iinclude only, the §77 probe rule). The REAL TU
 * (ov_SC07_006_jr_8017BEBC.c) already defines all of them — morph_lerp at :4018 — so keeping
 * them produced `redefinition of morph_lerp`. Per the draft's own banking note, only the three
 * NEW externs and the body belong here. §77: a probe layer is scaffolding, not part of the bank. */


void func_801823F8(s32 t)
{

    morph_lerp(D_801BF65C, D_801C1E2C, D_801C1E38, t);
    morph_lerp(D_801BF660, D_801C1E30, D_801C1E3C, t);
    morph_lerp(D_801BF684, D_801C1EAC, D_801C1E34, t);
}


#include "common.h"

extern s32 D_801BFCE4;

void func_801826E0(s32 param_1, s32 param_2) {
    s32 *q;
    s32 work;
    s32 rnd;
    s32 t;
    s32 u;

    q = &D_801BFCE4;
    func_8017D8A4(*q + 0xC, D_8018E4D4, D_8018E4D4 + 0x24, param_2, 1);
    func_8017D8A4(*q + 0x18, D_8018E4D4 + 0xC, D_8018E4D4 + 0x30, param_2, 1);
    func_8017D8A4(*q + 0x84, D_8018E4D4 - 0xC, D_8018E4D4 + 0x18, param_2, 1);
    work = ((s32 (*)())func_80143C74)(param_1, 0);
    if (work != 0) {
        ((Unkstruct_801202A0 *)work)->unkC.i.hi.u = ((Unkstruct_801202A0 *)work)->unkC.i.hi.u - *(u16 *)(D_801BFCE4 + 0x84);
        rnd = rand();
        t = *(u16 *)(D_801BFCE4 + 0x86) - 0x20;
        ((Unkstruct_801202A0 *)work)->unk8.i.hi.u = ((Unkstruct_801202A0 *)work)->unk8.i.hi.u + (t + (rnd & 0x3F));
        rnd = rand();
        u = *(u16 *)(D_801BFCE4 + 0x88) - 0x20;
        ((Unkstruct_801202A0 *)work)->unk4.i.hi.u = ((Unkstruct_801202A0 *)work)->unk4.i.hi.u + (u + (rnd & 0x3F));
        rnd = rand() & 0xFF;
        CAST_WIDTH(u32, work, 0x10) = (rnd - 0x80) << 10;
        rnd = rand() & 3;
        *(u16 *)(work + 0x16) = -(rnd + 4);
        CAST_WIDTH(u32, work, 0x18) = -((rand() & 0xFF) << 11);
        guess_StartPairSequence(CAST_SIGN(u32, work, 0x20), (void *)(work + 0xD0), &D_8018DF10);
        guess_SpawnActor(0x3AC, 6, work);
        guess_SpawnActor(0x3AC, 6, work);
        guess_SpawnActor(0x3AC, 6, work);
        guess_SpawnActor(0x3AC, 6, work);
    }
}



/* func_801828A4 — banked from the S40 wave-1 draft.
 * The draft carried the TYPES, the six SVECTOR2 externs and `static inline morph_lerp` so that
 * match_one could compile it standalone (-Iinclude only, the §77 probe rule). The REAL TU
 * (ov_SC07_006_jr_8017BEBC.c) already defines all of them — morph_lerp at :4018 — so keeping
 * them produced `redefinition of morph_lerp`. Per the draft's own banking note, only the three
 * NEW externs and the body belong here. §77: a probe layer is scaffolding, not part of the bank. */


void func_801828A4(s32 t)
{

    morph_lerp(D_801BF6A4, D_801C1E6C, D_801C1E78, t);
    morph_lerp(D_801BF6A8, D_801C1E70, D_801C1E7C, t);
    morph_lerp(D_801BF6AC, D_801C1E74, D_801C1EB0, t);
}


extern s32 D_801BFCEC;

void func_80182B8C(s32 param_1, s32 param_2) {
    s32 *q;
    s32 work;
    s32 rnd;
    s32 t;
    s32 u;

    q = &D_801BFCEC;
    func_8017D8A4(*q + 0x48, D_8018E510, D_8018E510 + 0x24, param_2, 1);
    func_8017D8A4(*q + 0x54, D_8018E510 + 0xC, D_8018E510 + 0x30, param_2, 1);
    func_8017D8A4(*q + 0x60, D_8018E510 + 0x18, D_8018E510 + 0x3C, param_2, 1);
    work = ((s32 (*)())func_80143C74)(param_1, 0);
    if (work != 0) {
        ((Unkstruct_801202A0 *)work)->unkC.i.hi.u = ((Unkstruct_801202A0 *)work)->unkC.i.hi.u - *(u16 *)(D_801BFCEC + 0x48);
        rnd = rand();
        t = *(u16 *)(D_801BFCEC + 0x4A) - 0x20;
        ((Unkstruct_801202A0 *)work)->unk8.i.hi.u = ((Unkstruct_801202A0 *)work)->unk8.i.hi.u + (t + (rnd & 0x3F));
        rnd = rand();
        u = *(u16 *)(D_801BFCEC + 0x4C) - 0x20;
        ((Unkstruct_801202A0 *)work)->unk4.i.hi.u = ((Unkstruct_801202A0 *)work)->unk4.i.hi.u + (u + (rnd & 0x3F));
        rnd = rand() & 0xFF;
        CAST_WIDTH(u32, work, 0x10) = (rnd - 0x80) << 10;
        rnd = rand() & 3;
        *(u16 *)(work + 0x16) = -(rnd + 4);
        CAST_WIDTH(u32, work, 0x18) = (rand() & 0xFF) << 11;
        guess_StartPairSequence(CAST_SIGN(u32, work, 0x20), (void *)(work + 0xD0), &D_8018DF10);
        guess_SpawnActor(0x3AC, 6, work);
        guess_SpawnActor(0x3AC, 6, work);
        guess_SpawnActor(0x3AC, 6, work);
        guess_SpawnActor(0x3AC, 6, work);
    }
}


#include "common.h"

extern s32 D_801BFCEC;

void func_80182D4C(s32 a0, s32 a1) {
    s32 *q;

    q = &D_801BFCEC;
    func_8017D8A4(*q + 0x00, D_8018E45C + 0x00, D_8018E45C + 0xFC, a1, 1);
    func_8017D8A4(*q + 0x0C, D_8018E45C + 0x9C, D_8018E45C + 0x108, a1, 1);
    func_8017D8A4(*q + 0x18, D_8018E45C + 0xA8, D_8018E45C + 0x114, a1, 1);
    func_8017D8A4(*q + 0x24, D_8018E45C - 0x48, D_8018E45C + 0x120, a1, 1);
    func_8017D8A4(*q + 0x30, D_8018E45C - 0x3C, D_8018E45C + 0x12C, a1, 1);
    func_8017D8A4(*q + 0x3C, D_8018E45C - 0x30, D_8018E45C + 0x138, a1, 1);
    func_8017D8A4(*q + 0x48, D_8018E45C + 0xD8, D_8018E45C + 0x144, a1, 1);
    func_8017D8A4(*q + 0x54, D_8018E45C + 0xE4, D_8018E45C + 0x150, a1, 1);
    func_8017D8A4(*q + 0x60, D_8018E45C + 0xF0, D_8018E45C + 0x15C, a1, 1);
    func_8017D8A4(*q + 0x6C, D_8018E45C - 0x24, D_8018E45C + 0x168, a1, 1);
    func_8017D8A4(*q + 0x78, D_8018E45C - 0x18, D_8018E45C + 0x174, a1, 1);
    func_8017D8A4(*q + 0x84, D_8018E45C - 0x0C, D_8018E45C + 0x180, a1, 1);
    func_8017D8A4(*q + 0x90, D_8018E45C - 0x54, D_8018E45C + 0x1A4, a1, 1);
    func_8017D8A4(*q + 0x9C, D_8018E45C + 0x60, D_8018E45C + 0x18C, a1, 1);
    func_8017D8A4(*q + 0xA8, D_8018E45C + 0x90, D_8018E45C + 0x198, a1, 1);
}


#include "common.h"

extern u8 D_8018E3A8[];
extern u8 D_8018E27C[];
extern u8 D_8018E288[];
extern u8 D_8018E294[];
extern u8 D_8018E2A0[];
extern u8 D_8018E2DC[];
extern u8 D_8018E2E8[];
extern u8 D_8018E2F4[];
extern u8 D_8018E300[];
extern u8 D_801F6180[];
extern u8 D_801F6140[];

void func_80182F3C(s32 a0)
{
    u8 *p;
    s32 i;

    ((void (*)(u8 *, u16 *))func_800599B8)(D_8018DFB0, D_8018E254);
    func_8017FDF8(0);
    func_80181148(0);
    func_8017DC1C(0);
    if (guess_InitActorModel(a0, (s32)&D_8018E61C) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
    func_80143994(a0, 0x7000);
    guess_StartActorSequence(a0, &D_801BFCB4);
    func_8017F3D4(a0, 0);
    func_80182D4C(a0, 0);
    func_80182B8C(a0, 0);
    func_801826E0(a0, 0);
    func_80182268(a0, 0);
    func_8017D8A4(D_801BFCD4, D_8018E3A8, &D_8018E3A8[0xB4], 0, 1);
    func_80182000(a0, 0);
    func_80181C74(a0, 0);
    { s32 m = (s32)D_8018E2DC; s32 n = m + 0x30; func_8017D8A4(D_801BFCC4 + 0x84, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E2E8; s32 n = m + 0x30; func_8017D8A4(D_801BFCC4 + 0x90, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E2F4; s32 n = m + 0x30; func_8017D8A4(D_801BFCC4 + 0x9C, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E2DC; s32 n = m + 0x30; func_8017D8A4(D_801BFCBC + 0x84, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E2E8; s32 n = m + 0x30; func_8017D8A4(D_801BFCBC + 0x90, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E2F4; s32 n = m + 0x30; func_8017D8A4(D_801BFCBC + 0x9C, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    func_8017D8A4(D_801BFCBC + 0xA8, D_8018E300, D_8018E300 + 0x30, 0, 1);
    { s32 m = (s32)D_8018E27C; s32 n = m + 0x30; func_8017D8A4(D_801BFCBC + 0x3C, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E288; s32 n = m + 0x30; func_8017D8A4(D_801BFCBC + 0x48, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E294; s32 n = m + 0x30; func_8017D8A4(D_801BFCBC + 0x54, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E27C; s32 n = m + 0x30; func_8017D8A4(D_801BFCB4 + 0x3C, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E288; s32 n = m + 0x30; func_8017D8A4(D_801BFCB4 + 0x48, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    { s32 m = (s32)D_8018E294; s32 n = m + 0x30; func_8017D8A4(D_801BFCB4 + 0x54, (void *)m, (void *)n, 0, 1); m = 0; n = 0; }
    func_8017D8A4(D_801BFCB4 + 0x60, D_8018E2A0, D_8018E2A0 + 0x30, 0, 1);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_ClearVelocityAndSetGravity(a0);
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x280, 0x1E0);
    ((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk102 = 0x1C7;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
    p = func_8012913C(0x78);
    if (p != 0) {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)p;
        guess_BuildCircle12Points(D_801F6180, 0x80);
        ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 0x20;
        ((Unkstruct_8011DB30 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA8;
        ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        func_8001CD50(((Unkstruct_8011DB30 *)p)->unk20.val, (s32)D_801F6180);
    }
    p = func_8012913C(0x78);
    if (p != 0) {
        ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)p;
        guess_BuildCircle12Points(D_801F6140, 0xA0);
        ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 0x28;
        ((Unkstruct_8011DB30 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA8;
        ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        func_8001CD50(((Unkstruct_8011DB30 *)p)->unk20.val, (s32)D_801F6140);
        CAST_WIDTH(s32, p, 0x2C) = 1;
    }
    for (i = 0; i < 16; i++) {
        D_801F61C0[i] = rand() & 0x7FFF;
    }
    guess_RequestSound(0xBB7, 0);
}

extern u8 D_801F6180[];

void func_80183374(s32 a0)
{
    u8 *p;
    Unkstruct_801202A0 *q;
    s32 t;
    s32 i;
    s32 r1;
    s32 rnd;
    s32 t2;
    s32 d2;

    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        CAST_WIDTH(s32, a0, 0x8) = (CAST_SIGN(s16, a0, 0x8A) << 16) + (rsin(((Unkstruct_801202A0 *)a0)->extD.kSC07_006_80189098.unk104) << 7);
        CAST_SIGN(u16, a0, 0x104) += 0x40;
        ((s32 (*)(s32))func_80178970)(a0);
    }
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            func_80178B18(a0, (s32)D_8018E7A0);
            guess_StartActorSequence(a0, D_801F2608);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            guess_RequestSound(0xBB8, 0);
        }
        guess_SpawnActor(0x3AC, 5, a0);
        break;
    case 1:
        t = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (t != 0 && *(u16 *)t != 0) {
            *(s32 *)(t + 8) = CAST_WIDTH(s32, a0, 8) - 0xA80000;
        }
        t = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (t != 0 && *(u16 *)t != 0) {
            *(s32 *)(t + 8) = CAST_WIDTH(s32, a0, 8) - 0xA80000;
        }
        if (D_801F6186 == 0xFF) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        }
        guess_SpawnActor(0x3AC, 5, a0);
        break;
    case 2:
        t = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (t != 0 && *(u16 *)t != 0) {
            *(s32 *)(t + 8) = CAST_WIDTH(s32, a0, 8) - 0xA80000;
        }
        t = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (t != 0 && *(u16 *)t != 0) {
            *(s32 *)(t + 8) = CAST_WIDTH(s32, a0, 8) - 0xA80000;
        }
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            func_801292C8(CAST_SIGN(u8 *, a0, 0xCC));
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            guess_RequestSound(0xBC9, 0);
            for (i = 0; i < 10; i++) {
                p = func_8012913C(0x78);
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 0x28;
                    ((Unkstruct_8011DB30 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xA8;
                    ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                    func_8001CD50(((Unkstruct_8011DB30 *)p)->unk20.val, (s32)D_801F6180);
                    CAST_WIDTH(s32, p, 0x2C) = 2;
                    ((Unkstruct_8011DB30 *)p)->unk1C.s = 1;
                    if (i < 8) {
                        s32 g = ((Unkstruct_8011DB30 *)p)->unk20.val;
                        s32 v = 0x1000 - (i << 9);
                        ((Unkstruct_800B5BD8 *)g)->head.unk18.w.unk1A.u = v;
                        ((Unkstruct_800B5BD8 *)g)->head.unk18.w.unk18.u = v;
                    } else {
                        s32 g = ((Unkstruct_8011DB30 *)p)->unk20.val;
                        ((Unkstruct_800B5BD8 *)g)->head.unk18.w.unk1A.u = 0x200;
                        ((Unkstruct_800B5BD8 *)g)->head.unk18.w.unk18.u = 0x200;
                    }
                }
            }
            for (i = 0; i < 0x30; i++) {
                q = guess_SpawnActor(0x3AC, 0, a0);
                if (q != 0) {
                    r1 = rand();
                    rnd = rand() % 160;
                    q->unkC.val += rcos(r1) * rnd * 0x10;
                    q->unk8.val += -0xC80000 + rsin(r1) * rnd * 0x10;
                    q->unk4.i.hi.u -= 0x40;
                }
            }
        }
        break;
    case 3:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 7) {
            func_80016224(0xFF, 0);
        }
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
        break;
    case 4:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 7) {
            func_80016224(0xFF, 0);
        }
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
            guess_RequestSound(0xBD5, 0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x41;
        }
        break;
    case 5:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 7) {
            func_80016224(0xFF, 0);
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
        if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
            guess_StartActorSequence(a0, &D_801BFCB4);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            CAST_SIGN(u16, a0, 0x2) += 1;
            guess_RequestSound(0xBB6, 0);
        }
        break;
    }
}

