#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_016.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
extern s32 guess_TestGameFlag(s32);
extern void *memcpy(void *, const void *, unsigned int);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern int D_800A5E60;

/* func_801380E0 (ov_SC01_077_a, 438 ins, jtbl_801D81F0) — Phase 26 crack
 * Script-command interpreter: for(;;) fetch cmd byte, dispatch (>=0x20 -> extern
 * handler; ==0 -> END; else 25-case jump table), loop while `cont`.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 *
 * match_one: MATCH (438 ins). jtbl VERIFIED: 25 entries, byte-identical offsets
 * (0x17C 0x184 0x220 0x218 0x20C 0x254 0x13C 0x168 0x404 0x118 0x268 0x3C0 0x3D0
 *  0x424 0x444 0x454 0x47C 0x494 0x4EC 0x544 0x58C 0x1F8 0x5B4 0x5C0 0x5E4);
 * bound `sltiu 0x19`; default -> +0x624; case 0 peel `beqz` -> +0x634; .text 0x6D8.
 *
 * FOUR levers made this land (all in the cookbook's §46/§47 family):
 *  L-A  s32 (NOT pointer) address arithmetic. `pc + base` vs `base + pc` is a real
 *       byte difference (`addu $v0,$v0,$s3` vs `addu $v0,$s3,$v0`): C's
 *       pointer_int_sum() canonicalises ptr-first and DESTROYS source operand order,
 *       so a `u8 *base` can never emit the idx-first form. Plain int + a cast at the
 *       deref keeps gcc's PLUS operand order == source order.
 *  L-B  `u32 cmd` — the `cmd >= 0x20` guard must be UNSIGNED (`sltiu`, not `slti`).
 *  L-C  THE $s5 HOIST (this is the crack). The target holds &D_8012752E in a
 *       callee-saved reg across the whole loop and reaches D_8012752C at -2($s5).
 *       gcc will NOT do this for a plain global (a symbolic address is a legitimate
 *       MIPS address — GO_IF_LEGITIMATE_ADDRESS/CONSTANT_ADDRESS_P), and a local
 *       `s16 *snd = &D_8012752E;` written INSIDE case 11 gets constant-folded straight
 *       back into `sh $x, %lo(D_8012752E)-2($at)` by cse's find_best_addr.
 *       §46-L2 is the fix: set the pointer at the LOOP TOP, so its def and its uses
 *       live in DIFFERENT extended basic blocks (the case-11 body is only reachable
 *       through the `jr` table, so cse starts a fresh hash table there and cannot
 *       fold). The `la` then survives cse, loop.c's move_movables hoists it into the
 *       PREHEADER (exactly .L80138138), and global-alloc gives it $s5.
 *       Case 25 deliberately keeps the PLAIN global (lui/lh) — matching the target.
 *  L-D  PER-CASE temps. Sharing one `q` across cases 18/19/20 makes the pseudo
 *       multi-block => it leaves local-alloc for global-alloc and both branches of
 *       case 18/19 land their result in $v0 — which lets the post-reload cross_jump
 *       tail-merge the `sh $v0,0($s0)` with the default block's store (2 ins short).
 *       Separate q18/q19/q20 keeps each block-local; the true-branch gets $v1, the
 *       false-branch $v0, and the tails stay APART (the §46-L5 register-divergence
 *       rule, here obtained for free by scoping rather than by pinning).
 *
 * Bonus (no lever needed, just don't fight it): the two out-of-line blocks at the top
 * of the function (guess_CloseTextWindow+return, and state=0xD+return) are loop.c
 * find_and_verify_loops (loop.c:2382) MOVING a loop-exiting block to the barrier
 * before the loop and inverting the branch around it. Writing the natural
 * `if (...) { call(); return; }` inside a real `for(;;)` reproduces it exactly.

 */


#include "../shared/ov/func_801380E0__td1af14d4.h"


