#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

extern s32 guess_TestGameFlag(s32);
/* canonical (sibling): u8[] — cast (s32*) at use */
extern void *memcpy(void *, const void *, unsigned int);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 guess_TestGameFlag(s32 arg);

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


#include "../shared/ov/func_801380E0__t6e5fdbea.h"

#include "../shared/ov/func_801387B8.h"


#include "../shared/ov/func_80138948.h"


#include "../shared/ov/func_8013895C.h"


#include "../shared/ov/func_80138AB4.h"


#include "../shared/ov/func_80138B88.h"



// @class: struct
// @unstuck(P36): none — MATCH (match_one: MATCH 20 ins)


void func_80138BE0(struct S8013A0A4 *p)
{

    if (p->unkE != 0) {
        p->unkE -= 1;
    }
    engData_8017F20C[p->field_4]();
}


#include "../shared/ov/func_80138C30.h"

s32 func_80138C60(struct S8013A0A4 *arg0)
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

    arg0->unk24.v = D_8017E950[idx];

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

void func_801397B0(s32 arg0)
{
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    struct S8013A0A4 *e;
    s32 off;
    struct { Unkstruct_801397B0 s; u8 pad24[0xC]; } buf;
    DVECTOR *b164;
    DVECTOR *b1A8;
    s32 sc;
    s32 t2;
    s32 t0;
    s32 hi;
    s32 lo;
    s32 uu;
    s32 vv;

    e = (u8 *)arg0;
    b164 = (DVECTOR *)((u8 *)&engData_8017F250);
    off = ((s32)e->unk20 - 1) << 2;
    b164 = (DVECTOR *)(off + (s32)b164);

    buf.s.unk0 = 0;

    t2 = b164->vy;
    t0 = b164->vx;
    hi = (t2 & 0x100) >> 4;
    lo = ((t0 & 0x3C0) >> 6) | 0x20;
    buf.s.unkC = hi | lo | ((t2 & 0x200) << 2);

    b1A8 = (DVECTOR *)((u8 *)&engData_8017F294 + off);
    do {
        buf.s.unk10 = b1A8->vx;
        buf.s.unk12 = b1A8->vy;
        buf.s.unk16 = 0x80;
        buf.s.unk15 = 0x80;
        buf.s.unk14 = 0x80;
        buf.s.unk6 = e->unk32;
        buf.s.unk8 = 0x20;
        buf.s.unkA = 0x28;
    } while (0);

    uu = ((u16)b164->vx & 0x3F) << 2;
    buf.s.unkE = uu;
    vv = (u16)b164->vy;
    buf.s.unkF = vv;

    if (e->unk22 & 8) {
        buf.s.unk4 =
            e->unk30.u + e->unk34.u + 0x28;
        sc = -e->unk28.u;
    } else {
        buf.s.unk4 = e->unk30.u - 0x28;
        sc = e->unk28.u;
    }
    buf.s.unk1C = sc;
    buf.s.unk1E = e->unk2A.u;
    buf.s.unk1A = 0;
    buf.s.unk18 = 0;
    buf.s.unk20 = 0;

    GsSortSprite(&buf.s, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20],
                 e->unk1A);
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

    void func_80139BE0(struct S8013A0A4 *param_1)
{

    int v;

    if ((*(unsigned int *)((u8 *)param_1 + 8) & 0x2000) == 0) {
        short t = *(unsigned char *)((u8 *)param_1 + 0x22) & 0x60;
        int h = *(unsigned short *)((u8 *)param_1 + 0x18);

        if (h < 7) {
            if (h >= 2) {
                v = D_8017E94C[((unsigned char)t) >> 5];
            } else {
                v = D_8017E94C[0];
            }
        } else {
            v = D_8017E94C[0];
        }
        param_1->field_2E.s = 3;
        param_1->unk2C = v;
    }
    param_1->unk34.s = param_1->unk2C * 6;
    {
        int x = param_1->field_2E.s;
        param_1->unk36.s = x * 12 + (x - 1) * 2;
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


extern void *memcpy(void *, const void *, u32);
#include "../shared/ov/func_8013A530.h"


#include "../shared/ov/func_8013A860.h"


#include "../shared/ov/func_8013A8B0.h"


#include "../shared/ov/func_8013A8BC.h"


#include "../shared/ov/func_8013A8FC.h"


#include "../shared/ov/func_8013A9B4.h"


#include "../shared/ov/func_8013A9F8.h"


#include "../shared/ov/func_8013AA24.h"

#include "../shared/ov/func_8013AB54.h"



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
        out2[i].vx = res[0];
        out2[i].vy = res[1];
        if (flag->vx < 0) out3[2 * i]     = -tbl[2 * i];     else out3[2 * i]     = tbl[2 * i];
        if (flag->vy < 0) out3[2 * i + 1] = -tbl[2 * i + 1]; else out3[2 * i + 1] = tbl[2 * i + 1];
    }
    out2[i] = out2[0];
    if (flag->vx < 0) out3[2 * i]     = -tbl[0]; else out3[2 * i]     = tbl[0];
    if (flag->vy < 0) out3[2 * i + 1] = -tbl[1]; else out3[2 * i + 1] = tbl[1];
}


