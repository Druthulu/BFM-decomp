#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_002.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s16 D_8011DB0C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017C8D0 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C8D0__t67f11bf2.h"


extern s32 D_8019B7B8;

void func_8017D7B0(void) {
    s32 i = 0x29C8;
    do {
        *(s16 *)((s32)&D_8019B7B8 + i) = 0;
        i -= 0x38;
    } while (i >= 0);
}

s32 func_8017D7D4(s32 a0, s32 a1, s32 a2, s8 a3) {
    s32 handle;
    *(s16 *)(a0 + 6) = 0;
    handle = func_8017D8D8();
    if (handle != 0) {
        func_8017D920(handle, a0, a1, a2, a3);
    }
    return handle;
}


s32 func_8017D858(s32 a0, s32 a1, s32 a2, s8 a3) {
    s32 handle;
    handle = func_8017D8D8();
    if (handle != 0) {
        func_8017D920(handle, a0, a1, a2, a3);
    }
    return handle;
}


extern s32 D_8019B7B8;
s32 func_8017D8D8(void) {
    s32 i;
    u8 *p;
    s32 j;
    for (i = 0, p = ((u8 *)&D_8019B7B8), j = 0; i < 0xC0; p += 0x38, i++, j += 0x38) {
        if (((u8 *)&D_8019B7B8)[j] == 0) return (s32)p;
    }
    return 0;
}


/* §324/§99 — the TU already declares `extern void func_8017D920();` (no prototype).
 * A prototyped definition whose 5th param is `u8` is NOT compatible with it (u8 is
 * changed by the default argument promotions) => `conflicting types`. The K&R
 * definition carries no prototype, is compatible, and is byte-neutral: the narrow
 * param still emits `lbu 0x10($sp)`. */
void func_8017D920(param_1, param_2, param_3, param_4, param_5)
u16 *param_1;
u16 *param_2;
u16 *param_3;
u8 *param_4;
u8 param_5;
{
    u16 w;
    s8 d = param_5;

    *param_1 = param_4[3] * 0x100 + 1;
    param_1[2] = param_2[0];
    param_1[3] = param_2[1];
    param_1[4] = param_2[2];
    w = param_2[3];
    param_1[5] = w;
    if (param_3 != NULL) {
        param_1[5] = w & 0xEFFF;
        param_1[6] = param_3[0];
        param_1[7] = param_3[1];
        param_1[8] = param_3[2];
    } else {
        param_1[5] = w | 0x1000;
    }
    param_1[0x12] = param_4[0] * 0x100;
    param_1[0x13] = param_4[1] * 0x100;
    param_1[0x14] = param_4[2] * 0x100;
    if (d < 0) {
        d = -d;
        param_1[0x17] = 0;
        param_1[0x16] = 0;
        param_1[0x15] = 0;
    } else {
        param_1[0x15] = param_1[0x12] / d;
        param_1[0x16] = param_1[0x13] / d;
        param_1[0x17] = param_1[0x14] / d;
        if (param_1[0x15] == 0) {
            param_1[0x15] = 1;
        }
        if (param_1[0x16] == 0) {
            param_1[0x16] = 1;
        }
        if (param_1[0x17] == 0) {
            param_1[0x17] = 1;
        }
    }
    param_1[1] = d;
    *(u32 *)&param_1[0x1A] = 0;
    *(u32 *)&param_1[0x18] = 0;
}

extern Unkstruct_8017E37C A_B8[0xC0] __asm__("D_8019B7B8");
extern Unkstruct_8017E37C A_BA[0xC0] __asm__("D_8019B7BA");
extern Unkstruct_8017E37C A_DC[0xC0] __asm__("D_8019B7DC");
extern Unkstruct_8017E37C A_E0[0xC0] __asm__("D_8019B7E0");
extern Unkstruct_8017E37C A_E2[0xC0] __asm__("D_8019B7E2");
extern Unkstruct_8017E37C A_E4[0xC0] __asm__("D_8019B7E4");
extern Unkstruct_8017E37C A_E6[0xC0] __asm__("D_8019B7E6");

void func_8017DAEC(void)
{
    s32 i;
    Unkstruct_8017E37C *e;
    s16 t;
    s16 d;
    s32 st;

    for (i = 0; i < 0xC0; i++) {
        st = A_B8[i].unk0.v1.unk0;
        if (st < 2) {
            continue;
        }
        t = A_BA[i].unk0.v2.unk0;
        if (t == 0) {
            continue;
        }
        d = t - 1;
        e = &A_B8[i];
        e->unk2 = d;
        if (A_BA[i].unk0.v2.unk0 == 0) {
            ((void (*)(void *))func_8017E5D4)(e);
            continue;
        }
        if (A_DC[i].unk0.v0.unk0 < A_E2[i].unk0.v0.unk0) {
            A_DC[i].unk0.v0.unk0 = 0;
        } else {
            A_DC[i].unk0.v0.unk0 = A_DC[i].unk0.v0.unk0 - A_E2[i].unk0.v0.unk0;
        }
        if (A_DC[i].unk2 < A_E4[i].unk0.v0.unk0) {
            A_DC[i].unk2 = 0;
        } else {
            A_DC[i].unk2 = A_DC[i].unk2 - A_E4[i].unk0.v0.unk0;
        }
        if (A_E0[i].unk0.v0.unk0 < A_E6[i].unk0.v0.unk0) {
            A_E0[i].unk0.v0.unk0 = 0;
        } else {
            A_E0[i].unk0.v0.unk0 = A_E0[i].unk0.v0.unk0 - A_E6[i].unk0.v0.unk0;
        }
    }
    func_8017DC80();
}


/* func_8017DC80 — VERBATIM-ASM BANK (cookbook §265).
 * Target .s carries the splat tag "Handwritten function" (line 1): interleaved
 * callee-save/base materialisation prologue, hand-placed GTE hazard nops, fall-through
 * loop head — no -O2 C schedule reaches it (~20 C drafts plateaued at LENGTH-DRIFT/-33).
 * Recovered semantics (for the eventual real decomp): walks the 0xC0-record table at
 * D_8019B7B8 (stride 0x38); records with low byte < 2 project v3(vb, r+0xC, va)+v0(r+0x1C),
 * clamp OTZ by the mode word at c-0x1F (0xC000 subtract-clamp / 0x4000 add), skip if
 * flag&~0x1000 or otz>=0x1000, fill a POLY_G4 (0x24) or POLY_F3-ish (0x14) from c[-4..0]
 * and tex-page p+0x25/27/29, setcode by n<4, addPrim into OT bucket
 * D_800A6610[guess_g_DoubleBufferIndex<<14] + n*4, and chain a DR_TPAGE ((n<<5)&0x9FF)|0xE1000000 when
 * n<4.  Immediates are DECIMAL throughout (maspsx rejects hex in __asm__ strings, §265). */

/* func_8017DC80 — the D_8019B7B8 record table's POLY_G4 / LINE_G2 emitter.
 * ov_SC07_002, TU ov_SC07_002_jr_8017C8D0.  346 instructions.  MATCH (P32 T5x, fable).
 *
 * WHAT IT IS.  Ordinary gcc-2.7.2 -O2 C over the PsyQ inline_c.h GTE macros (the
 * splat "Handwritten function" banner is wrong).  It walks the 0xC0-entry
 * 0x38-stride table at D_8019B7B8; for every record whose low byte is >= 2 it
 *   - RTPTs v3(rec+4, rec+0xC, rec+0x14) + RTPS(rec+0x1C) into a POLY_G4 (0x24),
 *     or RTPTs v3(rec+4, rec+0x14, rec+0x14) into a LINE_G2 (0x14) when the s16
 *     at rec+0x0A (v0.pad, "mode") has bit 0x1000 set,
 *   - biases the OTZ by mode&0xFFF (0xC000 = subtract with clamp-to-0, else add),
 *   - drops it when flag&~0x1000 or otz >= 0x1000,
 *   - fills xy from the stack sxy words and rgb from rec[0x25], rec[0x27],
 *     rec[0x29] (or, when rec+0x34 links a record, that record's colours),
 *   - addPrim()s it into OT bucket D_800A6610[guess_g_DoubleBufferIndex << 14] + otz*4 and
 *     chains a DR_TPAGE ((n<<5)&0x9FF)|0xE1000000 in front of it when n < 4.
 *
 * LEVERS INHERITED FROM THE T3 OPUS DRAFT (closeness 84 -> 46, see §500-C/D2):
 *  1. The GTE macros must be REAL macros (this TU's house block, suffixed _2).
 *  2. §30 /s lattice: plain-scalar sxy frame words, COMPONENT_REF packet stores.
 *  3. The derived pointers c/va/vb exist as pinned variables (plain r+k makes
 *     loop.c synthesise a fifth induction variable).
 *  4. The zero-byte `__asm__("" : "=r"(n), "=r"(otz) : "0"(n), "1"(otz))` launder
 *     retires cse1's cross-call unification of the OT index / n<4 test; its two
 *     copies carry identical `#line 900 "p.c"` so jump.c can cross-jump the
 *     POLY/LINE tails (ASM_OPERANDS rtx_equal_p compares file+line) — LOAD-BEARING.
 *
 * THE THREE MECHANISMS THAT CLOSED THE LAST 46 ROWS (each read from the -dS/-dR/
 * .combine/.greg dumps and the compiler source, not guessed):
 *
 *  A. FRAME 0x70 = TWO combine USE-ORPHANS (§172 producer 2), NOT reload pressure
 *     of a live value.  The record's mode halfword is an s16 READ FROM MEMORY at
 *     each use (`*(s16 *)(c - 0x1F) & 0xC000`, and `... & 0xFFF` in each clamp
 *     arm) — there is no `mode` variable.  mips.md:2340 extendhisi2 force_not_mem's
 *     the HImode load and promotes through `temp = m<<16; p = temp>>16`; the arm's
 *     `& 0xFFF` is C-shortened to an HImode AND `(and (subreg:SI m) 4095)`, so m has
 *     a second use; combine's 3-way merge makes the `lh` (added_sets_1,
 *     combine.c:1664 keeps m alive) and the ashift `temp` loses its setter —
 *     distribute_notes (combine.c ~10835) walks back to the `bnez flag` jump and
 *     emits `(insn (use (reg temp)))`; reload's alter_reg gives that never-referenced
 *     pseudo an 8-byte slot (align -1) — one per clamp block = +16 bytes at
 *     sp+0x38/0x40 that no instruction touches.  The same spelling re-materialises
 *     the HI value as the target's `addu $v1,$v0,$zero` copy instead of an `lhu`.
 *     (An `s16 mode` VARIABLE gives the frame but an `lhu` re-load: 34; an `s32 mode`
 *     variable gives frame 0x60 and no orphan: 46/54.)
 *
 *  B. THE DR_TPAGE BLOCK: ONE SCRATCH VARIABLE carries BOTH the len byte (1) and
 *     the tpage word.  sched.c's backward list scheduler prefers a ready memory
 *     insn at equal priority (schedule_select/potential_hazard), so a `sb` whose
 *     only successor is the tag load is picked right after it — the target instead
 *     places the whole tpage chain first.  With `tp = 1; q[3] = tp; ... tp = (n<<5
 *     & 0x9FF) | 0xE1000000; *(u32*)(q+4) = tp;` the `sb` reads the pseudo the
 *     `or` later sets: an ANTI-dependence keeps the `sb` unready until the chain
 *     is placed, `tp` is 2-set (no birthing boost, sched.c adjust_priority), and
 *     both values trivially share `$v1`.  `n` must be UNPINNED here: a hard-register
 *     `n` dying at `sll n,5` hands `$s0` to the tpage temp through local-alloc's
 *     dying-input suggestion (combine_regs); an unpinned `n` is a global allocno
 *     that local-alloc never ties, and global.c gives it `$s0` by itself.
 *     (Same idiom, banked: src/800.c:3826-3832.)
 *
 *  C. `la $a0, guess_g_CameraWsMatrix` FIRST IN THE PROLOGUE: sched2 is a backward list
 *     scheduler (sched.c schedule_block: each pick is linked BEFORE the previous
 *     one; rank_for_schedule ties -> the highest LUID is picked first), so the body
 *     insn with the LOWEST LUID lands first.  The address must therefore be
 *     materialised by the FIRST statement (`arg = &guess_g_CameraWsMatrix;`) — but combine
 *     substitutes cse's REG_EQUAL constant into the call-site copy and deletes the
 *     first set (measured: identical bytes to the plain call).  The zero-byte
 *     `__asm__("" : "=r"(arg) : "0"(arg))` blocks that substitution; the call's
 *     argument copy becomes a no-op and is deleted.
 *
 * DECLARATIONS: every symbol is spelled from this target's own relocation lines
 * and matches the TU (D_8019B7B8 file-scope at L3176, guess_g_DoubleBufferIndex at L2468); the
 * block-scoped externs copy func_80185434's/func_80183FE0's spellings in this
 * same file, so nothing leaks into the rest of the TU.
 */











extern s32 D_8019B7B8;

/* The primitive laid out as a real struct: the COMPONENT_REF stores carry
 * MEM_IN_STRUCT_P (`/s`) at a VARYING address, the sxy/flag frame slots are plain
 * non-`/s` scalars at a FIXED address, and sched.c's `/s` drop clause (§30 lattice)
 * therefore lets each `lw` rise past the previous group's `sh`.  LINE_G2 is the
 * first 0x14 bytes of the same layout. */