#include "../shared/ov/func_801387B8.h"

#include "../shared/ov/func_80138948.h"

#include "../shared/ov/func_8013895C.h"

#include "../shared/ov/func_80138AB4.h"

#include "../shared/ov/func_80138B88.h"


// @class: struct
// @unstuck(P36): none — MATCH (match_one: MATCH 20 ins)

void func_80138BE0(struct S8013A0A4 *p)
{
    if (*(unsigned short *)((u8 *)p + 0xe) != 0) {
        *(unsigned short *)((u8 *)p + 0xe) -= 1;
    }
    engData_8017F20C[p->field_4]();
}


#include "../shared/ov/func_80138C30.h"

s32 func_80138C60(struct S8013A0A4 *arg0, s32 arg1)
{
    u16 t;
    u8 b;
    s32 f;
    s32 idx;

    if (arg0->field_8 & 0x2000) {
        return 1;
    }

    t = arg0->unk22 & 7;
    arg0->unk18.s = t;
    if (t < 2) {
        arg0->unk20 = 0;
    }

    f = arg0->field_8;
    if (f & 0x40) {
        arg0->unk22 = (arg0->unk22 & 0x67) | (f & ~0x67);
    }

    b = arg0->unk22;
    if (b & 0x80) {
        idx = (b & 0x18) >> 3;
    } else {
        idx = (b & 0x78) >> 3;
        if (b & 0x60) {
            arg0->unk1C = 0;
        }
    }

    arg0->unk24.v = D_801805CC[idx];

    func_80139BE0(arg0);
    func_80139C7C((u8 *)arg0);
    return func_8013A8FC(arg0);
}


#include "../shared/ov/func_80138D58.h"

#include "../shared/ov/func_80138DB8.h"


#include "../shared/ov/func_80138DE0.h"


#include "../shared/ov/func_80138ED0.h"

#include "../shared/ov/func_8013914C.h"

#include "../shared/ov/func_801391F0.h"

#include "../shared/ov/func_80139220.h"

#include "../shared/ov/func_801392C8.h"

#include "../shared/ov/func_801392FC.h"

#include "../shared/ov/func_801395D4.h"

#include "../shared/ov/func_80139634.h"

#include "../shared/ov/func_80139680.h"

#include "../shared/ov/func_80139788.h"


extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables

void func_801397B0(s32 arg0)
{
    u8 *e;
    s32 off;
    s32 buf[12];
    u8 *b164;
    u8 *b1A8;
    s32 sc;
    s32 t2;
    s32 t0;
    s32 hi;
    s32 lo;
    s32 uu;
    s32 vv;

    e = (u8 *)arg0;
    b164 = (u8 *)&engData_8017F250;
    off = ((s32)((struct S8013A0A4 *)e)->unk20 - 1) << 2;
    b164 = off + b164;

    ((Unkstruct_801397B0 *)buf)->unk0 = 0;

    t2 = *(s16 *)(b164 + 2);
    t0 = *(s16 *)(b164 + 0);
    hi = (t2 & 0x100) >> 4;
    lo = ((t0 & 0x3C0) >> 6) | 0x20;
    ((Unkstruct_801397B0 *)buf)->unkC = hi | lo | ((t2 & 0x200) << 2);

    b1A8 = (u8 *)&engData_8017F294 + off;
    do {
        ((Unkstruct_801397B0 *)buf)->unk10 = *(u16 *)(b1A8 + 0);
        ((Unkstruct_801397B0 *)buf)->unk12 = *(u16 *)(b1A8 + 2);
        ((Unkstruct_801397B0 *)buf)->unk16 = 0x80;
        ((Unkstruct_801397B0 *)buf)->unk15 = 0x80;
        ((Unkstruct_801397B0 *)buf)->unk14 = 0x80;
        ((Unkstruct_801397B0 *)buf)->unk6 = ((struct S8013A0A4 *)e)->unk32;
        ((Unkstruct_801397B0 *)buf)->unk8 = 0x20;
        ((Unkstruct_801397B0 *)buf)->unkA = 0x28;
    } while (0);

    uu = (*(u16 *)(b164 + 0) & 0x3F) << 2;
    ((Unkstruct_801397B0 *)buf)->unkE = uu;
    vv = *(u16 *)(b164 + 2);
    ((Unkstruct_801397B0 *)buf)->unkF = vv;

    if (((struct S8013A0A4 *)e)->unk22 & 8) {
        ((Unkstruct_801397B0 *)buf)->unk4 =
            ((struct S8013A0A4 *)e)->unk30.u + ((struct S8013A0A4 *)e)->unk34.u + 0x28;
        sc = -((struct S8013A0A4 *)e)->unk28.u;
    } else {
        ((Unkstruct_801397B0 *)buf)->unk4 = ((struct S8013A0A4 *)e)->unk30.u - 0x28;
        sc = ((struct S8013A0A4 *)e)->unk28.u;
    }
    ((Unkstruct_801397B0 *)buf)->unk1C = sc;
    ((Unkstruct_801397B0 *)buf)->unk1E = ((struct S8013A0A4 *)e)->unk2A.u;
    ((Unkstruct_801397B0 *)buf)->unk1A = 0;
    ((Unkstruct_801397B0 *)buf)->unk18 = 0;
    ((Unkstruct_801397B0 *)buf)->unk20 = 0;

    GsSortSprite(buf, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20],
                 ((struct S8013A0A4 *)e)->unk1A);
}