#include "../shared/ov/func_8013AF20.h"


#include "../shared/ov/func_8013B204.h"

void func_8013B274(P_TAG *a0, s32 a1, DVECTOR *a2)
{

    POLY_FT4 *p;
    Unkstruct_8013B274 L;
    s16 sa;
    s32 quot;
    s16 ang;

    p = (POLY_FT4 *)((u8 *)func_80010A08(0x28));
    setlen(p, 9);
    p->code = 0x2C;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->tpage = 0x37;
    p->clut = 0x6FD6;
    p->u0 = 0xE0;
    p->v0 = 0;
    p->u1 = 0xEF;
    p->v1 = 0;
    p->u2 = 0xE0;
    p->v2 = 0xF;
    p->u3 = 0xEF;
    p->v3 = 0xF;

    sa = (s16)a1;
    if (sa == 0) {
        L.unk0 = 0;
    } else {
        quot = ((s32)sa << 12) / a2->vx;
        ang = (s16)quot;
        if (!(engData_8017F352 < ang)) goto outer_else;
        if (!(ang < engData_8017F358)) goto inner_else;
        if (ang < engData_8017F354) { L.unk0 = engData_8017F354; goto done; }
        if (engData_8017F356 < ang) { L.unk0 = engData_8017F356; goto done; }
        L.unk0 = quot;
        goto done;
    outer_else:
        if (ang < engData_8017F350) { L.unk0 = engData_8017F350; goto done; }
        L.unk0 = quot;
        goto done;
    inner_else:
        if (engData_8017F35A < ang) { L.unk0 = engData_8017F35A; goto done; }
        L.unk0 = quot;
    done: ;
    }
    L.unk2 = D_800D45F6;

    gte_ldv0(((s32 *)&L)); gte_rtv0tr();
    gte_stlvnl((u8 *)((s32 *)&L) + 8);

    if (a2->vy > 0)
        L.unkC -= 1;
    else
        L.unkC += 2;

    L.unk0 = 9;
    L.unk2 = 9;
    gte_ldv0(((s32 *)&L)); gte_rtv0();
    gte_stlvnl((u8 *)((s32 *)&L) + 0x18);

    p->x0 = L.unk8;
    p->y0 = L.unkC;
    p->x1 = L.unk8 + L.unk18;
    { s16 *q = &p->y1; *q = L.unkC; }
    p->x2 = *(volatile s32 *)((u8 *)((s32 *)&L) + 8);
    p->y2 = *(volatile s32 *)((u8 *)((s32 *)&L) + 0xC) + L.unk1C;
    p->x3 = *(volatile s32 *)((u8 *)((s32 *)&L) + 8) + L.unk18;
    p->y3 = *(volatile s32 *)((u8 *)((s32 *)&L) + 0xC) + L.unk1C;

    setaddr(p, a0->addr);
    a0->addr = (u32)p;
}