void func_8017DC80(void)
{
    extern void func_80052E38(void *);
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    long flag;      /* sp+0x10 */
    long sxy0;      /* sp+0x14 */
    long sxy1;      /* sp+0x18 */
    long sxy2;      /* sp+0x1C */
    long flag2;     /* sp+0x20 */
    long sxy3;      /* sp+0x24 */
    long otzr;      /* sp+0x28 */
    s32 i;

    u8 *r;
    u8 *arg;
    register u8 *c  __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u8 *va;
    register u8 *vb __asm__("$22");  // !FAKE: pin $22 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u32 ot;
    s32 n;
    register u32 otz __asm__("$17");  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u32 mlo;   /* 0x00FFFFFF — P_TAG addr mask  */
    register u32 mhi __asm__("$23");  // !FAKE: pin $23 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref

    u32 *otp;
    POLY_G4 *poly;
    register u8 *q __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    register u32 qt __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u32 ov;
    u32 tp;
    u32 w;
    s32 lo;

    s32 adj;
    s32 t;
    u32 cc;

    arg = &guess_g_CameraWsMatrix;
    __asm__("" : "=r"(arg) : "0"(arg));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:jump2-crossjump
    r  = (u8 *)&D_8019B7B8;
    mlo = 0xFFFFFF;
    mhi = 0xFF000000;
    c  = r + 0x29;
    va = r + 0x14;
    vb = r + 4;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    func_80052E38(arg);

    for (i = 0; i < 0xC0; i++) {
        w = *(u16 *)r;
        lo = w & 0xFF;
        if (lo >= 2) {
            n = w >> 8;
            if ((*(u16 *)(c - 0x1F) & 0x1000) == 0) {
                poly = (POLY_G4 *)func_80010A08(0x24);
                setlen(poly, 8);          /* setlen(poly, 8)   */
                poly->code = 0x38;      /* setcode POLY_G4   */
                gte_ldv3(vb, r + 0xC, va);
                gte_rtpt();
                gte_stflg(&flag);
                gte_stsxy3(&sxy0, &sxy1, &sxy2);
                gte_ldv0(r + 0x1C);
                gte_rtps();
                gte_stflg(&flag2);
                flag = flag | flag2;
                gte_stsxy(&sxy3);
                gte_avsz4();
                gte_stotz(&otzr);
                if ((flag & 0xFFFFEFFF) == 0) {
                    otz = otzr;
                    adj = *(s16 *)(c - 0x1F) & 0xC000;
                    if (adj != 0) {
                        if (adj == 0xC000) {
                            otz -= *(s16 *)(c - 0x1F) & 0xFFF;
                            if ((s32)otz < 0) {
                                otz = 0;
                            }
                        } else {
                            otz += *(s16 *)(c - 0x1F) & 0xFFF;
                        }
                    }
                    if (otz < 0x1000) {
                        poly->x0 = sxy0;
                        poly->y0 = sxy0 >> 16;
                        poly->x1 = sxy1;
                        poly->y1 = sxy1 >> 16;
                        poly->x2 = sxy2;
                        poly->y2 = sxy2 >> 16;
                        poly->x3 = sxy3;
                        poly->y3 = sxy3 >> 16;
                        if (CAST_MISALIGNED(u32, c, 0xB) != 0) {
                            cc = c[-4];
                            poly->r1 = cc;
                            poly->r0 = cc;
                            cc = c[-2];
                            poly->g1 = cc;
                            poly->g0 = cc;
                            cc = c[0];
                            poly->b1 = cc;
                            poly->b0 = cc;
                            cc = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk24.b.hi;
                            poly->r3 = cc;
                            poly->r2 = cc;
                            cc = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk26.b.hi;
                            poly->g3 = cc;
                            poly->g2 = cc;
                            cc = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk28.b.hi;
                            poly->b3 = cc;
                            poly->b2 = cc;
                        } else {
                            cc = c[-4];
                            poly->r3 = cc;
                            poly->r2 = cc;
                            poly->r1 = cc;
                            poly->r0 = cc;
                            cc = c[-2];
                            poly->g3 = cc;
                            poly->g2 = cc;
                            poly->g1 = cc;
                            poly->g0 = cc;
                            cc = c[0];
                            poly->b3 = cc;
                            poly->b2 = cc;
                            poly->b1 = cc;
                            poly->b0 = cc;
                        }
                        if (n < 4) {
                            poly->code |= 2;
                        }
                        otp = (u32 *)(otz << 2);
                        otp = (u32 *)((u32)otp + ot);
                        *(u32 *)poly = (*(u32 *)poly & mhi) | (*otp & mlo);
                        ov = *otp;
                        *otp = (ov & mhi) | ((u32)poly & mlo);
#line 900 "p.c"
                        __asm__ ("" : "=r"(n), "=r"(otz) : "0"(n), "1"(otz));  // !FAKE: launder — REFUSED launder with 2 outputs (P36 rung B t8_tus2) wall:jump2-crossjump
#line 901 "p.c"
                        if (n < 4) {
                            q = (u8 *)func_80010A08(8);
                            tp = 1;
                            q[3] = tp;
                            qt = *(u32 *)q;
                            tp = ((n << 5) & 0x9FF) | 0xE1000000;
                            *(u32 *)(q + 4) = tp;
                            otp = (u32 *)(otz << 2);
                            otp = (u32 *)((u32)otp + ot);
                            *(u32 *)q = (qt & mhi) | (*otp & mlo);
                            *otp = (*otp & mhi) | ((u32)q & mlo);
                        }
                    }
                }
            } else {
                poly = (POLY_G4 *)func_80010A08(0x14);
                setlen(poly, 4);          /* setlen(poly, 4)   */
                poly->code = 0x50;      /* setcode LINE_G2   */
                gte_ldv3(vb, va, va);
                gte_rtpt();
                gte_stsxy0(&sxy0);
                gte_stsxy1(&sxy1);
                gte_stflg(&flag);
                gte_stszotz(&otzr);
                if ((flag & 0xFFFFEFFF) == 0) {
                    otz = otzr;
                    adj = *(s16 *)(c - 0x1F) & 0xC000;
                    if (adj != 0) {
                        if (adj == 0xC000) {
                            otz -= *(s16 *)(c - 0x1F) & 0xFFF;
                            if ((s32)otz < 0) {
                                otz = 0;
                            }
                        } else {
                            otz += *(s16 *)(c - 0x1F) & 0xFFF;
                        }
                    }
                    if (otz < 0x1000) {
                        poly->x0 = sxy0;
                        poly->y0 = sxy0 >> 16;
                        poly->x1 = sxy1;
                        poly->y1 = sxy1 >> 16;
                        if (CAST_MISALIGNED(u32, c, 0xB) != 0) {
                            poly->r0 = c[-4];
                            poly->g0 = c[-2];
                            poly->b0 = c[0];
                            poly->r1 = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk24.b.hi;
                            poly->g1 = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk26.b.hi;
                            poly->b1 = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk28.b.hi;
                        } else {
                            cc = c[-4];
                            poly->r1 = cc;
                            poly->r0 = cc;
                            cc = c[-2];
                            poly->g1 = cc;
                            poly->g0 = cc;
                            cc = c[0];
                            poly->b1 = cc;
                            poly->b0 = cc;
                        }
                        if (n < 4) {
                            poly->code |= 2;
                        }
                        otp = (u32 *)(otz << 2);
                        otp = (u32 *)((u32)otp + ot);
                        *(u32 *)poly = (*(u32 *)poly & mhi) | (*otp & mlo);
                        ov = *otp;
                        *otp = (ov & mhi) | ((u32)poly & mlo);
#line 900 "p.c"
                        __asm__ ("" : "=r"(n), "=r"(otz) : "0"(n), "1"(otz));  // !FAKE: launder — REFUSED launder with 2 outputs (P36 rung B t8_tus2) wall:jump2-crossjump
#line 901 "p.c"
                        if (n < 4) {
                            q = (u8 *)func_80010A08(8);
                            tp = 1;
                            q[3] = tp;
                            qt = *(u32 *)q;
                            tp = ((n << 5) & 0x9FF) | 0xE1000000;
                            *(u32 *)(q + 4) = tp;
                            otp = (u32 *)(otz << 2);
                            otp = (u32 *)((u32)otp + ot);
                            *(u32 *)q = (qt & mhi) | (*otp & mlo);
                            *otp = (*otp & mhi) | ((u32)q & mlo);
                        }
                    }
                }
            }
        }
        c  += 0x38;
        va += 0x38;
        vb += 0x38;
        r  += 0x38;
    }
}
#line 3360 "src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c"



extern s32 D_8019B7B8;

void func_8017E1E8(s32 arg0, s32 arg1, s32 arg2)
{
    register s32 off __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-const-fold
    s32 cnt;
    s32 ent = arg0;
    s32 p1 = arg1;
    s32 p2 = arg2;
    s32 slot;
    s32 cur;

    if (((Unkstruct_8017E37C *)ent)->unk0.v1.unk0 == 1) {
        cnt = 0;
        off = 0;
        do {
            cur = off + 0;
            if (*(u8 *)((s32)&D_8019B7B8 + cur) == 0) {
                slot = (s32)&D_8019B7B8 + off;
                goto found;
            }
            cnt = cnt + 1;
            off = cur + 0x38;
        } while (cnt < 0xC0);
        slot = 0;
    found:
        if (slot != 0) {
            ((void (*)(s32, s32, s32, s32))func_8017E37C)(slot, ent, p1, p2);
            ((Unkstruct_8017E37C *)ent)->unk4 = *(u16 *)p1;
            ((Unkstruct_8017E37C *)ent)->unk6 = *(u16 *)(p1 + 2);
            ((Unkstruct_8017E37C *)ent)->unk8 = *(u16 *)(p1 + 4);
            if ((((Unkstruct_8017E37C *)ent)->unkA & 0x1000) == 0 && p2 != 0) {
                ((Unkstruct_8017E37C *)ent)->unkC = *(u16 *)p2;
                ((Unkstruct_8017E37C *)ent)->unkE = *(u16 *)(p2 + 2);
                ((Unkstruct_8017E37C *)ent)->unk10 = *(u16 *)(p2 + 4);
            }
            ((Unkstruct_8017E37C *)ent)->unk34.s = slot;
        } else {
            if (((Unkstruct_8017E37C *)ent)->unk34.s != 0) {
                ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk4 = *(u16 *)p1;
                ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk6 = *(u16 *)(p1 + 2);
                ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk8 = *(u16 *)(p1 + 4);
                if ((((Unkstruct_8017E37C *)ent)->unkA & 0x1000) == 0 && p2 != 0) {
                    ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unkC = *(u16 *)p2;
                    ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unkE = *(u16 *)(p2 + 2);
                    ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk10 = *(u16 *)(p2 + 4);
                }
            }
        }
    }
}


void func_8017E37C(u8 *dst, u8 *src1, u8 *src2, u8 *src3)
{
    u16 w;

    w = ((Unkstruct_8017E37C *)src1)->unk0.v0.unk0;
    ((Unkstruct_8017E37C *)dst)->unk0.v0.unk0 = (w & 0xFF00) + 2;
    w = ((Unkstruct_8017E37C *)src1)->unk2;
    ((Unkstruct_8017E37C *)dst)->unk2 = w;
    w = *(u16 *)(src2 + 0);
    ((Unkstruct_8017E37C *)dst)->unk4 = w;
    w = *(u16 *)(src2 + 2);
    ((Unkstruct_8017E37C *)dst)->unk6 = w;
    w = *(u16 *)(src2 + 4);
    ((Unkstruct_8017E37C *)dst)->unk8 = w;
    w = ((Unkstruct_8017E37C *)src1)->unkA;
    ((Unkstruct_8017E37C *)dst)->unkA = w;
    if (!(((Unkstruct_8017E37C *)src1)->unkA & 0x1000) && src3 != NULL) {
        w = *(u16 *)(src3 + 0);
        ((Unkstruct_8017E37C *)dst)->unkC = w;
        w = *(u16 *)(src3 + 2);
        ((Unkstruct_8017E37C *)dst)->unkE = w;
        w = *(u16 *)(src3 + 4);
        ((Unkstruct_8017E37C *)dst)->unk10 = w;
    }
    w = ((Unkstruct_8017E37C *)src1)->unk4;
    ((Unkstruct_8017E37C *)dst)->unk14 = w;
    w = ((Unkstruct_8017E37C *)src1)->unk6;
    ((Unkstruct_8017E37C *)dst)->unk16 = w;
    w = ((Unkstruct_8017E37C *)src1)->unk8;
    ((Unkstruct_8017E37C *)dst)->unk18 = w;
    w = ((Unkstruct_8017E37C *)src1)->unkA;
    ((Unkstruct_8017E37C *)dst)->unk1A = w;
    if (!(((Unkstruct_8017E37C *)src1)->unkA & 0x1000)) {
        w = ((Unkstruct_8017E37C *)src1)->unkC;
        ((Unkstruct_8017E37C *)dst)->unk1C = w;
        w = ((Unkstruct_8017E37C *)src1)->unkE;
        ((Unkstruct_8017E37C *)dst)->unk1E = w;
        w = ((Unkstruct_8017E37C *)src1)->unk10;
        ((Unkstruct_8017E37C *)dst)->unk20 = w;
    }
    w = ((Unkstruct_8017E37C *)src1)->unk24.u;
    ((Unkstruct_8017E37C *)dst)->unk24.u = w;
    w = ((Unkstruct_8017E37C *)src1)->unk26.u;
    ((Unkstruct_8017E37C *)dst)->unk26.u = w;
    w = ((Unkstruct_8017E37C *)src1)->unk28.u;
    ((Unkstruct_8017E37C *)dst)->unk28.u = w;
    w = ((Unkstruct_8017E37C *)src1)->unk2A;
    ((Unkstruct_8017E37C *)dst)->unk2A = w;
    w = ((Unkstruct_8017E37C *)src1)->unk2C;
    ((Unkstruct_8017E37C *)dst)->unk2C = w;
    w = ((Unkstruct_8017E37C *)src1)->unk2E;
    ((Unkstruct_8017E37C *)dst)->unk2E = w;
    ((Unkstruct_8017E37C *)dst)->unk34.u = ((Unkstruct_8017E37C *)src1)->unk34.u;
    ((Unkstruct_8017E37C *)dst)->unk30.u = (u32)src1;
    *(u32 *)(((Unkstruct_8017E37C *)dst)->unk34.u + 0x30) = (u32)dst;
}

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_8017E4D8(void *arg, void *b, void *c, void *d, void *e) {
    s16 sv[4][4];
    MTX_8017E4D8 mat;
    s16 out[4];

    func_8004978C((s16 *)((s32)arg + 0x10), &mat);
    sv[0][0] = ((RenderHead *)arg)->unk18.w.unk18.u;
    sv[0][1] = 0;
    sv[0][2] = 0;
    sv[0][3] = 0;
    sv[1][0] = ((RenderHead *)arg)->unk18.w.unk1A.u;
    sv[1][1] = 0;
    sv[1][2] = 0;
    sv[1][3] = 0;
    sv[2][0] = ((RenderHead *)arg)->unk18.w.unk1C.u;
    func_80048D9C(&mat, sv);
    mat.t[0] = ((RenderHead *)arg)->unk8.w.unk8.s;
    mat.t[1] = ((RenderHead *)arg)->unk8.w.unkA.s;
    mat.t[2] = ((RenderHead *)arg)->unk8.w.unkC.s;
    SetRotMatrix(&mat);
    SetTransMatrix(&mat);
    RotTransSV(b, d, out);
    RotTransSV(c, e, out);
}


void func_8017E5D4(s32 param_1)
{
    ((Unkstruct_8017E37C *)param_1)->unk0.v0.unk0 = 0;
    if (((Unkstruct_8017E37C *)param_1)->unk34.s != 0) {
        *(s32 *)(((Unkstruct_8017E37C *)param_1)->unk34.s + 0x30) = 0;
    }
    if (((Unkstruct_8017E37C *)param_1)->unk30.s != 0) {
        *(s32 *)(((Unkstruct_8017E37C *)param_1)->unk30.s + 0x34) = 0;
    }
}