#include "../shared/ov/func_80139914.h"

#include "../shared/ov/func_80139954.h"

#include "../shared/ov/func_801399A8.h"

#include "../shared/ov/func_801399F0.h"

#include "../shared/ov/func_80139A34.h"

#include "../shared/ov/func_80139A44.h"

#include "../shared/ov/func_80139A68.h"

#include "../shared/ov/func_80139A8C.h"

#include "../shared/ov/func_80139B18.h"


/* func_80139BE0 — ov_SC01_077 / ov_SC01_077_jr_801380E0, 39 ins, MATCH.
 *
 * REDRAFT of the decayed backlog draft: the stored draft was -1 instruction
 * (LENGTH-DRIFT) because the target keeps a QI->SI zero-extend of the masked
 * byte (`andi $a1,$v0,0xFF` after `andi $v0,$v0,0x60`) that gcc-2.7.2 folds
 * away: combine proves nonzero_bits(x & 0x60) <= 0xff and simplifies the
 * extend to nothing.  No pure-C spelling survives that fold when the def and
 * the extend sit in the SAME basic block (verified: u8 local, (u8) cast at
 * the use, `& 0xff` at the use, u8-via-int, u16 hold, hard-register pins) —
 * a cross-BB def keeps it but lands the andi in the wrong block.
 * The opacity idiom (already used in src/ov_SC03_099) makes the value's range
 * unprovable in place, so the extend survives at its original position.
 * cookbook §1/I2 ("masked andi survives only if the value's range is
 * unprovable"), §17 (pins/barriers).
 */

void func_80139BE0(int param_1)
{

    int v;

    if ((*(unsigned int *)(param_1 + 8) & 0x2000) == 0) {
        short t = *(unsigned char *)(param_1 + 0x22) & 0x60;
        int h = *(unsigned short *)(param_1 + 0x18);

        if (h < 7) {
            if (h >= 2) {
                v = D_801805C8[((unsigned char)t) >> 5];
            } else {
                v = D_801805C8[0];
            }
        } else {
            v = D_801805C8[0];
        }
        ((struct S8013A0A4 *)param_1)->field_2E.s = 3;
        ((struct S8013A0A4 *)param_1)->unk2C = v;
    }
    ((struct S8013A0A4 *)param_1)->unk34.s = ((struct S8013A0A4 *)param_1)->unk2C * 6;
    {
        int x = ((struct S8013A0A4 *)param_1)->field_2E.s;
        ((struct S8013A0A4 *)param_1)->unk36.s = x * 12 + (x - 1) * 2;
    }
}