void func_8017E604(void *a0) {
    D_8018A230[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

 /* 0x1C */

 /* 0x1D0 */


void func_8017E640(s32 param_1)
{

    s32 i, j;
    GroupRec_801EB5C8_8017E640 *grp;
    SubRec_801EB5C8_8017E640 *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_8019E1B8[i];
        grp->g0.u = 0;
        grp->g2.u = i << 9;
        grp->unkC.v0.gC = (rand() & 0xF) << 16;
        grp->g4 = ((rand() & 0xF) << 15) + 0x10000;
        grp->g8 = ((rand() & 0xF) << 12) + 0x8000;

        for (j = 0; j < 16; j++) {
            sub = &grp->subs[j];
            sub->f0 = 0;
            sub->f2 = (rand() & 3) + 4;
            sub->f8.u = (j << 8) + (rand() & 0xF) * 56;
            sub->fA = (rand() & 0xF) << 8;
            sub->unk14.v0.f14 = (rand() & 0xF) << 13;
            sub->fC = ((rand() & 0xF) << 14) + 0x10000;
            sub->f10 = ((rand() & 0xF) << 12) + 0x8000;
            sub->f4 = 0x200;
            sub->f6 = (rand() & 0xF) << 4;
            sub->f18.s = ((rand() & 3) << 5) + 0x40;
        }
    }

    ((Unkstruct_8017E640 *)param_1)->unk2.u = ((Unkstruct_8017E640 *)param_1)->unk2.u + 1;
}


#include "common.h"

/* func_8017E7E8 (ov_SC07_002, 101 ins) -- MATCH, relocation-masked (tools/match_one.py).
 *
 * Per-frame tick of the 8 x 16 particle-group table at D_8019E1B8 (8 groups of 0x1D0,
 * each = a 0x10 header + 16 subs of 0x1C).  For every group: if header.g0 == 0 bump
 * header.gC by 0x10000; then run each sub's 3-state machine (0 = integrate, 1 = fade,
 * 2 = dead, counted); then call func_8017E97C(arg0, group).  When all 8*16 = 0x80 subs
 * have reached state 2 the whole effect is torn down via guess_FreeSmallObject(arg0).
 *
 * TWIN (§193-A): this is a line-for-line relative of the already-banked
 *   src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c:func_8017F278 (also 101 ins).  Same guards,
 *   same switch, same tail.  Per law 2 only the SHAPE was carried across -- every symbol
 *   here was re-read off THIS .s's own relocation lines: D_8019E1B8 (not D_801EB5C8),
 *   func_8017E97C (not func_8017F40C), guess_FreeSmallObject (shared).
 *
 * The two register pins are the twin's and they are load-bearing (§17-family):
 *   - `base` pinned to $5/$a1 because $a1 is ALSO the second argument of the inner call:
 *     the group pointer is already sitting in $a1 when `jal func_8017E97C` fires, so the
 *     delay slot only has to reload $a0 (`addu $a0,$s3,$zero`).  Without the pin gcc
 *     schedules a `move $a1,...` into that slot and the tail drifts.
 *   - `sym` pinned to $2/$v0 so the %hi/%lo pair materialises into $v0 and the induction
 *     variable add lands as `addu $a1,$s1,$v0` (gcc strength-reduces i*0x1D0 into $s1).
 *
 * BANKING NOTES (§376/§378) -- the declarations, not the body, are what a gate rejects:
 *   - The two typedefs above are the standard strip-on-bank copy: the destination TU
 *     src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c ALREADY defines both at file scope
 *     (:3838 SubRec..., :3847 GroupRec...), just above func_8017E640, which declares
 *     D_8019E1B8 block-scope with exactly the spelling used here (:3861).  Drop the
 *     typedefs when inserting; keep the block-scope `extern GroupRec_...[8]` verbatim.
 *   - func_8017E97C is DEFINED later in the same TU (:3907) as `void (s32, s32)`, so the
 *     block-scope extern here is that prototype verbatim -- it cannot conflict and
 *     sig_unify has nothing to widen.  The call passes ONE argument through a cast,
 *     which is this TU's house style for exactly this situation (see func_80186494 at
 *     :8997 doing `((void (*)(void *))guess_FreeSmallObject)(s0)`), and is why $a1 is left alone.
 *   - guess_FreeSmallObject is already declared at file scope twice (:1683 `()`, :1701 `(void)`);
 *     the `(void)` form repeated here is the card's authoritative `tu=('void', ())` row
 *     and is a compatible redeclaration, so it may be kept or dropped on bank.
 */

 /* 0x1C */

 /* 0x1D0 */

void func_8017E7E8(void *arg0) {
    s32 cnt2;
    s32 i;
    s32 j;
    s32 base;
    s32 p;
    s32 vel;
    s32 pos;
    u16 life;
    s32 f18;

    cnt2 = 0;
    for (i = 0; i < 8; i++) {
        base = (s32)((u8 *)D_8019E1B8 + i * 0x1D0);
        if (((GroupRec_801EB5C8 *)base)->g0.s == 0) {
            ((GroupRec_801EB5C8 *)base)->unkC.v0.gC = ((GroupRec_801EB5C8 *)base)->unkC.v0.gC + 0x10000;
        }
        for (j = 0; j < 16; j++) {
            p = base + 0x10 + j * 0x1C;
            switch (*(s16 *)(p)) {
            case 0:
                vel = ((SubRec_801EB5C8_8017D7EC *)p)->fC + ((SubRec_801EB5C8_8017D7EC *)p)->f10;
                pos = ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14;
                life = ((SubRec_801EB5C8_8017D7EC *)p)->f2 - 1;
                pos = pos + vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14 = pos;
                ((SubRec_801EB5C8_8017D7EC *)p)->fC = vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->f2 = life;
                if ((s16)life == -1) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + ((SubRec_801EB5C8_8017D7EC *)p)->f6;
                ((SubRec_801EB5C8_8017D7EC *)p)->fA = ((SubRec_801EB5C8_8017D7EC *)p)->fA + 0x10;
                break;
            case 1:
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + 0x80;
                f18 = ((SubRec_801EB5C8_8017D7EC *)p)->f18.s - 8;
                ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = f18;
                if (f18 < 0) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = 0;
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                break;
            case 2:
                cnt2 = cnt2 + 1;
                break;
            }
        }
        func_8017E97C((s32)arg0, base);
    }
    if (cnt2 == 0x80) {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}

extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017E97C(s32 a0, s32 a1) {

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C_8017E97C vecB;
    SVECTOR_8017F40C_8017E97C angBuf;
    SVECTOR_8017F40C_8017E97C sinOut;
    SVECTOR_8017F40C_8017E97C sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C_8017E97C *ap;
    void *mp;
    SVECTOR_8017F40C_8017E97C *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = ((Unkstruct_8017E97C_2 *)a1)->unkC.v1.unk2;
    func_800139C8((s32) ((Unkstruct_8017E97C_2 *)a1)->g2.s, &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_8018A238;
        off = 0x10;
        pp->v[0].vz = 3;
        pp->clut = 0x12;
        pp->attr = 0x50000000;
        pp->unk20.v2.u0 = 0x870;
        pp->unk20.v2.v0 = 0x1a8;
        pp->unk20.v2.u1 = 0x88f;
        pp->unk20.v2.v1 = 0x1a8;
        pp->unk20.v2.u2 = 0x870;
        pp->unk20.v2.v2 = 0x1c7;
        pp->unk20.v2.u3 = 0x88f;
        pp->unk20.v2.v3 = 0x1c7;
        vecB.vx = vecB.vx + angBuf.vx;
        vecB.vy = vecB.vy + angBuf.vy;
        vecB.vz = vecB.vz + angBuf.vz;
        do {
            rowPtr = a1 + off;
            {
                u32 c = ((Unkstruct_8017E97C *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((Unkstruct_8017E97C *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E97C *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E97C *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((Unkstruct_8017E97C *)rowPtr)->f8.s, ap, &sinOut);
            sinOut.vx = sinOut.vx + vecB.vx;
            sinOut.vz = sinOut.vz + vecB.vy;
            pp->v[0].vx = sinOut.vx + sv1.vx;
            pp->v[0].vy = sinOut.vz + sv1.vy;
            pp->v[1].vx = sinOut.vx + sv2.vx;
            pp->v[1].vy = sinOut.vz + sv2.vy;
            pp->v[2].vx = sinOut.vx + sv3.vx;
            off = off + 0x1c;
            pp->v[2].vy = sinOut.vz + sv3.vy;
            cnt = cnt + 1;
            pp->v[3].vx = sinOut.vx + sv4.vx;
            pp->v[3].vy = sinOut.vz + sv4.vy;
            func_80016ED4(pp);
        } while (cnt < 0x10);
    }
}

extern u8 *D_801274C8;
extern void *D_801274CC;
extern s32 D_8011DB10;

void func_8017EC34(void) {
    s32 t;

    t = guess_GetStoryProgress();
    ((void (*)(s32))func_8002931C)(0x4740000);
    if (t < 0x640) {
        D_801274C8 = D_8018A728;
        D_801274CC = D_8018A7C8;
    } else {
        D_801274C8 = D_8018A7DC;
        D_801274CC = D_8018A87C;
    }
    D_8011DB10 = (s32)D_801A64DC;
}

void func_8017ECC0(void *a0) {
    D_8018A2A8[((Dst *)a0)->unk15]();
}

s32 func_8017ECFC(s32 a0) {
    func_8017EFB4();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017ED40
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017ED64(void *a0) {
    D_8018A2B0[((Dst *)a0)->unk15]();
}

s32 func_8017EDA0(s32 a0) {
    func_8017EFDC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017EDE0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017EE5C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017EE7C(void *a0) {
    D_8018A2BC[((Dst *)a0)->unk15]();
}

s32 func_8017EEB8(s32 a0) {
    func_8017EFAC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

s32 func_8017EEF8(void *a0) {
    s32 v0;
    s32 v1 = -1;
    v0 = ((Unkstruct_8017CEBC *)a0)->unk28;
    v0 += -1;
    ((Unkstruct_8017CEBC *)a0)->unk28 = v0;
    if (v0 == v1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_80016940(4);
        ((Unkstruct_8017CEBC *)a0)->unk15 = ((Unkstruct_8017CEBC *)a0)->unk15 + 1;
    }
    return 0;
}

s32 func_8017EF74(void) {
    if ((func_80016978(4) & 0xFFFF) == 0) {
        return 0;
    }
    func_80029240();
    return 1;
}


void func_8017EFAC(void) {
}

void func_8017EFB4(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018A2C8, 0x1000000);
}

    void func_8017EFDC(void) {
        ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018A2CC, 0x1000000);
    }

void func_8017F004(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F048();
    } else {
        func_8017F0E8();
    }
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017F048(void) {
    func_801817E0(0);
    D_80126954 = 0x190;
    D_8012695C = 0x320;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48(((u8 *)guess_g_MainCamera));
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017F0E8(void) {
    func_801817E0(0);
    D_80126954 = 0x190;
    D_8012695C = 0x190;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -1;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48(((u8 *)guess_g_MainCamera));
}

void func_8017F184(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F1C8();
    } else {
        func_8017F250();
    }
}


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F1C8
#include "../shared/ov/cls_aadc35528708.h"
#undef SHARED_FN


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F250
#include "../shared/ov/cls_aadc35528708.h"
#undef SHARED_FN

void func_8017F2D8(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F31C();
    } else {
        func_8017F39C();
    }
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F31C
#include "../shared/ov/cls_a8301c51ddee.h"
#undef SHARED_FN

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F39C
#include "../shared/ov/cls_5e83aa285f98.h"
#undef SHARED_FN

void func_8017F418(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F45C();
    } else {
        func_8017F4DC();
    }
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F45C
#include "../shared/ov/cls_a8301c51ddee.h"
#undef SHARED_FN

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F4DC
#include "../shared/ov/cls_5e83aa285f98.h"
#undef SHARED_FN

    void func_8017F558(void) {
        D_8019F038 += 1;
    }

void func_8017F578(void) {
    s32 v0;

    v0 = guess_GetStoryProgress();
    D_8019F038 = 0;
    if (v0 < 0x640) {
        func_8017F5C4();
    } else {
        func_8017F680();
    }
}

void func_8017F5C4(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern s16 D_801269E8;
    func_801817E0(0);
    D_80126954 = 0x12C;
    D_8012695C = 0x2BC;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0x638;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017FB48, 2);
    D_801269E8 = 0;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
}

void func_8017F680(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    func_801817E0(0);
    D_80126954 = 0xC8;
    D_8012695C = 0x300;
    guess_g_MainCameraPitchTarget = 0x100;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017FB48, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
}

    void func_8017F730(void) {
        func_8017F750();
    }


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F750() {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 3);
    func_8012A62C(0x1E);
}

void func_8017F7D8(void) {
    func_8017F7F8();
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F7F8(void) {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 4);
    func_8012A62C(0x1E);
}

void func_8017F880(void) {
    func_8017F8A0();
}


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F8A0() {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 5);
    func_8012A62C(0x1E);
}

void func_8017F928(void) {
    func_8017F948();
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F948(void) {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 6);
    func_8012A62C(0x1E);
}

void func_8017F9CC(void) {
    func_8017F9EC();
}


void func_8017F9EC(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 7);
    func_8012A62C(0x1E);
}

    s32 func_8017FA74(void) {
        return func_8017FA94();
    }


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* $v0 at exit: result of func_8012A62C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA0, ov_SC07_002 objdump */
s32 func_8017FA94(void)
{
    u8 *s0;
    s32 ret;

    func_801817E0(2);
    D_80126954 = 0x190;
    D_8012695C = 0x190;
    guess_g_MainCameraPitchTarget = 0x11C;
    ret = func_8012E544(0x306);
    s0 = ((u8 *)guess_g_MainCamera);
    if (ret != 0) {
        guess_g_MainCameraYawTarget = func_8014C59C(&guess_g_PlayerActor, ret);
    } else {
        guess_g_MainCameraYawTarget = 0;
    }
    ((Unkstruct_80126948 *)s0)->unk24.s = 0;
    ((Unkstruct_80126948 *)s0)->unk2E = 0;
    ((Unkstruct_80126948 *)s0)->unk30 = -1;
    ((Unkstruct_80126948 *)s0)->unk32 = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 8);
    func_8012A62C(0x1E);
}

void func_8017FB48(void *a0) {
    D_8018A2F8[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

void func_8017FB84(s32 a0) {
    s32 v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017FBD0(a0);
    } else {
        func_8017FCA8(a0);
    }
}


void func_8017FBD0(s32 s0) {
    extern SVfbd0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;
    s32 ang;

    base = guess_g_CameraFollowPos;
    ret = func_8012E544(0x322);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = guess_g_CameraFollowPos;
    }
    ang = ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff;
    if (base.vy > -0x200) {
        base.vy = -0x200;
    }
    func_80181394(s0, &base, ang);
}


void func_8017FCA8(s32 a0)
{
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    PosFCA8 cur;
    PosFCA8 target;
    s32 ret;
    s32 dist;
    s16 clamped;
    s16 va;
    s16 vb;

    cur = *(PosFCA8 *) guess_g_CameraFollowPos;
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        if (cur.vy > -0x200) {
            cur.vy = -0x200;
        }
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        target.vy = cur.vy;
        dist = func_80013294(&cur, &target) - 0x100;
        clamped = dist;
        if (clamped < 0) {
            clamped = 0;
        }
        if (clamped > 0x300) {
            clamped = 0x300;
        }
        va = ((clamped * 512) / 0x300) + 0x38;
        *(s16 *) (a0 + 0x20) = va;
        vb = ((clamped * 111) / 0x300) - 0x70;
        *(s16 *) (a0 + 0x30) = vb;
        ret = ((clamped * 800) / 0x300) + 0x190;
        *(s32 *) (a0 + 0x14) = (s16) ret;
    } else {
        target = *(PosFCA8 *) guess_g_CameraFollowPos;
    }

    func_80181394(a0, &cur, ratan2(cur.vx - target.vx, cur.vz - target.vz) & 0xfff);
}

void func_8017FE78(s32 a0) {
    s32 v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017FEC4(a0);
    } else {
        func_8017FF84(a0);
    }
}


void func_8017FEC4(s32 s0) {
    extern SVfec4 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfec4 base;
    SVfec4 target;
    s32 ret;

    base = guess_g_CameraFollowPos;
    ret = func_8012E544(0x322);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = guess_g_CameraFollowPos;
    }
    func_80181394(s0, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}


void func_8017FF84(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVff84 base;
    SVff84 target;
    s32 ret;

    base = (*(SVff84 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVff84 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}

void func_80180044(s32 a0) {
    s32 v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_80180090(a0);
    } else {
        func_80180248(a0);
    }
}


void func_80180090(s32 a0)
{
    extern SV180090 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SV180090 base;
    SV180090 target;
    s32 ret;
    s16 clamped;

    base = guess_g_CameraFollowPos;
    ret = func_8012E544(0x322);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = guess_g_CameraFollowPos;
    }
    ratan2(base.vx - target.vx, base.vz - target.vz);

    clamped = rsin(((*(s16 *)(a0 + 0x1a) - 0x638) * 2048) / 910) * 341 / 4096 - 0x71;
    if (clamped < 0) {
        clamped = 0;
    }
    *(s16 *)(a0 + 0x20) = 0x38 - clamped;

    clamped = rsin(((*(s16 *)(a0 + 0x1a) - 0x638) * 2048) / 910) * 288 / 4096 - 0x40;
    if (clamped < 0) {
        clamped = 0;
    }
    target.vy -= clamped;
    *(s16 *)(a0 + 0x22) = (*(u16 *)(a0 + 0x1a) += 4);

    func_80181394(a0, &target, 0);
}


void func_80180248(s32 s0)
{
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfbd0 pos;
    s32 ret;

    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&pos);
    } else {
        pos = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    switch (D_8019F038) {
    case 0:
    case 9:
        break;
    case 1:
        D_8019F03C = 0x1E;
        D_8019F038 = D_8019F038 + 1;
        break;
    case 2:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            ((void (*)(s32, s32))func_801804D4)(s0, 0);
            ((void (*)(s32, s32))func_801804D4)(s0, 1);
            func_801808E0(s0, 3);
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 3:
        func_801808E0(s0, 3);
        if (func_8018059C(s0) != 0) {
            D_8019F03C = 0xA;
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 4:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            ((void (*)(s32, s32))func_801804D4)(s0, 2);
            ((void (*)(s32, s32))func_801804D4)(s0, 3);
            func_801808E0(s0, 3);
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 5:
        func_801808E0(s0, 3);
        if (func_8018059C(s0) != 0) {
            D_8019F03C = 0xA;
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 6:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            ((void (*)(s32, s32))func_801804D4)(s0, 4);
            ((void (*)(s32, s32))func_801804D4)(s0, 5);
            func_801808E0(s0, 3);
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 7:
        func_801808E0(s0, 3);
        if (func_8018059C(s0) != 0) {
            ((void (*)(s32))func_8018672C)(0xA);
            D_8019F03C = 0x5A;
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 8:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            func_80186758();
            func_801A2330();
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    }
    func_80180F7C(s0, &pos);
}

extern s16 D_8019F04C;

void func_801804D4(void *a0, s32 a1) {
    extern SVECTOR aD_8019F04C __asm__("D_8019F04C"); /* 8-byte copy unit held by the global (T18.c20) */
    D_8019F048 = *(s32 *)((s32)a0 + 8);
    D_8019F04A = *(s32 *)((s32)a0 + 0x10);
    aD_8019F04C = *(SVECTOR *)(void *)((s32)a0 + 0x18);
    D_8019F054 = *(u16 *)((s32)a0 + 0x28);
    D_8019F056 = *(u16 *)((s32)a0 + 0x2A);
    D_8019F03C = 0;
    D_8019F05C = 0;
    D_8019F058 = *(u16 *)((s32)a0 + 0x2C);
    D_8019F040 = (s32 *)((u8 *)D_8018A31C + a1 * 0x18);
    if (*D_8019F040 == 1) {
        func_8018059C((s32)a0);
    }
}

extern s16 D_8019F04C;

s32 func_8018059C(s32 arg0) {
    s16 *ptr;
    s32 step;
    s32 div;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 q3;
    s32 q4;
    s32 q5;
    s32 q6;
    s32 q7;
    s32 q8;
    s32 frame_pad[12];

    ptr = (s16 *)D_8019F040;
    step = D_8019F03C + 1;
    div = *(s32 *)ptr;
    v1 = D_8019F048 + ((ptr[2] - D_8019F048) * step / div);
    *(s32 *)(arg0 + 0xc) = v1;
    *(s32 *)(arg0 + 8) = v1;
    v2 = D_8019F04A + ((ptr[3] - D_8019F04A) * step / div);
    *(s32 *)(arg0 + 0x14) = v2;
    *(s32 *)(arg0 + 0x10) = v2;
    q3 = (ptr[4] - D_8019F04C) * step / div;
    v3 = D_8019F04C + q3;
    *(s16 *)(arg0 + 0x20) = v3;
    *(s16 *)(arg0 + 0x18) = v3;
    q4 = (ptr[5] - D_8019F04E) * step / div;
    v4 = D_8019F04E + q4;
    *(s16 *)(arg0 + 0x22) = v4;
    *(s16 *)(arg0 + 0x1a) = v4;
    q5 = (ptr[6] - D_8019F050) * step / div;
    v5 = D_8019F050 + q5;
    *(s16 *)(arg0 + 0x24) = v5;
    *(s16 *)(arg0 + 0x1c) = v5;
    q6 = (ptr[8] - D_8019F054) * step / div;
    v6 = D_8019F054 + q6;
    *(s16 *)(arg0 + 0x2e) = v6;
    *(s16 *)(arg0 + 0x28) = v6;
    q7 = (ptr[9] - D_8019F056) * step / div;
    v7 = D_8019F056 + q7;
    *(s16 *)(arg0 + 0x30) = v7;
    *(s16 *)(arg0 + 0x2a) = v7;
    q8 = (ptr[10] - D_8019F058) * step / div;
    v8 = D_8019F058 + q8;
    D_8019F03C = step;
    *(s16 *)(arg0 + 0x32) = v8;
    *(s16 *)(arg0 + 0x2c) = v8;
    if (step == *(s32 *)ptr) {
        D_8019F03C = div;
        return 1;
    }
    return 0;
}

void func_801808E0(s32 param_1, s32 param_2)
{
    if (D_8019F05C < param_2) {
        func_80016224(0xFF, 0);
        D_8019F05C = D_8019F05C + 1;
    }
}

    void func_8018092C(void) {
        KR_AS(s32, func_8018094C)();
    }



/* $v0 at exit: result of func_80181394; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA8, ov_SC07_002 objdump */
s32 func_8018094C(s32 s1)
{
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}

    void func_80180A0C(void) {
        KR_AS(s32, func_80180A2C)();
    }


/* $v0 at exit: result of func_80181394; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA8, ov_SC07_002 objdump */
s32 func_80180A2C(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}

void func_80180AEC(void) {
    KR_AS(void, func_80180B0C)();
}


void func_80180B0C(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}

void func_80180BCC(s32 a0) {
    func_80180BEC(a0);
}


/* func_80180BEC (ov_SC07_002, TU src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c)
 *
 * INTEGRATION LEVER — cookbook index line 15 ("conflicting types on YOUR OWN
 * function's definition, where the fleet canon is (void)") -> §73 PARAMS axis
 * + §42 lever 6 (register-arg capture, byte-proven on func_80168828).
 *
 * The previous attempt drafted this as `void func_80180BEC(s32 s1)`. That is
 * iso-MATCH but the whole-binary gate REFUSED it: the destination TU already
 * carries `extern void func_80180BEC(void);` (its caller stub func_80180BCC,
 * line ~5109) BEFORE the splice point, and in gcc-2.7.2 a (void) prototype vs
 * a one-param definition is a HARD ERROR, not a warning:
 *     tu.c:5115: conflicting types for `func_80180BEC'
 *     tu.c:5109: previous declaration of `func_80180BEC'
 *   -> cc1 exit 33 (measured here on a scratch copy of the real TU).
 * sweep_parallel's phase A runs with GATE_NO_ARITY=1, so the arity pre-pass
 * that would relax that decl does not run for it -- the draft must not need it.
 *
 * FIX (draft-side, T0, no fleet edit): keep the canonical (void) signature and
 * read the incoming $a0 through a pinned register variable, copied at once into
 * a normal pseudo so it gets a callee-saved home (target: `addu $s1,$a0,$zero`).
 *
 * VERIFIED: match_one MATCH (48/48), AND a real-TU compile of the spliced
 * ov_SC07_002_jr_8017C8D0.c is cc1 rc=0 with 0 masked diffs for this function.
 */
void func_80180BEC(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}

void func_80180CAC(void) {
    KR_AS(void, func_80180CCC)();
}


#include "common.h"

void func_80180CCC(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}

    void func_80180D8C(void) {
        KR_AS(s32, func_80180DAC)();
    }



extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

/* $v0 at exit: result of func_80180F7C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1B0, ov_SC07_002 objdump */
s32 func_80180DAC(s32 a0)
{
    Pos cur;
    Pos target;
    s32 ret;
    s32 dist;
    s16 clamped;
    s16 ang;
    s32 sc;

    cur = *(Pos *) guess_g_CameraFollowPos;
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        if (cur.vy > -0x200) {
            cur.vy = -0x200;
        }
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        target.vy = cur.vy;
        dist = func_80013294(&cur, &target) - 0x80;
        clamped = dist;
        if (clamped < 0) {
            clamped = 0;
        }
        if (clamped > 0x380) {
            clamped = 0x380;
        }
        sc = ((clamped * 1000) / 896) + 0x190;
        ang = ((clamped * 111) / 896) - 0x70;
        *(s32 *) (a0 + 0x14) = (s16) sc;
        *(s16 *) (a0 + 0x30) = ang;
    } else {
        target = *(Pos *) guess_g_CameraFollowPos;
    }

    cur.vx = (cur.vx + target.vx) / 2;
    cur.vz = (cur.vz + target.vz) / 2;
    func_80180F7C(a0, &cur);
}


/* func_80180F7C (ov_SC07_002, 262 ins) — the §250/§195-H address-materialisation
 * card.  Family template: func_8017F048 (ov_SC04_005) / func_801EDEE8 (md_SC05_027)
 * are byte-identical tails (MATRIX + SVECTOR in/out, m1.t[2] written BEFORE
 * svec_in.vx/vy so the two `sh zero` land in t[2]'s load-delay gap).
 *
 * The two non-obvious levers on this card:
 *  1. D_8019F064 and D_8019F060 are reached through the TU's `extern u8 D[];`
 *     array spelling + a `(s16 *)` cast, which force_regs the address into ONE
 *     held base (`lui`/`addiu` pair, then `lh 0($reg)`) — §250 row 1 / §195-H
 *     BOUND 3.  D_8019F062 is a plain `extern s16` scalar, so it re-emits its own
 *     `lui`/`lh %lo` per use (9 of them).  Getting either one backwards costs
 *     instructions in both directions.
 *  2. `p60` must be ASSIGNED AFTER the guarded-decrement `if`, not at its
 *     declaration: the `la $s1` pair is what fills the load-delay gap of the
 *     switch's own `lhu %lo(D_8019F066)`.  Initialising p60 at the top hoists the
 *     pair above the `beqz` and leaves a `nop` there — LENGTH-DRIFT/+1.
 *
 * §252 guarded pre-decrement: `beqz` first with a `move` in its delay slot and a
 * `sll 16` (not `andi 0xffff`) test => separate s16 temp, `t = D - 1; D = t; if (t == 0)`.
 */

   /* 0x20: m@0, pad@0x12, t@0x14 */

void func_80180F7C(s32 a0, void *a1)
{
    extern u8   D_8019F060[];

    MTX_80180F7C m1;
    SV_80180F7C svec_in;
    SV_80180F7C svec_out;
    s16 *param_2 = (s16 *)a1;
    s16 *p60;
    s16 t;

    if (*(s16 *)D_8019F064 != 0) {
        t = *(s16 *)D_8019F064 - 1;
        *(s16 *)D_8019F064 = t;
        if (t == 0) {
            func_801817E0((D_8019F066 >> 4) & 0xF);
        }
    }

    p60 = (s16 *)D_8019F060;

    switch (D_8019F066 & 0xF) {
    case 0:
        *(s32 *)(a0 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012ABC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)*p60);
        *(s16 *)(a0 + 0x1A) = func_80012ABC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)*p60);
        *(s16 *)(a0 + 0x1C) = func_80012ABC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)*p60);
        *(s16 *)(a0 + 0x28) = guess_EaseToward((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2A) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2C) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)D_8019F062);
        break;
    case 1:
        *(s32 *)(a0 + 0x8)  = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60, 1);
        *(s32 *)(a0 + 0x10) = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60, 1);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_80012F74((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2A) = func_80012F74((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2C) = func_80012F74((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60, 1);
        break;
    case 2:
        *(s32 *)(a0 + 0x8)  = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_800130D0((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60);
        *(s16 *)(a0 + 0x2A) = func_800130D0((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60);
        *(s16 *)(a0 + 0x2C) = func_800130D0((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60);
        break;
    }

    *(s32 *)(a0 + 0x48) = (s32)*(s16 *)(a0 + 0x28) + (s32)param_2[0];
    *(s32 *)(a0 + 0x4C) = (s32)*(s16 *)(a0 + 0x2A) + (s32)param_2[1];
    *(s32 *)(a0 + 0x50) = (s32)*(s16 *)(a0 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(a0 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(a0 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(a0 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(a0 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(a0 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(a0 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(a0 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(a0 + 0x44) = (s32)svec_out.vz;
}


/* func_80181394 (ov_SC07_002, 275 ins) — the §250/§195-H address-materialisation
 * card again.  Head + switch are structurally IDENTICAL to the banked neighbour
 * func_80180F7C in this same TU (same `extern u8 D[];` + `(s16 *)` cast for
 * D_8019F060/D_8019F064, same plain `extern s16 D_8019F062` scalar, same §252
 * guarded pre-decrement, same "assign p60 AFTER the if" lever).  Only the tail
 * differs: func_80185848 + ApplyMatrixSV, and the results are `<< 16 >> 19`.
 */

   /* 0x20 */

void func_80181394(s32 a0, s16 *param_2, s32 a2)
{
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern u8   D_8019F060[];

    MTX_80181394 m1;            /* sp+0x10 */
    SV_80181394  svec_in;       /* sp+0x30 */
    UV_80181394  svec_out;      /* sp+0x38 */
    UV_80181394  rot;           /* sp+0x40 */
    s16 *p60;
    s16 t;

    if (*(s16 *)D_8019F064 != 0) {
        t = *(s16 *)D_8019F064 - 1;
        *(s16 *)D_8019F064 = t;
        if (t == 0) {
            func_801817E0((D_8019F066 >> 4) & 0xF);
        }
    }

    p60 = (s16 *)D_8019F060;

    switch (D_8019F066 & 0xF) {
    case 0:
        *(s32 *)(a0 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012ABC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)*p60);
        *(s16 *)(a0 + 0x1A) = func_80012ABC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)*p60);
        *(s16 *)(a0 + 0x1C) = func_80012ABC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)*p60);
        *(s16 *)(a0 + 0x28) = guess_EaseToward((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2A) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2C) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)D_8019F062);
        break;
    case 1:
        *(s32 *)(a0 + 0x8)  = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60, 1);
        *(s32 *)(a0 + 0x10) = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60, 1);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_80012F74((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2A) = func_80012F74((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2C) = func_80012F74((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60, 1);
        break;
    case 2:
        *(s32 *)(a0 + 0x8)  = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_800130D0((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60);
        *(s16 *)(a0 + 0x2A) = func_800130D0((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60);
        *(s16 *)(a0 + 0x2C) = func_800130D0((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60);
        break;
    }

    *(s32 *)(a0 + 0x48) = (s32)*(s16 *)(a0 + 0x28) + (s32)param_2[0];
    *(s32 *)(a0 + 0x4C) = (s32)*(s16 *)(a0 + 0x2A) + (s32)param_2[1];
    *(s32 *)(a0 + 0x50) = (s32)*(s16 *)(a0 + 0x2C) + (s32)param_2[2];

    rot.unk0.v1.unk0 = *(u16 *)(a0 + 0x18);
    rot.unk0.v1.unk2 = *(u16 *)(a0 + 0x1A) + a2;
    rot.unk0.v1.unk4 = *(u16 *)(a0 + 0x1C);
    func_80185848((u16 *)&rot, (s16 *)&m1);

    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(a0 + 0x10);
    ApplyMatrixSV(&m1, &svec_in, &svec_out);

    *(s32 *)(a0 + 0x3C) = ((svec_out.unk0.v1.unk0 << 16) >> 19) + *(s16 *)(a0 + 0x28) + param_2[0];
    *(s32 *)(a0 + 0x40) = ((svec_out.unk0.v1.unk2 << 16) >> 19) + *(s16 *)(a0 + 0x2A) + param_2[1];
    *(s32 *)(a0 + 0x44) = ((svec_out.unk0.v1.unk4 << 16) >> 19) + *(s16 *)(a0 + 0x2C) + param_2[2];
}

extern u8 D_8019F060[];
extern SVECTOR aD_8019F060 __asm__("D_8019F060"); /* 8-byte copy unit (T18.c20); file scope: verbatim_check reads a block-scope label as an asm body (T18) */

void func_801817E0(s32 arg0)
{
    aD_8019F060 = D_8018A2E0[arg0];
}


s32 func_80181834(s32 arg0) {
    return -(arg0 < 0x640) & 0x98;
}


void func_80181844(void) {
}

extern s32 D_801A0048;

s32 func_8018184C(s32 arg0) {
    s32 var_a1;
    u8 temp;

    var_a1 = 0;
    switch (arg0) {
    case 1:
        D_801A00D6 = 0x10;
        D_801A0044 = 0x10;
        D_8019FF89 = 0x10;
        break;
    case 7:
        D_801A00D6 = 0x10;
        D_801A0044 = 4;
        D_8019FF89 = 2;
        break;
    case 8:
        D_801A00D6 = 2;
        D_801A0044 = 0xA;
        D_8019FF89 = 0x10;
        break;
    case 9:
        D_801A00D6 = 8;
        D_801A0044 = 7;
        D_8019FF89 = 7;
        break;
    }

    temp = D_801A0062;
    if (temp != D_801A00D6) {
        temp = (temp < D_801A00D6) ? temp + 1 : temp - 1;
        D_801A0062 = temp;
        var_a1 = 1;
    }

    temp = D_8019FF8C;
    if (temp != D_801A0044) {
        temp = (temp < D_801A0044) ? temp + 1 : temp - 1;
        D_8019FF8C = temp;
        var_a1 = 1;
    }

    temp = D_8019FF68;
    if (temp != D_8019FF89) {
        temp = (temp < D_8019FF89) ? temp + 1 : temp - 1;
        D_8019FF68 = temp;
        var_a1 = 1;
    }

    if (var_a1 != 0) {
        D_801A0048 = 1;
    } else {
        D_801A0048 = 0;
    }
    return var_a1;
}


void func_801819C4(void) {
}



extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);

void func_801819CC(void) {

    guess_RequestResourceLoad(0, 0, D_800AF568, 0, 0);
}

    void func_80181A00(void) {
        D_8019F070 = 0x1;
    }

void func_80181A14(int param_1)
{
    s32 v0;
    u16 v1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
        D_8019FF8A = 0;
        D_8019F070 = 0;
    }

    v1 = CAST_SIGN(u16, param_1, 0x70);
    if ((v1 & 0x100) == 0) {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_8018A3AC[(s16)v1]);
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x28) = 0xB000D0;
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_8018A3D4 | 0x40000000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xC800;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 0;
        ((void (*)(s32, s32))func_80181F98)(param_1, (s32)D_80196C04 + (((Unkstruct_801202A0 *)param_1)->unk70.s) * 12);

        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + (u16)D_8018A3C0[((Unkstruct_801202A0 *)param_1)->unk70.s].vx;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + (u16)D_8018A3C2[((Unkstruct_801202A0 *)param_1)->unk70.s].vx;

        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            s32 bi, bj;
            for (bi = 0, bj = 0; bi < 0x14; bi += 4, bj += 8) {
                *(s32 *)((u8 *)D_8019F078 + bj) = 0;
                *(s32 *)((u8 *)D_8019F074 + bj) = *(s32 *)((u8 *)D_80196BEC + bi);
            }
        }

        KR_AS(void, func_80181BD8)(param_1);
        guess_SpawnActor(0x4A, ((Unkstruct_801202A0 *)param_1)->unk70.s, param_1);
    } else {
        v1 = v1 & 0xFF;
        ((Unkstruct_801202A0 *)param_1)->unk70.s = v1;
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)&D_8019F074[v1]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        ((void (*)(s32))func_80181C80)(param_1);
    }
}

void func_80181BD8(void)
{
  int new_var;
  ((void (*)(s32, s32)) func_8012AD44)(new_var, 1);
  new_var = 0x10000;
}

void func_80181BF8(void) {
    KR_AS(s32, func_80128940)();
}

void func_80181C18(s32 arg0) {
    struct {
        s16 a[8];
        s32 b;
        s32 c;
    } work;

    work.a[3] = 0x306;
    work.a[2] = 0;
    work.a[1] = 0;
    work.a[0] = 0;
    work.a[5] = 0;
    work.a[4] = 0;
    work.b = 0;
    work.a[7] = 0;
    work.a[6] = 0x7FFF;
    {
        s32 ret;
        ret = func_8012C2D0();
        if (ret != 0) {
            func_8012C890((s32)&work, ret, arg0);
        }
    }
}

void func_80181C80(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018A3E4[((Unkstruct_801202A0 *)a0)->unk70.s];
    ((void (*)(void *, s32))func_8012AD44)((void *)a0, 2);
}

void func_80181CBC(s32 a0) {
    func_80182940(a0);
    ((void (*)(s32, s32))func_8012AD44)(a0, 0x3);
}


#include "common.h"

void func_80181CF0(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v;
    s32 p;
    s32 q;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x40;
        if (0x80 < ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 - 0x10;
        }
        if (0x300 < *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18)) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u =
                *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x40;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
            *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        }
        if (0x1800 < ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk100) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x80;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 - 4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u =
            *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 > 0) {
            break;
        }
        guess_FreeActor((void *)s0);
        return;
    }
    v = CAST_SIGN(u16, s0, 0x104) + 0x30;
    ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk104 = v;
    v = rsin((s16)v);
    ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk102 = v >> 4;
    func_801829F0((s32 *)s0);
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0x106);
    q = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk108;
}