#include "../shared/ov/func_80139C7C.h"

#include "../shared/ov/func_80139D04.h"

#include "../shared/ov/func_80139DC8.h"

#define SHARED_FN func_80139DEC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80139DF4.h"

#include "../shared/ov/func_80139E84.h"

#include "../shared/ov/func_80139F0C.h"

#include "../shared/ov/func_80139FBC.h"

#include "../shared/ov/func_80139FE8.h"

#include "../shared/ov/func_8013A0A4.h"

#include "../shared/ov/func_8013A164.h"

#include "../shared/ov/func_8013A1E8.h"

#include "../shared/ov/func_8013A250.h"

#include "../shared/ov/func_8013A2BC.h"

#define SHARED_FN func_8013A378
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8013A380.h"

#include "../shared/ov/func_8013A448.h"

#include "../shared/ov/func_8013A4C4.h"

#include "../shared/ov/func_8013A530.h"

#include "../shared/ov/func_8013A860.h"

#include "../shared/ov/func_8013A8B0.h"

#include "../shared/ov/func_8013A8BC.h"

#include "../shared/ov/func_8013A8FC.h"

#include "../shared/ov/func_8013A9B4.h"

#include "../shared/ov/func_8013A9F8.h"

#include "../shared/ov/func_8013AA24.h"

#include "../shared/ov/func_8013AB54.h"

// @class: schedule
// @stuck: none — MATCH (122 ins). GTE lerp+mvmva loop. Two levers: (1) flat `extern s16`
//   source arrays indexed [2*i]/[2*i+1] force 4 separate walking IVs (t2/t3/t4/t5) instead of
//   one shared offset-IV + symbol(reg) addressing; (2) INVERTED-arm if/else
//   `if (flag<0) out3=-tbl; else out3=tbl;` gives the target's bgez polarity + reload-per-arm
//   sign-flip block (a plain ?: hoists the common lbu; the inverted if/else does not, and gcc
//   still merges the sb). out2[i]=out2[0] tail-copy of the align-2 Pair_8013AD38 emits lwl/lwr/swl/swr.
#include "common.h"

/* GTE VARIANT `gte_rtv0tr_m`: memory beyond Sony's `gte_rtv0tr` — a scheduling steer, its uses are marked (P36 T5) */


void func_8013AD38(DVECTOR *flag, s32 a1, DVECTOR *out2, s8 *out3)
{

    u8 *tbl;
    s16 vec[4];
    s32 res[3];
    s32 i;

    tbl = engData_8017F314;
    if (((s16)a1) < 0xC00) {
        tbl = engData_8017F2D8;
    }

    for (i = 0; i < 30; i++) {
        vec[0] = D_800D45F4[2 * i]     + (((D_800D466C[2 * i]     - D_800D45F4[2 * i])     * ((s16)a1)) >> 12);
        vec[1] = D_800D45F4[2 * i + 1] + (((D_800D466C[2 * i + 1] - D_800D45F4[2 * i + 1]) * ((s16)a1)) >> 12);
        gte_ldv0(vec);
        gte_rtv0tr();
        gte_stlvnl(res);
        ((DVECTOR *)out2)[i].vx = res[0];
        ((DVECTOR *)out2)[i].vy = res[1];
        if (flag->vx < 0) out3[2 * i]     = -tbl[2 * i];     else out3[2 * i]     = tbl[2 * i];
        if (flag->vy < 0) out3[2 * i + 1] = -tbl[2 * i + 1]; else out3[2 * i + 1] = tbl[2 * i + 1];
    }
    ((DVECTOR *)out2)[i] = ((DVECTOR *)out2)[0];
    if (flag->vx < 0) out3[2 * i]     = -tbl[0]; else out3[2 * i]     = tbl[0];
    if (flag->vy < 0) out3[2 * i + 1] = -tbl[1]; else out3[2 * i + 1] = tbl[1];
}