#define SHARED_FN func_80181E9C
#include "../shared/ov/cls_25e5e01a3229.h"
#undef SHARED_FN

void func_80181ED8(s32 a0) {
    s32 s0;
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_81196E5C;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = 0;
    for (s1 = 0; s1 < 5; s1++) {
        s0 = (s32)guess_SpawnActor(0x4B, s1 + 0x100, a0);
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0;
            func_80132784(s0, a0, (u16)s1);
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk48;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk4C;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk50;
            ((Unkstruct_801202A0 *)s0)->unk64 = 0;
        }
    }
}


void func_80181F98(s32 *a0, s32 *a1) {
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Rec_80166690_80166690 *)a1)->h[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Rec_80166690_80166690 *)a1)->h[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Rec_80166690_80166690 *)a1)->h[2];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk10.u = ((Rec_80166690_80166690 *)a1)->h[3];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.u = ((Rec_80166690_80166690 *)a1)->h[4];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk14.u = ((Rec_80166690_80166690 *)a1)->h[5];
}

void func_80181FE8(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = D_8018A438[((Unkstruct_801202A0 *)arg0)->unk70.s];
    func_80182464(arg0);
    ((void (*)(void *, s32))func_8012AD44)((void *)arg0, 2);
}

    void func_80182038(s32 param_1) {
        func_80182940(param_1);
        ((void (*)(s32, s32))func_8012AD44)(param_1, 3);
    }


void func_8018206C(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v;
    s32 p;
    s32 q;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk100.s = CAST_SIGN(u16, s0, 0x100) + 0x40;
        if (0x80 < ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 - 0x10;
        }
        if (0x400 < *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18)) {
            *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) -= 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
            *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        }
        if (0x1800 < ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk100.s) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk100.s = CAST_SIGN(u16, s0, 0x100) + 0x80;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 - 4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 > 0) {
            break;
        }
        guess_ZeroMemory(CAST_SIGN(void *, s0, 0xD0), 0x84);
        guess_FreeActor((void *)s0);
        return;
    }
    v = CAST_SIGN(u16, s0, 0x104) + 0x30;
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk104.s = v;
    v = rsin((s16)v);
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk102.s = v >> 4;
    func_801829F0((void *)s0);
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0x106);
    q = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk108;
    func_8018247C((void *)s0);
}

void func_80182228(void *a0) {
    D_8018A444[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80182264(void *a0)
{
    *(u16 *)((s32)a0 + 0xE4) = 0;
    *(u16 *)((s32)a0 + 0xE6) = 0;
}


void func_80182270(void *a0) {
    s16 rect[4];
    u16 t1;
    u16 t2;

    t1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4 = t1 + 1;
    if ((s16)(t1 + 1) >= 0x30) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4 = 0;
    }
    if (CAST_SIGN(s16, (s32)a0, 0xE4) != 0) {
        rect[0] = CAST_SIGN(s16, (s32)a0, 0xE4) + 0x340;
        rect[1] = 0;
        rect[2] = 0x30 - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4;
        rect[3] = 0x80;
        MoveImage(rect, 0x340, 0x80);
        rect[0] = 0x340;
        rect[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4;
        MoveImage(rect, 0x370 - CAST_SIGN(s16, (s32)a0, 0xE4), 0x80);
    } else {
        rect[0] = 0x340;
        rect[2] = 0x30;
        rect[1] = 0;
        rect[3] = 0x80;
        MoveImage(rect, 0x340, 0x80);
    }

    t2 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6 = t2 - 1;
    if ((s16)(t2 - 1) < 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6 = t2 + 0xF;
    }
    if (CAST_SIGN(s16, (s32)a0, 0xE6) != 0) {
        rect[0] = CAST_SIGN(s16, (s32)a0, 0xE6) + 0x2F0;
        rect[1] = 0x100;
        rect[2] = 0x10 - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6;
        rect[3] = 0x40;
        MoveImage(rect, 0x2F0, 0x140);
        rect[0] = 0x2F0;
        rect[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6;
        MoveImage(rect, 0x300 - CAST_SIGN(s16, (s32)a0, 0xE6), 0x140);
    } else {
        rect[0] = 0x2F0;
        rect[1] = 0x100;
        rect[2] = 0x10;
        rect[3] = 0x40;
        MoveImage(rect, 0x2F0, 0x140);
    }
}


void func_8018241C(void *a0) {
    s16 v = (s16)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE8 + 0x30);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE8 = v;
    ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = rsin(v) >> 8;
}


void func_80182464(void *a0) {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0 + v1;
    }


void func_8018247C(s32 a0)
{
    s32 a1;
    u16 v0;
    u16 v1;
    a1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    if (a1 != 0) {
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        v1 = ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkA.u = v0 + v1;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk10.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk10.w.unk12.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk14.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1C.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk18.w.unk1C.u;
    }
}

void func_80182538(s32 param_1)
{
    Unkstruct_8011DB30 *p;
    s32 r;
    s32 t;
    s32 f;

    p = func_80132EF4(param_1, 0x72);
    if (p != 0) {
        r = 0x30;
        t = p->unk4.i.hi.u - r + rand() % 96;
        f = p->unk8.i.hi.u;
        p->unk4.i.hi.u = t;
        p->unk8.i.hi.u = *(u16 *)(param_1 + 0x52) + (f + 0x80);
        r = 0x30;
        t = p->unkC.i.hi.u - r + rand() % 96;
        p->unkC.i.hi.u = t;
    }
}

void func_8018260C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018A464[((Unkstruct_801202A0 *)a0)->unk70.s];
    ((void (*)(void *, s32))func_8012AD44)((void *)a0, 2);
}

void func_80182648(void *arg0) {
    func_80182940((s32)arg0);
    ((s32 (*)(s32, s32))func_8012AD44)((s32)arg0, 0x3);
}


#include "common.h"

void func_8018267C(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v;
    s32 p;
    s32 q;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x40;
        if (0x80 < ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 - 0x10;
        }
        if (0x1800 < ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk100) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x80;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 - 4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u =
            *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 > 0) {
            break;
        }
        guess_FreeActor((void *)s0);
        return;
    }
    v = CAST_SIGN(u16, s0, 0x104) + 0x30;
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk104 = v;
    v = rsin((s16)v);
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk102 = v >> 4;
    func_801829F0((s32 *)s0);
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0x106);
    q = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk108;
}

void func_801827DC(void *a0) {
    D_8018A484[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



void func_80182818(void *a0)
{
    extern void RotTransSV(void *a0, void *a1, void *a2);

    SVECTOR sv;
    u8 buf[36];

    sv.vx = 0;
    sv.vy = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE4;
    sv.vz = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE6;

    RotMatrixZYX((s32)&sv, (s32)buf);

    ((MATRIX *)buf)->t[0] = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk4.i.hi.s;
    ((MATRIX *)buf)->t[1] = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk8.i.hi.s + ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk50.w.unk52.s;
    ((MATRIX *)buf)->t[2] = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkC.i.hi.s;

    SetRotMatrix(buf);
    SetTransMatrix(buf);

    sv.vy = 0;
    sv.vx = 0;
    sv.vz = 0xA0;

    RotTransSV(&sv, &sv, buf + 0x20);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv.vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv.vy;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv.vz;
}


void func_801828FC(void) {
}

void func_80182904(void *a0) {
    D_8018A4A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182940(s32 param_1)
{
    s32 v0;
    s32 s1;
    s32 s0;
    s32 t;

    v0 = func_80182AD4(param_1);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        return;
    }
    s1 = v0 + 4;
    s0 = param_1 + 4;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk100.u = func_8012B6D4(s1, s0);
    t = rand() & 0xFFF;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk104.u = t;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk102.s = rsin(t) >> 4;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_002_80182228.unkE0 = func_80047D3C(func_8012BC60(s1, s0));
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = -(rand() & 0x1F);
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk108 = rand() & 0xF0;
}


void func_801829F0(s32* a0)
{
    extern void RotTransSV(void *a0, void *a1, void *a2);


    u8 buf[32];
    Vec3s sv;
    s32 out[2];
    s32 p;

    p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (p != 0) {
        sv.x = 0;
        sv.y = ((Unkstruct_801202A0 *)a0)->extD.kSC07_002_80182228.unk100.u;
        sv.z = ((Unkstruct_801202A0 *)a0)->extD.kSC07_002_80182228.unk102.u;

        RotMatrixZYX((s32)&sv, (s32)buf);

        ((MATRIX *)buf)->t[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.s;
        ((MATRIX *)buf)->t[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.s;
        ((MATRIX *)buf)->t[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.s;

        sv.x = 0;
        sv.y = ((Unkstruct_801202A0 *)a0)->unkFE.u;
        sv.z = -((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE0;

        SetRotMatrix(buf);
        SetTransMatrix(buf);

        RotTransSV(&sv, &sv, out);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi = sv.x;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi = sv.y;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi = sv.z;
    }
}

s32 func_80182AD4(s32 a0) {
    s32 i;
    u8 *v1;

    v1 = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)v1)->unk0 == 0x306) {
            return (s32) v1;
        }
        v1 += 0x10C;
    }
    return 0;
}


#include "common.h"

/* func_80182B10 — ov_SC07_002 state tick on the 0x34 halfword state field.
 *
 * §199-G LEVER (the whole function): the 2-arm dispatch looks like a `switch`
 * but is NOT one.  A 2-case switch never splits (`balance_case_nodes`' gate is
 * `if (i > 2)`), so its list stays flat with case 0 at the ROOT and it emits
 * `beqz→arm0 ; li 1 ; beq→arm1 ; j default`.  The target instead leads with a
 * POSITIVE `beq $v1,1 →arm1`, then a `slti $v1,2 / beqz →default` RANGE test,
 * then `bnez →default` and FALLS INTO arm 0 — three tests for two values, and
 * no `j default` fall-out.  That is §199-G's nested-inverted spelling
 * `if (x != A) { ...inner... } else { bodyA }`, whose header is all-positive up
 * front with the LAST test inverted; the extra `slti` is the redundant `x < 2`
 * the source spends before re-testing `x == 0`.  Writing it as a bare switch
 * costs 4 mismatches at idx 5-8 (verified).
 *
 * §263 / the delay-slot tell: `jal func_80178B18` has a bare `nop` in its slot
 * — no `move $a0,$s0`.  Passing `s0` there emits that move (idx 24 residual);
 * passing the PARAMETER `arg0` keeps a second pseudo live in its incoming $a0
 * from entry to the call (no intervening call), so reload deletes the no-op
 * copy.  A `register __asm__("$16")` pin on s0 is the WRONG fix here: it forces
 * gcc to park the parameter in $a1 first (`move $a1,$a0 ; move $s0,$a1`), +1 ins.
 *
 * func_80178970 / func_80178D18 carry `(void)` prototypes at TU L2538/L2546 but
 * are called with the entity pointer, so they go through this TU's established
 * function-pointer-cast idiom (cf. func_80182C68 L6135, func_80182DF0 L6192)
 * rather than a conflicting redeclaration.
 *
 * Whole-TU compile verified: spliced over the INCLUDE_ASM the emitted asm is
 * instruction-identical to the standalone MATCH (local label numbers only).
 */

void func_80182B10(s32 arg0) {
    s32 s0 = arg0;
    s32 x = ((Unkstruct_801202A0 *)s0)->unk34.u;

    if (x != 1) {
        if (x < 2) {
            if (x == 0) {
                if (((Unkstruct_801202A0 *)s0)->unk70.s == 0 && D_8019F070 != 0) {
                    func_80178B18(arg0, (s32)&D_8018A418);
                    *(s16 *)(s0 + 0xF6) = 0xFF;
                    func_80016450(0xFF, 1);
                    func_80184C70();
                    ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
                }
            }
        }
    } else {
        if (((s32 (*)(s32))func_80178970)(s0) != 0) {
            ((void (*)(s32))func_80178D18)(s0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            func_80181C18(s0);
        }
        func_80016450(*(u8 *)(s0 + 0xF6), 1);
    }
    if (D_8019FF8A & 0x4000) {
        func_80181ED8(s0);
        guess_FreeActor((void *)s0);
    }
}


void func_80182C18(s32 arg0) {
    s32 s0 = arg0;

    *(s16 *)(s0 + 0x52) = (rand() & 3) * 2 - 3;
    if (guess_TickWaitTimer(s0) != 0) {
        func_80181CBC(s0);
    }
}

void func_80182C68(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;
    s32 a02;
    a02 = a0;

    s1 = a02;
    s0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;
    if (s0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(s1);
    } else {
        guess_InitModelObject(s0, (s32)&D_80197494);
        *(u16 *)(s0 + 0x1c) = 0x3000;
        *(u16 *)(s0 + 0x1a) = 0x3000;
        *(u16 *)(s0 + 0x18) = 0x3000;
        *(u16 *)(s0 + 0x2c) = *(u16 *)(s0 + 0x2c) | 0x10;
        CAST_ALIAS(s16, s1, 0xa) = -0x340;
        if (((Unkstruct_801202A0 *)s1)->unk70.s == 0) {
            func_80182264(s1);
        }
        s0 = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)s1)->unkD0.val = s0;
        if (s0 != 0) {
            guess_InitModelObject(s0, (s32)&D_80197B04);
            *(u16 *)(s0 + 0x2c) = *(u16 *)(s0 + 0x2c) | 0x10;
            v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(s1 + 0x20))->head.unk18.w.unk18.u;
            *(u16 *)(s0 + 0x1c) = v0;
            *(u16 *)(s0 + 0x1a) = v0;
            *(u16 *)(s0 + 0x18) = v0;
        }
        func_8012AD50(s1);
    }
}

void func_80182D50(void *a0) {
    u8 *p = *(u8 **)((s32)a0 + 0x20);
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) - 0x20;
    KR_AS(void, func_8018247C)();
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        func_80182270(a0);
    }
    func_8018241C(a0);
    if ((guess_g_FrameCounter & 3) == 0) {
        func_80182538(a0);
    }
    if (D_8019FF8A & 0x4000) {
        func_80181FE8(a0);
    }
}