#include "../shared/ov/func_8013AF20.h"

#include "../shared/ov/func_8013B204.h"

void func_8013B274(P_TAG *a0, s32 a1, DVECTOR *a2)
{
    u8 *p;
    s32 L[10];
    s16 sa;
    s32 quot;
    s16 ang;

    p = (u8 *)func_80010A08(0x28);
    p[3] = 9;
    p[7] = 0x2C;
    p[4] = 0x80;
    p[5] = 0x80;
    p[6] = 0x80;
    *(s16 *)(p + 0x16) = 0x37;
    *(s16 *)(p + 0xE) = 0x6FD6;
    p[0xC] = 0xE0;
    p[0xD] = 0;
    p[0x14] = 0xEF;
    p[0x15] = 0;
    p[0x1C] = 0xE0;
    p[0x1D] = 0xF;
    p[0x24] = 0xEF;
    p[0x25] = 0xF;

    sa = (s16)a1;
    if (sa == 0) {
        ((Unkstruct_8013B274 *)L)->unk0 = 0;
    } else {
        quot = ((s32)sa << 12) / a2->vx;
        ang = (s16)quot;
        if (!(engData_8017F352 < ang)) goto outer_else;
        if (!(ang < engData_8017F358)) goto inner_else;
        if (ang < engData_8017F354) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F354; goto done; }
        if (engData_8017F356 < ang) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F356; goto done; }
        ((Unkstruct_8013B274 *)L)->unk0 = quot;
        goto done;
    outer_else:
        if (ang < engData_8017F350) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F350; goto done; }
        ((Unkstruct_8013B274 *)L)->unk0 = quot;
        goto done;
    inner_else:
        if (engData_8017F35A < ang) { ((Unkstruct_8013B274 *)L)->unk0 = engData_8017F35A; goto done; }
        ((Unkstruct_8013B274 *)L)->unk0 = quot;
    done: ;
    }
    ((Unkstruct_8013B274 *)L)->unk2 = D_800D45F6;

    gte_ldv0(L); gte_rtv0tr();
    gte_stlvnl((u8 *)L + 8);

    if (a2->vy > 0)
        ((Unkstruct_8013B274 *)L)->unkC -= 1;
    else
        ((Unkstruct_8013B274 *)L)->unkC += 2;

    ((Unkstruct_8013B274 *)L)->unk0 = 9;
    ((Unkstruct_8013B274 *)L)->unk2 = 9;
    gte_ldv0(L); gte_rtv0();
    gte_stlvnl((u8 *)L + 0x18);

    *(s16 *)(p + 8) = ((Unkstruct_8013B274 *)L)->unk8;
    *(s16 *)(p + 0xA) = ((Unkstruct_8013B274 *)L)->unkC;
    *(s16 *)(p + 0x10) = *(s32 *)((u8 *)L + 8) + ((Unkstruct_8013B274 *)L)->unk18;
    *(s16 *)(p + 0x12) = *(s32 *)((u8 *)L + 0xC);
    *(s16 *)(p + 0x18) = *(volatile s32 *)((u8 *)L + 8);
    *(s16 *)(p + 0x1A) = *(volatile s32 *)((u8 *)L + 0xC) + ((Unkstruct_8013B274 *)L)->unk1C;
    *(s16 *)(p + 0x20) = *(volatile s32 *)((u8 *)L + 8) + *(s32 *)((u8 *)L + 0x18);
    *(s16 *)(p + 0x22) = *(volatile s32 *)((u8 *)L + 0xC) + *(s32 *)((u8 *)L + 0x1C);

    ((P_TAG *)p)->addr = a0->addr;
    a0->addr = (u32)p;
}