void func_80182DF0(s32 arg0) {

    *(s16 *)(arg0 + 0x52) = (rand() & 3) * 2 - 3;
    if (guess_TickWaitTimer(arg0) != 0) {
        func_80182038(arg0);
    }
    ((void (*)(s32))func_8018247C)(arg0);
}

void func_80182E48(int param_1)
{
  int v0;
  short sVar1;
  int idx;

  v0 = guess_AllocModelObject();
  ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
  if (v0 == 0) {
    guess_FreeActorDuringSpawn(param_1);
  } else {
    guess_InitModelObject(v0, &D_80197C64);
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
         ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
    idx = ((short)CAST_SIGN(u16, param_1, 0x70) % 3) * 0x10000 >> 0xf;
    sVar1 = *(u16 *)(D_8018A454 + idx);
    *(short *)(param_1 + 0xe6) = sVar1;
    CAST_WIDTH(short, param_1, 0xe4) = sVar1 + ((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk70.s * 0x300;
    CAST_WIDTH(u16, param_1, 0xe8) = *(u16 *)(D_8018A45C + idx);
    func_8012AD50(param_1);
  }
}


void func_80182F2C(void *a0)
{
    s32 q;
    u16 g;

    func_80182818(a0);
    q = ((Unkstruct_801202A0 *)a0)->unk20.val;
    *(u16 *)(q + 0x12) = *(u16 *)(q + 0x12) + 0x80;
    g = D_8019FF8A;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE4 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE8;
    if (g & 0x4000) {
        func_8018260C((s32)a0);
    }
}


void func_80182F94(s32 arg0) {
    s32 s0 = arg0;

    *(s16 *)(s0 + 0x52) = (rand() & 3) * 2 - 3;
    if (guess_TickWaitTimer(s0) != 0) {
        func_80182648((void *)s0);
    }
}


void func_80182FE4(s32 param_1) {
    s32 q;
    s32 t;

    func_8001CC3C(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32)D_8018A494, 0x240, 0xE0);

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.s = ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.s | 0x58000000;

    t = (rand() & 0x3F0) + 0x600;
    q = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = t;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk18.u = t;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x79;

    ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = 0x80000;
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0xC;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}

void func_80183078(int param_1)
{
    if (((Unkstruct_8011DB30 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)param_1)->unk1C.s = ((Unkstruct_8011DB30 *)param_1)->unk1C.s - 1;
        guess_AddVelocityToPos((S800D22E4 *)param_1);
        CAST_WIDTH(short, ((Unkstruct_8011DB30 *)param_1)->unk20.val, 0x14) = CAST_WIDTH(short, ((Unkstruct_8011DB30 *)param_1)->unk20.val, 0x14) + 0x40;
    } else {
        func_801292C8((u8 *)param_1);
    }
}

void func_801830D8(s32 *a0)
{

    struct {
        u16 f0;  /* 0x10 */
        s16 f2;  /* 0x12 */
        u16 f4;  /* 0x14 */
        u16 f6;  /* 0x16 */
        u16 f8;  /* 0x18 */
        u16 fA;  /* 0x1A */
        u16 fC;  /* 0x1C */
        u16 fE;  /* 0x1E */
        s32 f10; /* 0x20 */
    } sub;

    s16 i;

    for (i = 0; i < 0x39; i++) {
        *(Blk38 *)(D_8019F0F0 + i * 0x38) = D_8018A4F0;
    }

    sub.f6 = 0x352;
    D_8019FD68 = 0;
    sub.f8 = 0xFFFF;
    sub.fA = 0;
    sub.fC = 0;
    if ((u32)guess_GetStoryProgress() < 0x640) {
        sub.fE = 0;
        guess_RequestSound(0xBA7, 0);
    } else {
        sub.fE = 1;
    }
    sub.f10 = 0;
    sub.f0 = *(u16 *)((s32)a0 + 6);
    sub.f2 = -0x208;
    sub.f4 = *(u16 *)((s32)a0 + 0xE);
    func_8012C51C(&sub, (s32)a0);
}

void func_801831FC(s32 param_1)
{
    /* the 0x10..0x20 sub-block handed to func_8012C51C — same spelling as func_801830D8 */
    struct {
        u16 f0;  /* 0x10 */
        s16 f2;  /* 0x12 */
        u16 f4;  /* 0x14 */
        u16 f6;  /* 0x16 */
        u16 f8;  /* 0x18 */
        u16 fA;  /* 0x1A */
        u16 fC;  /* 0x1C */
        u16 fE;  /* 0x1E */
        s32 f10; /* 0x20 */
    } sub;
    s16 i;      /* ONE pseudo: the loop counter AND the 0x200/0x600 value -> $s0 in both arms */
    s16 *pp;
    u32 **pd;   /* &D_80197DCC held in a call-saved reg across GsMapModelingData */
    s32 o;
    s32 t;

    if (((Unkstruct_801202A0 *)param_1)->unk70.s < 0) {
        sub.f6 = 0x352;
        sub.fA = 0;
        sub.fC = 0;
        sub.f10 = ((Unkstruct_801202A0 *)param_1)->unkFC.s;
        sub.f0 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        sub.f2 = -0x208;
        sub.f4 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        for (i = 0; i < 0x13; i++) {
            sub.f8 = i;
            sub.fE = D_8019FD68++;
            func_8012C51C(&sub, param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk10A.s == 0) {
            pd = &D_80197DCC;
            GsMapModelingData(*pd);
            func_80132288(D_8019F0E0, (s32 *)&D_8018A4B4, (s32)*pd);
        }
        pp = (s16 *)(param_1 + 0xF0);
        /* both stores duplicated in each arm: cross-jump merges only the last 3 ins */
        if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2 + 1] = 0x38;
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2] = 0x600;
        } else {
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2 + 1] = 0x38;
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2] = 0x200;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    } else {
        o = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)param_1)->unk20.p = o;
        if (o == 0) {
            guess_FreeActorDuringSpawn(param_1);
            return;
        }
        guess_InitModelObject(o, (s32)&D_80197DCC);
        func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(param_1, &D_80186B14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0xA0;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) =
            (s32)&D_8019F0F0[((Unkstruct_801202A0 *)param_1)->unkFC.s * 0x38];
        i = 0x200;
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val == 0) {
            i = 0x600;
        }
        t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)(t + 0x1C) = i;
        *(s16 *)(t + 0x18) = i;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk70.s * 0xE3;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    }
}


#include "common.h"

/* func_80183458 -- 3-slot particle/spark spawner with a 0x70-frame countdown
 * (297 ins, ov_SC07_002, match_one MATCH closeness 0, S71b).  The same-address
 * function banked in ov_SC02_031 is a DIFFERENT body (0x401-guard switch) -- ignore it.
 *
 * Source-form facts the bytes pin down (all measured, each one a real residual):
 *  - if (cnt < 0x70) { body } else { guess_FreeActor } : the kill call sits after the
 *    loop's `j` at the tail, so it is the ELSE arm, not an early return.
 *  - `*(s16*)(a0+0x10A) += 1` spelled as a narrow RMW: the `addu $v1,$v0` copy before
 *    `slti` is the HImode-plus tell (an s32 temp loses the copy).
 *  - the 24 palette stores are three CHAINED assignments (one per value): that is what
 *    keeps t, t+0x40, t+0x20 live in three regs and sinks the D_80197DCC load chain below
 *    the `t` arithmetic (the `nop` before the first sb).  Separate statements schedule
 *    the load chain first and recompute each offset at first use (-1 ins).
 *  - tp = &tm[i + 1]; ap = (u16 *)&tm[i]; as POINTER VARIABLES: the +2 stays in the index
 *    (`addiu $v1,$v0,2; addu $a0,$s6,$v1`) instead of folding into the load offset, and
 *    ap survives the arm join + the rand() call in $s1 (cross-jumped `sh` in the delay slot).
 *  - s16 x, z (and s16 dx, dz): the raw u16+u16 sum is sign-extended for the mult while
 *    the untruncated value is COPIED into $s1/$s3 for the later `sh`.  Fresh names for
 *    every later quantity (c, dx, dz) -- reusing t/x/z lengthened pseudos and swapped
 *    $s1/$s2/$s3 and turned dx into `sra $s2`.
 *  - store order == source order for the matrix init (descending chains) and for the
 *    n[]<<k blocks (0x10, 0x18, then the constants): the n[2] read must precede the
 *    constant stores because sp-based loads and pointer stores are assumed to alias.
 *  - frame 0x70 with v/n/m = 48 bytes of aggregates: the missing 16 bytes are dead temps
 *    gcc already allocates for this body -- a pad[4] OVERSHOOTS to 0x80 (cookbook S226-1).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80183458(s32 a0) {
    u16 v[4];   /* sp+0x10: SVECTOR, transformed offset */
    u16 n[4];   /* sp+0x18: SVECTOR, normalised copy */
    s16 m[16];  /* sp+0x20: MATRIX */
    s32 cnt;
    s32 t;
    u8 *row;
    s16 *tm;
    s16 *tp;
    u16 *ap;
    s16 i;
    s16 r;
    u16 ang;
    s16 x;
    s16 z;
    s16 dx;
    s16 dz;
    Unkstruct_8011DB30 *p;
    Unkstruct_801202A0 *q;
    s32 d;
    s32 e;
    s32 c;
    s32 v1;

    cnt = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = cnt;
    if (cnt < 0x70) {
        if (cnt == 0x1C || cnt == 0x38) {
            if (((Unkstruct_801202A0 *)a0)->unk10A.s < 2) {
                ((Unkstruct_801202A0 *)a0)->unk10A.s += 1;
                func_801831FC(a0);
                func_8013C9C4(&D_8018A4DC);
                if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
                    CAST_SIGN(u16, a0, 0x10A) += 1;
                    guess_RequestSound(0xBA8, 0);
                } else {
                    guess_RequestSound(0xBD0, 0);
                }
            }
        }
        func_8013240C((s32)D_8019F0E0);
        t = 0x38 - ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) << 3);
        row = (u8 *)D_80197DCC[7];
        row[0x4] = row[0x8] = row[0x24] = row[0x2C] = row[0x84] = row[0x8C] = t + 0x40;
        row[0xC] = row[0x10] = row[0x28] = row[0x30] = row[0x44] = row[0x48] = row[0x64] = row[0x6C] = row[0x88] = row[0x90] = row[0xA4] = row[0xAC] = t + 0x20;
        row[0x4C] = row[0x50] = row[0x68] = row[0x70] = row[0xA8] = row[0xB0] = t;
        tm = (s16 *)(a0 + 0xF0);
        i = 0;
        do {
            tp = &tm[i + 1];
            ap = (u16 *)&tm[i];
            if (*tp != 0) {
                *tp -= 1;
                if (*tp >= 0x30) {
                    *ap += 0x20;
                } else {
                    *ap += 0x80;
                }
                r = rand();
                ang = *ap;
                m[4] = 0x1000;
                v[0] = 0x9C;
                m[1] = m[2] = m[3] = m[5] = m[6] = m[7] = 0;
                v[1] = 0;
                v[2] = 0x372;
                m[0] = m[8] = ang;
                RotMatrixY(r & 0xFFF, m);
                ApplyMatrixSV(m, v, v);
                x = v[0] + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                z = v[2] + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                if (x * x + z * z <= 0xE0FFF) {
                    VectorNormalSS(v, n);
                    p = func_80132EF4(a0, 0x22);
                    if (p != 0) {
                        v1 = p->unk20.val;
                        p->unk8.i.hi.s = -0x220;
                        p->unk4.i.hi.s = x;
                        p->unkC.i.hi.s = z;
                        *(s16 *)(v1 + 0x1C) = 0x5000;
                        *(s16 *)(v1 + 0x1A) = 0x5000;
                        *(s16 *)(v1 + 0x18) = 0x5000;
                        p->unk10.val.s = (s16)n[0] << 7;
                        p->unk18.val.s = (s16)n[2] << 7;
                        p->unk14.val.s = -0x70000;
                    }
                    q = guess_SpawnActor(0x376, 1, a0);
                    if (q != 0) {
                        q->unk4.i.hi.s = x;
                        q->unk8.i.hi.s = -0x202;
                        q->unkC.i.hi.s = z;
                        guess_UpdateActorModelMatrix(q);
                        v1 = q->unk20.val;
                        c = (r >> 4) + 0xC00;
                        *(s16 *)(v1 + 0x1C) = c;
                        *(s16 *)(v1 + 0x1A) = c;
                        *(s16 *)(v1 + 0x18) = c;
                        q->unk10.val = (s16)n[0] << 8;
                        q->unk18.val = (s16)n[2] << 8;
                        q->unk44.w.unk48 = -0x20000;
                        q->unk1C.s = 0xF;
                    }
                }
                d = (s16)v[0] * (s16)v[0] + (s16)v[2] * (s16)v[2];
                dx = guess_g_PlayerPosX - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                dz = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                e = dx * dx + dz * dz;
                if (e < d) {
                    d = func_80047D3C(d);
                    e = func_80047D3C(e);
                    if (d - 0x60 < e && (s16)guess_g_PlayerPosY >= -0x23F) {
                        D_80126B96 = 0x401B;
                        D_80126B94 |= 1;
                        D_80126B9A = func_8012B864(a0);
                        D_80126B98 = 0x64;
                    }
                }
            }
            i += 2;
        } while (i < 6);
    } else {
        guess_FreeActor((void *)a0);
    }
}


extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_801838FC(void *a0) {
    u16 m[3];
    void *v1p;
    s32 v1;
    s32 t0;
    s32 sum;
    s32 dist;
    s32 col;
    u8 *row;

    (((Unkstruct_801202A0 *)a0)->unk1C.s)--;
    v1p = CAST_SIGN(void *, (s32)a0, 0x20);
    *(u16 *)((s32)v1p + 0x18) = *(u16 *)((s32)v1p + 0x1C) =
        *(u16 *)((s32)v1p + 0x1C) + 0x80;
    if (CAST_SIGN(s16, (s32)a0, 0x108) == 0) {
        m[0] = 0x9C;
        m[1] = 0;
        m[2] = 0x372;
        ApplyMatrixSV((void *)(CAST_SIGN(void *, (s32)a0, 0x20) + 0x34), m, m);
        m[0] = m[0] + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        t0 = (s16)m[0] * (s16)m[0];
        m[2] = m[2] + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sum = t0 + (s16)m[2] * (s16)m[2];
        if (0xD23FF < sum) {
            dist = func_80047D3C(sum) - 0x3A0;
            if (dist >= 0x80) {
                goto kill;
            }
            col = 0xFF - dist * 2;
            v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            row = &D_8019F0F0[v1 * 0x38];
            *(u16 *)(row + 0x34) = col;
            *(u16 *)(row + 0x32) = col;
            *(u16 *)(row + 0x30) = col;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
kill:
        guess_FreeActor(a0);
    }
}

void func_80183A34(void *a0) {
    D_8018A528[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183A70(void *a0) {
    D_8018A53C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183AAC(s32 param_1) {
    s32 unused[2]; /* dead -- frame padding */
    s16 raw;
    s32 r;
    s32 obj;
    s32 sgn;
    s32 v;
    s16 *p;
    s32 q;
    s32 w;

    obj = guess_AllocModelObject();
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    guess_InitModelObject(obj, 0);

    raw = rand();
    r = raw;
    *(u16 *)(obj + 0x2C) = *(u16 *)(obj + 0x2C) | 0x10;
    v = r % 384 + 0x400;
    *(s16 *)(obj + 0x1C) = v;
    *(s16 *)(obj + 0x1A) = v;
    *(s16 *)(obj + 0x18) = v;
    sgn = -1;
    if (raw & 1) {
        sgn = 1;
    }
    *(s16 *)(obj + 0x10) = sgn * (r % 128) - 0x300;
    *(s16 *)(obj + 0x12) = rand() % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x19;
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, -0x80000 - ((r % 8) << 16));
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk100 = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk102 = rand() & 0x30;

    p = (s16 *)(param_1 + 0xDC);

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[2] = w;

    p += 4;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[2] = w;

    p += 4;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[2] = w;

    p += 4;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[2] = w;

    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk104.s = (rand() % 4) * 0x20;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk106.s = (rand() % 8) * 0x20;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
}

void func_80183F28(s32 param_1)
{
    s32 iVar1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFE);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0x100);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + CAST_SIGN(u16, param_1, 0x102);

    iVar1 = guess_TickWaitTimer(param_1);
    if (iVar1 != 0) {
        goto LAB_80183FAC;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
        goto LAB_80183FBC;
    }
    iVar1 = func_8012CBF4(param_1);
    if (iVar1 == 0) {
        goto LAB_80183FC4;
    }
LAB_80183FAC:
    guess_FreeActor((void *)param_1);
    return;
LAB_80183FBC:
    guess_ApplyAccelAndVelocity(param_1);
LAB_80183FC4:
    func_80183FE0(param_1);
}



/* Billboard POLY_FT4 emitter: rotates the entity matrix (obj->0x20 + 0x34) through the
 * camera matrix guess_g_CameraWsMatrix into a stack MATRIX, projects the four corners, and links the
 * 0x28-byte primitive into OT bucket D_800A6610[guess_g_DoubleBufferIndex << 14]. */
#define SHARED_FN func_80183FE0
#include "../shared/ov/cls_d109ee79f546.h"
#undef SHARED_FN

void func_8018439C(s32 param_1)
{
    s32 t;
    s32 p;
    s16 h;

    t = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = t;
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk1A.u = D_8018A4CC[7 - t];
    p = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    h = ((RenderHead *)p)->unk18.w.unk1C.u + 0x20;
    ((RenderHead *)p)->unk18.w.unk1C.u = h;
    ((RenderHead *)p)->unk18.w.unk18.u = h;
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = ((Unkstruct_801202A0 *)param_1)->unk2.u + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x30;
    }
}

void func_80184410(s32 arg0)
{
    (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12)) += 0x94;
    if ((D_8019F0EC & 0x4000) && (((Unkstruct_801202A0 *)arg0)->unk64 != 0))
        guess_FreeActor(arg0);
}

#define SHARED_FN func_80184470
#include "../shared/ov/cls_de01b18bfc6c.h"
#undef SHARED_FN

#define SHARED_FN func_801844AC
#include "../shared/ov/cls_65c892e09b07.h"
#undef SHARED_FN

void func_801844D8(void)
{
    s32 iVar1;
    s16 sVar2;
    s16 sVar3;
    s16 tmp;

    iVar1 = guess_GetStoryProgress();
    sVar2 = func_8012A758();
    sVar3 = func_8012A68C();
    if (iVar1 < 0x640) {
        D_800B9AB8[0] = (sVar2 * 0x140) / 0x1000;
        tmp = ((sVar3 * -15) << 4) / 682;
        if (tmp < 0) {
            tmp = 0;
        }
        D_800B9ABA[0] = tmp;
    }
}


void func_80184594(void) {

    s16 *p = &D_8019FE84;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_801845B8 — cookbook §71 (sibling-first).
 * func_80184658 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_80184658(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_80184774 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */

extern void func_80184774(s32 arg0, Rec_8018A6A4_801845B8 *arg1, s32 arg2, s32 arg3);

void func_801845B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_801845B8 sp10;
    s32 i;
    s32 ang;

    func_80184658(arg0, 0x1000, 0);
    sp10.vx = *(u16 *)(arg3 + 0x0);
    sp10.vz = *(u16 *)(arg3 + 0x2);
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_80184774(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}

    void func_80184658(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        D_8019FE7C = ((DVECTOR *)arg0)->vx;
        D_8019FE7E = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_8019FE80 = arg1;
        D_8019FE82 = arg2;
    }

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80184688(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_8019FE7C = sxy[0];
    D_8019FE7E = sxy[1];
}

    void func_80184700(s32 arg0) {
        *(s16 *)((s32)&D_8019FE82 + 0x0) += arg0;
    }

extern void func_80184774();

void func_8018471C(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_80184848();
    if (v0 >= 0) {
        func_80184774(v0, (void *)a0, a1, a2);
    }
}



/* func_80184774 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_80184774 itself — the TU prototypes it at L3570 as
 *     `extern void func_80184774(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_80184774") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_8019FE84 / rand — declared VERBATIM as the TU already has them
 *     (D_8019FE84: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_80184774");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_8019FE84);

    ((Unkstruct_80184774 *)s1)->unk0 = ((SVECTOR *)a1)->vx;

    *(B4_80184774 *)((u8 *)s1 + 6) = *(B4_80184774 *)a2;
    ((Unkstruct_80184774 *)s1)->unk9 = 0;

    *(B4_80184774 *)((u8 *)s1 + 10) = *(B4_80184774 *)a3;
    ((Unkstruct_80184774 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = ((SVECTOR *)a1)->vy;
    ((Unkstruct_80184774 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((SVECTOR *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_80184774 *)s1)->unk4.u = (s16)v0;

    v0 = ((SVECTOR *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_80184774 *)s1)->unk4.u;
        ((Unkstruct_80184774 *)s1)->unk9 = 1;
        ((Unkstruct_80184774 *)s1)->unk4.u = 0;
        ((Unkstruct_80184774 *)s1)->unkD = (u8)v1;
    }
}




s32 func_80184848(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_8019FE84 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_80184884(s32 a0, s32 a1) {

    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_8019FE84);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_801848D0 — 16-entry table walk, stride 0xE, over D_8019FE84.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_8019FE84; s16 *p = &D_8019FE84; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

void func_801848D0(void) {

    s16 *p = &D_8019FE84;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_801849AC(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_801849AC — draws one entry of the 16-slot D_8019FE84 particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_801849AC.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_8019FE82` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a second SET
 *           from a zero-byte dead `__asm__ __volatile__("" : "=r"(pv));` at the
 *           end of the function (sched.md S2: a plain C reassignment does not
 *           work, cse/flow removes it; reusing one local across BOTH addPrim
 *           halves does kill the boost but makes `pv` a 2-death GLOBAL allocno
 *           that loses $v1, §136).  With the boost dead, sched1 emits the
 *           target order exactly (proved with -fno-schedule-insns2).
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11; dropping the dead `pv` asm — 11.  Two pins are the minimum
 *      found.
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_8019FE7C/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_8019FE80, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_801849AC is byte-identical.
 */

void func_801849AC(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Blk32_8018AA98_801849AC m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P37 S+A t17_ov_S1) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_8019FE84);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_8019FE82;
    bx = (u16)D_8019FE7C;
    by = (u16)D_8019FE7E;
    RotMatrixZ(ang, mp);

    ((Unkstruct_801849AC_2 *)v)->vz = D_8019FE80;
    v[1] = ((Unkstruct_801849AC_2 *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_801849AC *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_801849AC *)ent)->unk2.s - (((s32)((Unkstruct_801849AC *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv &= 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80184C70(void) {

    s16 *p = &D_8019FD7C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}

void func_80184C94(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80184CBC((s32)pv);
}



/* func_80184CBC — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_8019A3A8 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_80184D44 arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_80184D44 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_8019A3A8 appears nowhere else in the TU.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80184CBC(s32 a0) {
    u16 sxy[4];
    s32 pv[4];

    *(V4_80184CBC *)pv = D_8019A3A8;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_80184D44(sxy, pv, 0x10, 0x18);
}

extern void func_80184EE4(s32 a0, s16 a1, u16 a2);

void func_80184D44(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_80184DB0(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_80184EE4(i, j, arg3);
    }
}





void func_80184DB0(void *a0, void *a1, s16 a2) {

    if (a0 != NULL) {
        D_8019FD70 = ((DVECTOR *)a0)->vx;
        D_8019FD72 = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_8019FD70 = 0;
        D_8019FD72 = 0;
    }

    D_8019FD78 = ((CVECTOR *)a1)->r;
    D_8019FD79 = ((CVECTOR *)a1)->g;
    D_8019FD7A = ((CVECTOR *)a1)->b;
    D_8019FD74 = (u32)a2 << 16;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80184E20(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_8019FD70 = sxy[0];
    D_8019FD72 = sxy[1];
}

extern void func_80184EE4(s32 a0, s16 a1, u16 a2);

void func_80184E98(s32 a0, s32 a1) {
    s32 result = func_80185000();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_80184EE4(result, ext_a0, (u16)a1);
    }
}



/* func_80184EE4 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_8019FD7C.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_8019FD7C : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_8019FD76 : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_80184EE4(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_80184EE4");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_8019FD76[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_80184EE4 *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_80184EE4 *)((s32)&D_8019FD7C + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_8019FD76[0] * 64;
}




s32 func_80185000(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_8019FD7C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_8018503C — the 16-slot particle/effect stepper over D_8019FD7C[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_8019FD7C uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

void func_8018503C(void) {

    extern s16 D_8019FD76;

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_8019FD76;
    p = &D_8019FD7C;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_80185150(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_80185150 — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_8019FD7C[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* 0x10-byte-stride record table at D_8019FD7C (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_80185150(s32 a0) {

    extern u8 *D_800A5E60;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_80185150 *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_80185150 *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_80185150 *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk4 = D_8019FD78;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk5 = D_8019FD79;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk6 = D_8019FD7A;

    p = (Rec_8018B23C_80185150 *)((s32)&D_8019FD7C + (a0 << 4));
    x = p->f8.i.hi + (u16)D_8019FD70;
    y = p->fC.i.hi + (u16)D_8019FD72;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_80185150_3 *)p)->f2;
    scale[1] = ((Unkstruct_80185150_3 *)p)->f2;
    scale[2] = ((Unkstruct_80185150_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_80185150_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_80185150 *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_80185150 *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_80185150 *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_80185150 *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_80185150 *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_80185150 *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_80185150_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_80185150 *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_80185150 *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_80185150 *bp = (Bidx_8018B23C_80185150 *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->h].a[0x10], q) */
        ((PTag_8018B23C_80185150 *)q)->b.addr =
            ((PTag_8018B23C_80185150 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_80185150 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}



/* func_80185434 (ov_SC03_117, ov_SC03_117_jr_8017BEBC) — MATCH (148 ins)
 *
 * Tapered-beam / laser quad renderer.  Builds a 4-vertex SVECTOR quad in local
 * space (x = 0 .. arg0->len, y = -/+ half-width, the near half-width at 0x18 and
 * the far one at 0x1A), rotates it with the caller's angle triple (0x08) through
 * RotMatrixZYX + func_80017E8C, allocates ONE 0x24-byte POLY_G4 out of
 * func_80010A08, projects the quad straight into the packet's four xy slots with
 * RotTransPers4, and links the packet into the current double-buffer OT with the
 * inline PSY-Q addPrim pair.  If arg0->flags (0x1C) has bit 30, it also emits a
 * 1-word 0xE1000200 DR_TPAGE prim carrying the semi-transparency mode
 * ((flags >> 23) & 0x60) and chains that in front of the poly.
 *
 * FRAME 0x88 = 0x28 outgoing args (RotTransPers4 takes 10) + v[4] (0x20) +
 * mtx (0x20) + opz/flag (8) + 6 saved regs (0x18).  Locals are declared in
 * increasing-address order, so v/mtx/opz/flag land at 0x28/0x48/0x68/0x6C.
 *
 * LEVERS (each byte-checked against asm/.../func_80185434.s)
 *
 *  - `ot` is computed BEFORE the `len == 0` early return: sched1 never moves an
 *    insn across a bb boundary, and the target has the whole
 *    lui/lhu/lui/addiu/sll run plus `addu $s4,$v0,$v1` (the beqz delay slot)
 *    ahead of the branch.  Computing it after the guard costs 5 insns of drift.
 *
 *  - `(otz << 2) + (u32)ot`, NOT `ot + otz`: gcc keeps the written operand order
 *    for the `addu`, and the target is `addu $s0, $v0, $s4` (offset first).
 *    Same reason `&D_800A6610[idx << 14]` gives `addu $s4, $v0, $v1`.
 *
 *  - `mp` (a pointer local bound to &mtx) is what puts the matrix address in a
 *    callee-saved register ($s0) and turns both call-site setups into `addu
 *    $aN,$s0,$zero` moves.  Passing &mtx directly re-materialises
 *    `addiu $aN,$sp,0x48` at each site.  The mtx.t[] stores stay sp-relative
 *    because they are written through the array, not through mp.
 *
 *  - Every `*(u16 *)(arg0 + N)` / `*(u32 *)(arg0 + N)` is spelled out at each
 *    use instead of being cached in a local: the quad stores take the address of
 *    v[], and poly is a heap pointer, so gcc cannot disambiguate them from the
 *    arg0 loads and re-loads each one — which is exactly the target's two
 *    `lhu 0x18($s2)`, two `lhu 0x1A($s2)`, two `lw 0x10($s2)`, two
 *    `lw 0x14($s2)`.  `len` IS a local (one `lhu 0x6($s2)`, three uses).
 *
 *  - `u16` reads + `>> 1`: `lhu` then `srl` (combine rewrites the ashiftrt to
 *    lshiftrt because the zero_extend proves the sign bit clear), then `negu`.
 *
 *  - `otz` is u32 so the 0x1000 bound test emits `sltiu`, and the `+ 1` is a
 *    separate statement AFTER the flag test so dbr can steal it for the `bnez`
 *    delay slot (the target keeps `addu $a0,$v0,$zero` and `addiu $a0,$a0,1` as
 *    two insns; `ret + 1` in one expression folds them into one `addiu`).
 *
 *  - THE TAIL CLUSTER (the last 9 mismatches).  Two facts decide it:
 *      (a) `q[3] = 1` (byte 3) OVERLAPS the word at q[0], so sched sees a real
 *          memory dependence and the `lw 0($v0)` MUST be written after the sb —
 *          reading `*(u32 *)q` before it inverts the dep into an anti-edge and
 *          drags the load above `sb`/`lw 0x1C($s2)` (2 mismatches, var_e).
 *      (b) With the load after the sb, its dest is a single-set pseudo, so
 *          `adjust_priority`'s BIRTHING BOOST (sched.md §1.7) raises it to
 *          0x7f000001, it wins every tie the moment it is ready, and it sinks
 *          past `or`/`sw 4($v0)` (9 mismatches).  The target has it competing
 *          normally at priority 2 and winning the T-16 tie against the `ori`
 *          only on `potential_hazard` (memory beats ALU).
 *    `register u32 qt __asm__("$4")` fixes BOTH the boost and the allocation in
 *    one zero-byte edit: it is the whole residual.  (A dead
 *    `__asm__ volatile("":"=r"(qt))` boost-kill also reorders correctly but
 *    leaves the $a0/$a1 pair swapped — 5 mismatches; sharing ONE temp across
 *    both addPrim halves kills the boost too but makes it a global allocno that
 *    loses $v1 in the FIRST addPrim — 7 mismatches.  The pin alone is minimal.)
 *
 * DECLARATIONS / integration surface: `RotMatrixZYX` and `guess_g_DoubleBufferIndex` are
 * spelled VERBATIM as the destination TU already has them at file scope
 * (ov_SC03_117_jr_8017BEBC.c L2643 and L2464/L2466), so they merge silently.
 * `D_800A6610`, `func_80010A08`, `func_80017E8C` and `RotTransPers4` have NO
 * file-scope declaration anywhere in that TU, so they are block-scoped here to
 * keep the blast radius on the rest of the TU at zero.  The two local typedefs
 * do not collide with any name in the TU.
 */

   /* 0x20 bytes */

void func_80185434(s16 *arg0)
{

    SV_1A30_80185434 v[4];        /* sp+0x28 */
    MTX_1A30_80185434 mtx;        /* sp+0x48 */
    s32 opz;             /* sp+0x68 */
    s32 flag;            /* sp+0x6C */

    u32 *ot;
    u32 *otp;
    u8 *poly;
    u8 *q;
    void *mp;
    u16 len;
    u32 otz;
    register u32 qt __asm__("$4");   /* §17 pin — kills the birthing boost AND  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:sched1-order
                                        keeps the $a0/$a1 pair in target order */

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    len = CAST_MISALIGNED(u16, arg0, 3);
    if (len == 0) {
        return;
    }

    v[0].vx = 0;
    v[0].vy = -(*(u16 *)(arg0 + 0xC) >> 1);
    v[0].vz = 0;
    v[1].vx = 0;
    v[1].vy = *(u16 *)(arg0 + 0xC) >> 1;
    v[1].vz = 0;
    v[2].vx = len;
    v[2].vy = -(CAST_MISALIGNED(u16, arg0, 0xD) >> 1);
    v[2].vz = 0;
    v[3].vx = len;
    v[3].vy = CAST_MISALIGNED(u16, arg0, 0xD) >> 1;
    v[3].vz = 0;

    mp = &mtx;
    RotMatrixZYX((s32)(arg0 + 4), (s32)mp);

    mtx.t[0] = arg0[0];
    mtx.t[1] = arg0[1];
    mtx.t[2] = arg0[2];

    poly = (u8 *)func_80010A08(0x24);
    LOWU(((Unkstruct_80185434 *)poly)->r0) = *(u32 *)(arg0 + 8);
    LOWU(((Unkstruct_80185434 *)poly)->r1) = *(u32 *)(arg0 + 8);
    LOWU(((Unkstruct_80185434 *)poly)->r2) = CAST_MISALIGNED(u32, arg0, 0xA);
    LOWU(((Unkstruct_80185434 *)poly)->r3) = CAST_MISALIGNED(u32, arg0, 0xA);
    poly[3] = 8;        /* setlen(poly, 8)  */
    poly[7] = 0x38;     /* setcode POLY_G4  */

    func_80017E8C(mp);

    otz = RotTransPers4(&v[0], &v[1], &v[2], &v[3],
                        (s32 *)(poly + 0x08), (s32 *)(poly + 0x10),
                        (s32 *)(poly + 0x18), (s32 *)(poly + 0x20),
                        &opz, &flag);

    if ((flag & 0xFFFFEFFF) != 0) {
        return;
    }
    otz = otz + 1;
    if (otz >= 0x1000) {
        return;
    }

    otp = (u32 *)((otz << 2) + (u32)ot);

    /* addPrim(otp, poly) */
    ((Unkstruct_80185434 *)poly)->tag = (((Unkstruct_80185434 *)poly)->tag & 0xFF000000) | (*otp & 0xFFFFFF);
    *otp = (*otp & 0xFF000000) | ((u32)poly & 0xFFFFFF);

    if (CAST_MISALIGNED(u32, arg0, 0xE) & 0x40000000) {
        poly[7] |= 2;                       /* semi-transparent */
        q = (u8 *)func_80010A08(8);
        q[3] = 1;                           /* setlen(q, 1) */
        qt = *(u32 *)q;
        *(u32 *)(q + 4) = ((CAST_MISALIGNED(u32, arg0, 0xE) >> 23) & 0x60) | 0xE1000200;
        /* addPrim(otp, q) */
        *(u32 *)q = (qt & 0xFF000000) | (*otp & 0xFFFFFF);
        *otp = (*otp & 0xFF000000) | ((u32)q & 0xFFFFFF);
    }
}



/* func_80185684 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_801856E8((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80185684(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_801856E8)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_801856E8(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_80185AE8(s0);
    sin_val = func_80185A2C(s0);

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



void func_80185848(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_80185AE8(r[0] & 0xFFF);
    sx = func_80185A2C(r[0] & 0xFFF);
    cy = func_80185AE8(r[1] & 0xFFF);
    sy = func_80185A2C(r[1] & 0xFFF);
    cz = func_80185AE8(r[2] & 0xFFF);
    sz = func_80185A2C(r[2] & 0xFFF);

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



/* func_80185A2C — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_80196F84 == D_80197F84 - 0x1000: gcc folded the `- 0x800`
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


s16 func_80185A2C(u32 a0)
{

    if (a0 < 0x400) {
        return D_80197F84[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_80197F84[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_80197F84[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_80197F84[0xFFF - a0];
    }
}



/* func_80185AE8 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_80197F84); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_80197F84)[a - 0x400]  ->  base ((s16 *)D_80197F84)-0x800 = D_80197784, index a*2
 *   ((s16 *)D_80197F84)[a - 0xC00]  ->  base ((s16 *)D_80197F84)-0x1800 = D_80196784, index a*2
 * so no extra externs are needed for D_80197784 / D_80196784.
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


s32 func_80185AE8(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_80197F84)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_80197F84)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_80197F84)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_80197F84)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}

void func_80185B94(void *a0) {
    D_801987F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80185BD0(s32 arg0) {
    func_80185C00(arg0);
    ((void (*)(s32))guess_NextStep)(arg0);
}


/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x88, ov_SC07_002 objdump */
s32 func_80185C00(s32 a0)
{
    s32 *s0 = (s32 *)a0;
    s32 buf[4];

    guess_StartPadVibration(&D_80062C14);
    func_801511E0((int)s0);
    guess_SetAnimScript(s0, (s32)&D_80198784);
    guess_SetWaitTimer_2(s0, 0x20);
    func_8001382C(*(s16 *)((s32)s0 + 0x42), (void *)&D_80198808, (void *)buf);
    guess_SetMoveVector(s0, buf);
    guess_SetVertSpeed(s0, 0xFFF00000);
    func_80149020(s0);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_NextStep(s0);
}

void func_80185C9C(s32 param_1) {
    s32 pad[8];

    func_80149020((s32 *)param_1);
    func_80147F50(param_1);
    guess_ApplyVelocity((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x18000);
    guess_ApplyVertSpeed(param_1);

    if (!(guess_g_FrameCounter & 1)) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }

    if (func_801535F4((void *)param_1) == 4 || guess_TickWaitTimer_2(param_1) != 0) {
        guess_SetVertSpeed((s32 *)param_1, 0x40000);
        guess_NextStep((void *)param_1);
    }
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80185D40(s32 param_1)
{
    s32 v1;
    s32 one;
    s32 pad[8]; 

    func_80149020((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x18000);
    guess_ApplyVertSpeed(param_1);

    if (((Unkstruct_80126B58 *)param_1)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)param_1)->unk34 >= 0) {
            if (((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) {
                ((Unkstruct_80126B58 *)param_1)->unkB8.u = ((Unkstruct_80126B58 *)param_1)->unkBA;
            }
        }
    }

    v1 = func_801535F4((void *)param_1);
    one = 1;
    if (v1 == one) goto case1;
    if (v1 < 2) return;
    if (v1 == 2) goto case2;
    return;
case1:
    func_80185E48(param_1);
    func_80159B3C((void *)param_1);
    goto join;
case2:
    func_80185E48(param_1);
    func_8015BF48((s32 *)param_1);
join:
    (s32)guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, one, 0);
    func_80165718(param_1);
}

void func_80185E48(s32 a0)
{
    s32 s0 = a0;
    s32 v0;
    func_8014BC44(s0, ((Unkstruct_80126B58 *)s0)->unkF2.s);
    v0 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    *(s16 *)(v0 + 0x10) = 0;
    ((Unkstruct_80126B58 *)s0)->unkA8.u = 0x20;
    ((void (*)(s32))func_80151664)(s0);
}

extern s16 D_8011DB0C;

void func_80185E90(s32 param_1)
{
    if (*(u16 *)((s32)param_1 + 2) < 3) {
        guess_StartPadVibration(D_80198818);
    }

    D_80198988[*(u16 *)((s32)param_1 + 2)](param_1);
    D_8011DB0C = 0;
}

void func_80185F04(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_80185F4C(a0);
    guess_NextStep((void *)a0);
}

void func_80185F4C(s32 a0)
{
    s32 *s0 = (s32 *)a0;

    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetAnimScript(s0, (s32)&D_80198864);
    func_80149020(s0);
    *(u16 *)((s32)s0 + 0x244) = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.u;
    *(u16 *)((s32)s0 + 0x246) = ((Unkstruct_80126B58 *)s0)->unk8.i.hi.u;
    *(u16 *)((s32)s0 + 0x248) = ((Unkstruct_80126B58 *)s0)->unkC.i.hi.u;
    guess_NextStep(s0);
}

extern s16 D_8011DB0C;
extern u16 D_8011DB0C_r __asm__("D_8011DB0C");

void func_80185FB0(s32 param_1) {
    s32 s0;
    s32 sp10[4];

    func_80149020((s32 *)param_1);
    if (D_8011DB0C_r == 0) {
        return;
    }
    s0 = func_80029D3C(D_8011DB1A);
    func_8014BC44(param_1, s0);
    func_80151204(param_1, s0);
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk10.s = 0xC00;
    func_801542A4((s32 *)param_1, (s32)&D_801988FC);
    func_8001382C(D_8011DB18, (void *)&D_801989A0, (void *)sp10);
    guess_SetMoveVector((s32 *)param_1, sp10);
    guess_SetVertSpeed((s32 *)param_1, 0x100000);
    D_8011DB0C = 0;
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = 3;
    guess_SetWaitTimer_2((s32 *)param_1, 0x20);
    guess_NextStep((void *)param_1);
}


void func_80186090(s32 param_1)
{
    s32 var_v1;

    func_80149020((s32 *)param_1);
    func_80147F50(param_1);
    guess_ApplyVelocity((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x40000);
    guess_ApplyVertSpeed(param_1);
    if (!(guess_g_FrameCounter & 1)) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }
    var_v1 = func_801535F4((void *)param_1);
    switch (var_v1) {
    case 1:
        if (CAST_SIGN(u8, param_1, 0xDE) != 0) {
            func_801863B0(param_1);
            guess_PlaySoundUnlessSkipped(0xC72);
            func_8013C9C4(D_80198854[CAST_SIGN(u8, param_1, 0xDE)]);
            func_801542A4((s32 *)param_1, (s32)&D_80198934);
            ((Unkstruct_80126B58 *)param_1)->unk34 = -(((Unkstruct_80126B58 *)param_1)->unk34 * 3 / 4);
            ((Unkstruct_80126B58 *)param_1)->unkDE.s = CAST_SIGN(u8, param_1, 0xDE) - 1;
        } else {
            guess_SetWaitTimer_2((s32 *)param_1, 0x10);
            guess_NextStep((void *)param_1);
            return;
        }
        break;
    case 4:
        guess_SetVertSpeed((s32 *)param_1, 0xC0000);
        guess_SetStep((s32 *)param_1, 5);
        return;
    default:
        break;
    }
    if (guess_TickWaitTimer_2(param_1) != 0) {
        guess_SetVertSpeed((s32 *)param_1, 0xC0000);
        guess_SetStep((s32 *)param_1, 5);
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801861EC(s32 param_1) {
    func_80149020((s32 *)param_1);
    func_80147F50(param_1);
    guess_ApplyVelocity((s32 *)param_1);
    if (!(guess_g_FrameCounter & 1)) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }
    func_801535F4((void *)param_1);
    if (guess_TickWaitTimer_2(param_1) == 0) {
        return;
    }
    func_8018637C(param_1);
    func_80159B3C((void *)param_1);
    guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, 1, 0);
    func_80165718(param_1);
}

void func_80186298(s32 param_1)
{
    s32 v1;
    s32 one;

    func_80149020((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x40000);
    guess_ApplyVertSpeed(param_1);

    if ((guess_g_FrameCounter & 1) == 0) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }

    v1 = func_801535F4((void *)param_1);
    one = 1;
    if (v1 == one) goto case1;
    if (v1 < 2) return;
    if (v1 == 2) goto case2;
    return;
case1:
    func_8018637C(param_1);
    func_80159B3C((void *)param_1);
    goto join;
case2:
    func_8018637C(param_1);
    func_8015BF48((s32 *)param_1);
join:
    (s32)guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, one, 0);
    func_80165718(param_1);
}

void func_8018637C(s32 param_1) {
    D_80127518 = 0;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk10.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unkA8.u = 0x20;
    func_80151664(param_1);
}

void func_801863B0(s32 param_1) {

    u8 *s0;
    s32 i;
    s32 v1;

    for (i = 0; i < 0x1000; i += 0x100) {
        s0 = func_8012913C(0x22);
        if (s0 != 0) {
            func_800159E4(param_1 + 4, (s32)s0 + 4);
            *(s32 *)(s0 + 0x10) = rcos(i) * 0x140;
            *(s32 *)(s0 + 0x18) = rsin(i) * 0x140;
            *(s16 *)(s0 + 0x34) = 0x3000;
            v1 = *(s32 *)(s0 + 0x20);
            ((Unkstruct_800B5BD8 *)v1)->head.unk2C.u = 0xc002;
        }
    }
}

void func_80186458(void *a0) {
    D_80198BA0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80186494(void *a0) {

    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_80198A90, D_80198A2C[idx][0], D_80198A2C[idx][1]);
        uVar1 = D_80198A58[*(s32 *)((s32)a0 + 0x2C)];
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
           neighbouring symbol (idiom 7): `&D_80198B8C + 4 == &D_80198B90`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_80198B8C + 4) = D_80198A64[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_80198B8C = D_80198B90; } else { D_80198B8C = D_80198B90; }
        if (COND) { D_80198B5C = D_80198B8C; } else { D_80198B5C = D_80198B8C; }
        if (COND) { D_80198B58 = D_80198B5C; } else { D_80198B58 = D_80198B5C; }
        if (COND) { D_80198B28 = D_80198B58; } else { D_80198B28 = D_80198B58; }
        if (COND) { D_80198B24 = D_80198B28; } else { D_80198B24 = D_80198B28; }
        if (COND) { D_80198AF4 = D_80198B24; } else { D_80198AF4 = D_80198B24; }
#undef COND
        D_80198AF0 = D_80198AF4;
        D_80198AC8 = D_80198AF0;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

    void func_80186694(void) {
        func_801866D4();
    }

#define SHARED_FN func_801866B4
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

void func_801866D4(void)
{

    u8 *p;
    s32 i;

    func_80017254(D_80198AA8);
    i = 0;
    p = D_80198AD0;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}

    void func_8018672C(void *arg0) {
        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x28, 0, arg0, 0);
    }

#define SHARED_FN func_80186758
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN





