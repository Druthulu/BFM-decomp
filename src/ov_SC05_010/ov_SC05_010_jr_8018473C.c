#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_010.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void func_800D1FC8(s32 a0, s32 a1);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8  *D_801C7E54;

#include "common.h"

/* func_8018473C — ov_SC05_010 / ov_SC05_010_jr_80181CDC  (126 ins)
 *
 * A 5-way jump-table state machine on the entity's u16 state at 0x34.
 * Every symbol below is spelled from
 *   asm/ov_SC05_010/nonmatchings/ov_SC05_010_jr_80181CDC/func_8018473C.s.
 *
 * DECLARATION SPELLINGS (law 2 — copied from THIS TU, not invented):
 *   guess_WorldToScreenFlag  -> `void (s32)` at line 329, cast at use (house style, line 4088/4156)
 *   func_80178D18  -> `void (void)` at line 2536, cast at use (house style, line 3683/3710)
 *   guess_g_PlayerActor     -> `extern s32` + `&` at line 5767/5770
 *
 * FRAME (0x28):
 *   0x00..0x0F outgoing args · 0x10 u16 in3[3] · 0x18 s16 out2[2] (§193-I 8-byte
 *   stride) · 0x20 s0 · 0x24 ra.
 *
 * WHY THE GOTOS (the whole residual — cookbook §162 / jump.c:1969-1998).
 * The |out2[1]| test is NOT an if/else abs.  Written as
 *     if (v >= 0) { if (v < 0xA1) break; } else { v = -v; if (v < 0xA1) break; }
 * both arms expand to `slti; beqz L; j TAIL; L:` — jump.c's branch-around-jump
 * INVERSION rewrites each to `bnez TAIL` and leaves the then-arm ending in a
 * simplejump `j ENDIF`.  `find_cross_jump(insn, JUMP_LABEL, 1, …)` then merges
 * the 2-insn `[slti; bnez TAIL]` suffix (minimum=1 because the else-arm FALLS
 * THROUGH into ENDIF), collapsing both arms into one symmetric abs — 5 insns
 * short, and unreachable from C by any spelling of the comparison.
 * The target's two arms carry OPPOSITE polarities (`beqz -> docall` vs
 * `bnez -> tail`), so they share no common suffix and cannot be merged.  Only a
 * MIXED-polarity goto chain emits that: `if (v >= 0xA1) goto docall;` inverts to
 * `beqz docall`, while `if (v < 0xA1) break;` inverts to `bnez tail`.
 */

extern Unkstruct_80126B58 guess_g_PlayerActor;              /* TU spelling (line 5767) */ // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8018473C(void *a0) {
    u16 in3[3];   /* 0x10 */
    s16 out2[2];  /* 0x18 */
    u8 *wk = (u8 *)&guess_g_PlayerActor;
    s32 v;
    Unkstruct_8011DB30 *t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            guess_RequestSound(0xC61, 0);
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0xB) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            break;
        }
        t = func_80132EF4((s32)a0, 0x7D);
        if (t != 0) {
            t->unk8.i.hi.u -= ((Unkstruct_801202A0 *)a0)->unk1C.s << 6;
            t->unk34.i.lo.u = D_801941E8[((Unkstruct_801202A0 *)a0)->unk1C.s];
            t->unk34.i.hi.s = 0xA - ((Unkstruct_801202A0 *)a0)->unk1C.s;
        }
        break;
    case 2:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        break;
    case 3:
        CAST_WIDTH(s32, wk, 8) += -0x300000;
        in3[0] = CAST_SIGN(u16, wk, 6);
        in3[1] = CAST_SIGN(u16, wk, 0xA);
        in3[2] = CAST_SIGN(u16, wk, 0xE);
        ((void (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);
        v = out2[0];
        if (v < 0) {
            v = -v;
        }
        if (v >= 0xC9) {
            goto docall;
        }
        v = out2[1];
        if (v < 0) {
            goto neg;
        }
        if (v >= 0xA1) {
            goto docall;
        }
        break;
    neg:
        v = -v;
        if (v < 0xA1) {
            break;
        }
    docall:
        func_800D1724((s32)&D_8019222C);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        break;
    case 4:
        CAST_WIDTH(s32, wk, 8) += -0x300000;
        break;
    }
    v = func_801789AC((s32)a0);
    if (v == 1) {
        ((void (*)(s32))func_80178D18)((s32)a0);
    }
}

void func_80184934(s32 param_1) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0xA3;
    guess_AllocRenderWorkRecord((s32)&D_801C4148[D_801941CC[guess_g_FrameCounter & 0x1F] * 16]);
}

void func_80184988(s32 param_1) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xD0))->head.unk24.b.unk27.u = 0xA4;
    guess_AllocRenderWorkRecord((s32)&D_801C4048[D_801941CC[guess_g_FrameCounter & 0x1F] * 16]);
}

s32 func_801849DC(s32 a0, s32 a1, s16 a2, s16 a3, s32 a4) {
    s32 obj;

    obj = (s32)guess_AllocSpriteObjectHigh();
    if (obj == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)obj, a1, a2, a3);
    ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = 0xC00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = a4;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    return obj;
}


/* func_80184AA4 — SC05_010 "dust-trail / spark line" actor tick.
 *
 * Frame 0 (state word at +2 == 0) seeds four RNG fields and bumps the state.
 * Otherwise it ages the +8 timer by -0x4000 and despawns past -0x4000000;
 * else it allocates an 0x80-byte prim block, walks a swept angle (s4) and a
 * shrinking radius (s3) and emits up to 8 LINE_F2 segments through
 * RotTransPers, chaining them into the OT of the current double buffer.
 *
 * MATCH notes (P31 t5z):
 *  - §195-C statement-order gap filling: `s4 += 0x80;` MUST precede `s3 -= 8;`
 *    or the `lh 0x102($s1)` loses its slot and a load-delay nop appears.
 *  - The OT base is indexed through the 20-byte OtBlk form
 *    (`D_800A651C[i].a`), NOT `((s32*)D_800A651C)[i * 5]`: only the struct
 *    form lets gcc fold the symbol into the load (`lw %lo(sym)($at)`); the
 *    s32[] form materialises `la` + `addu` (2 extra instructions).
 *  - The frame-0 `+2` bump is staged through `w` (the SAME local the 0x100
 *    angle clamp uses further down). A fresh local there re-orders the block;
 *    reusing the else-arm's `t` fixes the block but costs the hoisted
 *    `lui $v1, 0xFC00` in the entry branch's delay slot.
 */
void func_80184AA4(s32 arg0)
{
    extern s32 RotTransPers(s32 v, s32 sxy, s32 *p, s32 *flag);
    extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern struct { s32 a; s32 b[4]; } D_800A651C[];

    s32 obj;
    u8 *db;
    u8 *prim;
    s32 s3;
    s32 s4;
    s16 w;
    s32 i;
    s32 r;
    s32 t;
    s32 otz;
    s32 ot;
    s16 cur[3];
    s16 nxt[3];
    s32 pz;
    s32 flag;

    obj = arg0;

    if (CAST_SIGN(u16, obj, 2) == 0) {
        ((Unkstruct_801202A0 *)obj)->unkFC.s = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk102 = (rand() & 0x1F) + 0x30;
        ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk104 = rand() & 0x3F;
        w = CAST_SIGN(u16, obj, 2) + 1;
        ((Unkstruct_801202A0 *)obj)->unkFE.s = CAST_SIGN(u16, obj, 0x102) + 0x2C0;
        ((Unkstruct_801202A0 *)obj)->unk2.s = w;
        return;
    }

    t = CAST_WIDTH(s32, obj, 8) - 0x4000;
    CAST_WIDTH(s32, obj, 8) = t;
    if (t < -0x4000000) {
        guess_FreeActor((void *)obj);
        return;
    }

    prim = (u8 *)func_80010A08(0x80);
    if (prim == 0) {
        return;
    }

    db = &guess_g_CameraWsMatrix;
    SetRotMatrix(db);
    SetTransMatrix(db);

    s3 = ((Unkstruct_801202A0 *)obj)->unkFE.s;
    s4 = ((Unkstruct_801202A0 *)obj)->unkFC.s;
    w = CAST_SIGN(u16, obj, 0x100) + 0x10;
    ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk100 = w;
    if (w >= 0x401) {
        ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk100 = 0x400;
        ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u - 4;
        ((Unkstruct_801202A0 *)obj)->unkFC.s = (CAST_SIGN(u16, obj, 0xFC) + 0x200) & 0xFFF;
    } else {
        ((Unkstruct_801202A0 *)obj)->unkFE.s = CAST_SIGN(u16, obj, 0x102) + ((rcos(w) * 704) >> 12);
        ((Unkstruct_801202A0 *)obj)->unkFC.s =
            (CAST_SIGN(u16, obj, 0xFC) + (rsin(((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk100) >> 4)) & 0xFFF;
    }

    cur[0] = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u + ((s3 * rcos(s4)) >> 12);
    cur[1] = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
    cur[2] = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + ((s3 * rsin(s4)) >> 12);
    nxt[1] = cur[1];

    if (((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk104 != 0) {
        ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk104 = ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk104 - 1;
    } else {
        ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk104 = rand() & 0x3F;
        r = func_80143C74(obj, 0);
        if (r != 0) {
            ((Unkstruct_801202A0 *)r)->unk4.i.hi.u = cur[0];
            ((Unkstruct_801202A0 *)r)->unk8.i.hi.u = cur[1];
            ((Unkstruct_801202A0 *)r)->unkC.i.hi.u = cur[2];
            CAST_WIDTH(s32, r, 0x10) = -(rsin(s4) << 8);
            *(s16 *)(r + 0x16) = -2;
            CAST_WIDTH(s32, r, 0x18) = -(rcos(s4) << 8);
        }
    }

    for (i = 0; i < 8; i++) {
        *(u32 *)(prim + 4) = 0xFFFFFF;
        SetLineF2(prim);
        s4 += 0x80;
        s3 -= 8;
        if (s3 < ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk102) {
            s3 = ((Unkstruct_801202A0 *)obj)->extD.kSC05_010_80184AA4.unk102;
        }
        nxt[0] = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u + ((s3 * rcos(s4)) >> 12);
        nxt[2] = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + ((s3 * rsin(s4)) >> 12);
        otz = RotTransPers((s32)cur, (s32)(prim + 8), &pz, &flag);
        if (otz > 0 && flag >= 0) {
            if (RotTransPers((s32)nxt, (s32)(prim + 0xC), &pz, &flag) > 0 && flag >= 0) {
                ot = D_800A651C[aD800B9A02].a + (otz << 2);
                AddPrim(ot, prim);
                prim += 0x10;
            }
        }
        cur[0] = nxt[0];
        cur[2] = nxt[2];
    }
}


#include "common.h"

/* Per-frame emitter: every 8th tick spawn one type-0x7E particle at a random
 * polar offset around the owner, with two randomized 16.16 velocities and a
 * randomized downward gravity term.
 *
 * Matching notes (S54 wave V, second pass):
 *  - The two `rand() % 4` magnitudes are written HAND-EXPANDED (copy / +3 /
 *    sra 2 / sll 2 / subu) instead of with the `%` operator.  With `%`,
 *    expand_divmod's own t1 = copy_to_mode_reg(op0) dies BEFORE op0 (the
 *    `subu` is op0's last use), so cse's make_regs_eqv leaves op0 canonical
 *    and the compare reads $v0 -- freeing reorg to put the copy in the branch
 *    delay slot.  Writing `m = (rand() % 4) << 16;` in C gives that same RTL
 *    but allocates the chain to $v0/$v1 and costs a duplicated `sra` in the
 *    delay slot (+1 insn per block, 119 vs 117).  Spelling the chain out with
 *    a temp `n` whose last use is the SAME insn as `q`'s reproduces the
 *    canonicalization (`bgez $v0`, `addiu $s0,$v0,3`) and the filled slot.
 *  - `n` is pinned to $s0: it crosses no call, so global_alloc's find_reg
 *    hands it the lowest already-used free reg ($v1); the target reuses $s0
 *    (which `m` owns and which `n` does not conflict with).  Cookbook §17.
 *  - The `ent+0x2C = a0` store must come AFTER the `ent+0x14` store: it
 *    lengthens a0's live range just enough to drop its allocno_compare
 *    priority below `ent`'s, which is what puts a0 in $s2 and ent in $s1.
 */
void func_80184E4C(s32 a0) {
    s32 p;
    s32 ent;
    s32 t;
    s32 m;
    s32 q;
    register s32 n __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    unsigned int sp10;

    p = *(s32 *)(a0 + 0x20);                       /* owner's actor */
    *(u16 *)(p + 0x14) = *(u16 *)(p + 0x14) + 0x200;

    *(s32 *)(a0 + 0x1C) = *(s32 *)(a0 + 0x1C) + 1; /* tick counter */
    if ((*(s32 *)(a0 + 0x1C) & 7) != 0) {
        return;
    }
    ent = (s32)func_8012913C(0x7E);                /* alloc particle */
    if (ent == 0) {
        return;
    }
    /* polar scatter: angle in [0,0x1000), radius in [0, actor_r*3/512) */
    func_8012B0B4(&sp10, rand() % 0x1000,
                  rand() % ((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x18) * 3) >> 9));
    t = (s32)sp10;                                 /* packed dx (lo16) / dz (hi16) */
    ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = *(u16 *)(a0 + 6) + t;      /* X */
    ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = *(u16 *)(a0 + 0xA);      /* Y */
    ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = *(u16 *)(a0 + 0xE) + (t >> 16); /* Z */

    /* vel X = +/- (rand() % 4) << 16 */
    q = rand();
    n = q;
    if (q < 0) n = q + 3;
    n = n >> 2;
    n = n << 2;
    m = (q - n) << 16;
    if ((rand() & 1) == 0) m = -m;
    CAST_WIDTH(s32, ent, 0x10) = m;

    /* vel Z = +/- (rand() % 4) << 16 */
    q = rand();
    n = q;
    if (q < 0) n = q + 3;
    n = n >> 2;
    n = n << 2;
    m = (q - n) << 16;
    if ((rand() & 1) == 0) m = -m;
    CAST_WIDTH(s32, ent, 0x18) = m;

    /* vel Y = (-12 - rand() % 9) << 16   (0x38E38E39 magic /9) */
    ((Unkstruct_8011DB30 *)ent)->unk14.val.s = -0xC0000 - ((rand() % 9) << 16);
    CAST_WIDTH(s32, ent, 0x2C) = a0;                     /* owner backref */
}

void func_80185020(void *a0) {
    D_801942B4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_8018505C — ov_SC05_010 / ov_SC05_010_jr_80181CDC  (139 ins)
 *
 * Fresh mass-lane crack (Phase-31 wave V).  No banked twin; the head
 * (three-s32 Square0 scratch VECTOR on the stack) was read off the
 * ALREADY-BANKED func_80181CDC in THIS SAME TU (it uses `LVec1CDC d;` +
 * `Square0(&d.vx, &d.vx);`), and the tail (in3/out2 + abs() compares around
 * guess_WorldToScreenFlag) off src/ov_SC04_002/..._jr_8017BEBC.c:func_80184724.
 * Both used as READING sources only — every symbol below is spelled from
 * asm/ov_SC05_010/nonmatchings/ov_SC05_010_jr_80181CDC/func_8018505C.s.
 *
 * FRAME (0x38):
 *   0x00..0x0F  outgoing args
 *   0x10        u16 in3[3]   (6 bytes -> 8-byte stride, §193-I)
 *   0x18        s16 out2[2]  (4 bytes -> 8-byte stride)
 *   0x20        {s32 vx,vy,vz,pad} d  (16 bytes; GTE square scratch — same body
 *               as the TU's LVec1CDC, kept anonymous to avoid a typedef clash)
 *   0x30 s0 / 0x34 ra
 *
 * OBJECT FIELDS (widths from the load/store widths in the .s):
 *   0x06 s16 x    0x0A s16 y    0x0E s16 z
 *   0x10 s32      0x14 s32      0x18 s32
 *   0x20 ptr -> sub-object with u16 at 0x10/0x12/0x14
 *   0x2C ptr -> another object (its s16 x/z at 0x06/0x0E)
 *   0x30/0x32/0x34 u16 deltas   0x36 s16 state counter
 */

void func_8018505C(void *a0) {
    u16 in3[3];   /* 0x10 */
    s16 out2[2];  /* 0x18 */
    struct { s32 vx, vy, vz, pad; } d;   /* 0x20 — same body as the TU's LVec1CDC,
                                           * left ANONYMOUS so banking cannot collide
                                           * with engine_types.h's typedef (§183.1/law 8) */
    s32 v;
    void *tgt = CAST_WIDTH(void *, (s32)a0, 0x2C);

    d.vx = CAST_SIGN(s16, (s32)a0, 0x6) - *(s16 *)((s32)tgt + 0x6);
    d.vy = 0;
    d.vz = CAST_SIGN(s16, (s32)a0, 0xE) - *(s16 *)((s32)tgt + 0xE);
    /* The target INLINES the GTE square (lwc2 IR1..IR3 / sqr 0 / swc2 MAC1..MAC3)
     * off ONE base register instead of calling Square0 — same idiom already used
     * in src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:2737. */
    {
        s32 *p = &d.vx;
        gte_lwc2x3_sqr_e416(p);
        gte_stlvnl(p);
    }

    if (CAST_SIGN(s16, (s32)a0, 0x36) == 0) {
        /* the pointer is re-loaded per statement: each `sh` kills the CSE
         * of `*(s32 *)(a0+0x20)` (§193-E), which is why the target has three
         * `lw $a0,0x20($s0)`. */
        ((Unkstruct_800B5BD8 *)((Unkstruct_8011DB30 *)a0)->unk20.val)->head.unk10.w.unk10.u += CAST_WIDTH(u16, (s32)a0, 0x30);
        ((Unkstruct_800B5BD8 *)((Unkstruct_8011DB30 *)a0)->unk20.val)->head.unk10.w.unk12.u += *(u16 *)((s32)a0 + 0x32);
        *(u16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x14) += ((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u;

        if (d.vx + d.vz > 0x9000) {
            ((Unkstruct_8011DB30 *)a0)->unk14.val.s = 0x18000;
            CAST_WIDTH(s32, (s32)a0, 0x18) = 0;
            CAST_WIDTH(s32, (s32)a0, 0x10) = 0;
            ((Unkstruct_8011DB30 *)a0)->unk34.i.hi.u += 1;
        }
    } else {
        ((Unkstruct_800B5BD8 *)((Unkstruct_8011DB30 *)a0)->unk20.val)->head.unk10.w.unk10.u += 0x80;
        *(u16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x14) += 0x80;

        if (d.vx + d.vz < 0x4001) {
            /* its OWN pseudo: sharing `v` with the abs() block below gives the
             * merged pseudo a whole-function live range, and global_alloc then
             * seats it in $a0 instead of $v0 (§186c). */
            s32 t = rand();
            ((Unkstruct_8011DB30 *)a0)->unk34.i.hi.u = 0;
            ((Unkstruct_8011DB30 *)a0)->unk14.val.s = -0x100000 - ((t % 9) << 16);
        }
    }

    guess_AddVelocityToPos((S800D22E4 *)a0);

    in3[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    in3[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    in3[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    ((void (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);

    /* CALL unless (|out2[0]| < 0xB5 && |out2[1]| < 0x8D && obj->y < 0x10).
     * Written as a nested if with an early `return` so the call is emitted
     * ONCE (a duplicated tail would need cross_jump to refund it, §193-C). */
    v = out2[0];
    if (v < 0) {
        v = -v;
    }
    if (v < 0xB5) {
        v = out2[1];
        if (v < 0) {
            v = -v;
        }
        if (v < 0x8D) {
            if (CAST_SIGN(s16, (s32)a0, 0xA) < 0x10) {
                return;
            }
        }
    }
    func_801292C8((u8 *)a0);
}

#define SHARED_FN func_80185288
#include "../shared/ov/cls_cedda6373f02.h"
#undef SHARED_FN


void func_801852C4(s32 arg0)
{
    void *s0;

    func_80187B80(4);
    s0 = (void *)(arg0 + 0x76);
    func_8017BF08(s0, s0, 5, 0xD2);
    func_8017E910();
    guess_RequestSound(0x89E, 0);
}

void func_8018531C(void) {
    func_80187BAC();
    func_8017E9B4();
}


s32 func_80185344(s32 a0) {
    if (*(s16 *)(a0 + 0x84) != 0) {
        ((int (*)(int))func_8001AAA0)(0x84);
        return 1;
    }
    return 0;
}


extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    void func_80185378(void) {
        *(s16 *)((s32)&guess_g_PlayerPosY + 0x0) += 0xC;
    }


extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
void func_80185394(void) {
    s32 *p; /* pinned to $v1 */
    s32 v; /* pinned to $v0 */
    p = &guess_g_PlayerPosY;
    v = *(u16 *)p + -12;
    *(u16 *)p = v;
}


void func_801853B0(s32 a0)
{
    extern s32 D_801C7E4C[];
    extern void (*D_801A33AC)(void);

    s32 s1 = a0;
    s32 v;
    s32 i;
    Unkstruct_801202A0 *r;

    v = *(s32 *)(s1 + 0x1C);
    if (v == 0) {
        *(u16 *)(s1 + 2) = 1;
        guess_StartActorSequence(s1, &D_801A33AC);
        *(s32 *)(s1 + 0x1C) = 0xB4;
    } else {
        v = v - 1;
        *(s32 *)(s1 + 0x1C) = v;
        if ((v & 7) == 0) {
            guess_SpawnActorNoArg(0x275, s1);
            CAST_NONSTRUCT(u16, *(s32 *)(*(s32 *)D_801C7E4C + 0x20), 0x1A) = 0xC00;
            for (i = 0; i < 8; i++) {
                r = guess_SpawnActorNoArg(0x2ED, s1);
                if (r != 0) {
                    r->unk14.i.hi.s = -0x10;
                    r->unk4.i.hi.u = r->unk4.i.hi.u + 0x25B;
                    r->unk8.i.hi.u = r->unk8.i.hi.u - 0x70;
                    r->unk10.i.hi.u = (rand() & 7) - 4;
                    r->unk18.i.hi.u = -4 - (rand() & 7);
                    guess_RequestSound(0x895, 0);
                }
            }
        }
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

void func_801854B8(s32 arg_in)
{
    s32 arg0;
    register s32 t __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    register s32 var __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    s32 p;
    s32 i;

    arg0 = arg_in;
    var = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    if (var == 0) {
        var = ((Unkstruct_801202A0 *)arg0)->unkFE.u - 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = var;
        if ((s16)var != 0) {
            for (i = 0; i < 4; i++) {
                if ((s16)guess_g_PlayerPosX < D_801924DC[i]) {
                    break;
                }
            }
            p = D_801C7E38[i];
            t = D_801C7E78;
            ((Unkstruct_801202A0 *)p)->unk10A.u = 1;
            do {
            var = 60 - t * 15;
            } while (0);  // !FAKE: do-while
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 90;
            ((Unkstruct_801202A0 *)arg0)->unk2.u = 1;
            return;
        }
    } else {
        var = var - 1;
    }
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = var;
}


extern s32 D_801C7E30;

/* func_80185570 (69 ins) — derivation notes:
 *
 * 1. `n` is a REAL variable, not `t-1`/`t+1` index arithmetic. Writing the
 *    neighbour store as `(&D_801C7E30)[n - 1]` lets cse fold the whole address
 *    into the already-scaled `n*4` base (`lw $v0,-4($v0)`) and loses 2 insns.
 *    Re-assigning `n` (n = r+1; store; n = n+1;) reproduces the target's
 *    `addiu $v1,$a1,1` / `addiu $v1,$a1,2` rematerialisation pair, with the
 *    restore landing in the load-delay slot exactly as the target has it.
 *    A saved-copy form (`n = r + 2` written literally) makes cse reuse the
 *    first r+2 through a `move`, which costs the target's nop at idx 35.
 *
 * 2. §176-B4 / §137 class: with `r = rand() % 5;` the residual is a clean
 *    $a0<->$a1 REGALLOC-PERM (closeness 7) — the `q*5` product has no allocno
 *    of its own, so local-alloc coalesces it with `r` and shifts `r`/`p` down
 *    one register each. Pinning `r` to $5 fixes r/p but then the product
 *    coalesces onto the pin ($a1 instead of $v1) — the pin widens coalescing,
 *    exactly B4's failure mode. Spelling the modulo out as an explicit
 *    quotient/product/subtract chain gives the product its own allocno and the
 *    whole allocation falls out correctly with NO pins: MATCH 69/69.
 */
void func_80185570(s32 arg0) {
    s32 i;
    s32 q;
    s32 d;
    s32 m;
    s32 r;
    s32 n;
    s32 p;

    for (i = 0; i < 20; i++) {
        q = rand();
        d = q / 5;
        m = d * 5;
        r = q - m;
        n = r + 2;
        p = *(s32 *)((&D_801C7E30)[n] + 0x6C);
        if (*(s16 *)(p + 0x76) > 0) {
            *(u16 *)(*(s32 *)(p + 0x64) + 0x10A) = 2;
            if (n != 2) {
                n = r + 1;
                *(u16 *)((&D_801C7E30)[n] + 0x10A) = 3;
                n = n + 1;
            }
            n++;
            *(u16 *)((&D_801C7E30)[n] + 0x10A) = 3;
            *(s32 *)(arg0 + 0x1C) = 0x5A;
            *(u16 *)(arg0 + 2) = 1;
            return;
        }
    }
}


void func_80185684(void) {
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void (*D_80188CCC)(void);

void func_8018568C(s32 a0) {
    if (guess_InitActorModel(a0, (s32)D_80192514) != 0) {
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80192548[((Unkstruct_801202A0 *)a0)->unk70.s]);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + D_8019255C[((Unkstruct_801202A0 *)a0)->unk70.s];
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence(a0, &D_80188CCC);
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_801202A0 *)a0)->unk6C = (s32)guess_SpawnActorNoArg(0x28A, a0);
    }
}


void func_80185744(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk10A.s) {
    case 0:
        break;
    case 1:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 3;
        guess_RequestSound(0x903, 0);
        break;
    case 3:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 3;
        break;
    }
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
}


void func_801857EC(s32 a0) {
    s32 v0;
    s32 v1;
    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        v0--;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        *(u16 *)(v1 + 0x1A) ^= 0x100;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(v1 + 0x1C) ^= 0x100;
        v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        if ((v0 & 1) != 0) {
            guess_RequestSound(0x902, 0);
        }
    } else {
        v1 = 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_SpawnActor(0x274, ((Unkstruct_801202A0 *)a0)->unk70.s, a0);
    }
}


void func_80185894(s32 a0) {
    extern void (*D_80188CCC)(void);

    if (guess_InitActorModel(a0, (s32)D_8019257C) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 0x205;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 1;
        guess_StartActorSequence(a0, &D_80188CCC);
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_801202A0 *)a0)->unk6C = (s32)guess_SpawnActorNoArg(0x2D4, a0);
    }
}


void func_80185920(void *a0) {
    s16 x;
    s32 a1;
    s16 temp;

    x = ((Unkstruct_801202A0 *)a0)->unk10A.s;
    if (x == 1) {
    } else if (x < 2) {
    } else if (x == 2) {
    } else if (x == 3) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 3;
    }

    a1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
    temp = ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.s;
    if (temp < 0x1000) {
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.s = temp + 0x40;
    }
}


#include "common.h"

/* Obj1CDC / Sub20_1CDC copied verbatim from src/shared/engine_types.h (law 2;
 * match_one's cpp has no include path to that file, same pattern used by
 * other drafts of this TU, e.g. scratch:drafts-p30beh/func_80181CDC.c). obj->
 * unk20 points at a Sub20_1CDC whose only named member is unk14; offsets
 * 0x1A/0x1C on it, and offsets 0x1C/0x34 on obj itself, fall inside coarse
 * array members of Obj1CDC (unk10[8], unk24[16]) rather than being
 * individually named, so they are reached with M2C_FIELD raw-offset access
 * (law 2 fallback: type by access width) instead of a struct edit.
 *
 * RECONCILER (§183 TYPE-adopted-TU): the destination TU pulls these very types in
 * via ../shared/engine_core.h -> engine_types.h, so an unguarded copy here is a hard
 * `redefinition of struct Obj1CDC` (verified: cc1 rc=33 on the substituted TU).
 * Guarded with the banked repo idiom (cookbook §41 step 1, e.g.
 * src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c:4520) so this file compiles BOTH
 * standalone under match_one AND spliced into the real TU, where the header's
 * definitions (identical layout; `Sub64_1CDC *unk64` instead of the placeholder
 * `void *unk64`, a field this function never touches) are the ones that win. */
#ifndef BFM_ENGINE_TYPES_H


#endif /* BFM_ENGINE_TYPES_H */

void func_80185990(Unkstruct_801202A0 *obj) {
    s32 t; /* pinned to $v1 (matches target; law 186c) */
    u16 state = ((Unkstruct_801202A0 *)obj)->unk34.u;

    switch (state) {
    case 0:
        ((Unkstruct_801202A0 *)obj)->unk1C.s += 0x80;
        t = rsin(((Unkstruct_801202A0 *)obj)->unk1C.s) >> 6;
        t += 0x1000;
        M2C_FIELD(obj->unk20.p, s16 *, 0x1A) = (s16) t;
        M2C_FIELD(obj->unk20.p, s16 *, 0x1C) = (s16) t;
        if (((Unkstruct_801202A0 *)obj)->unk1C.s >= 0x800) {
            ((Unkstruct_801202A0 *)obj)->unk1C.s &= 0x7FF;
            if (--obj->unkFC.s == 0) {
                ((Unkstruct_801202A0 *)obj)->unk34.u += 1;
            }
        }
        break;

    case 1:
        ((Unkstruct_801202A0 *)obj)->unk1C.s += 0x80;
        t = rsin(((Unkstruct_801202A0 *)obj)->unk1C.s) >> 3;
        t += 0x1000;
        M2C_FIELD(obj->unk20.p, s16 *, 0x1A) = (s16) t;
        M2C_FIELD(obj->unk20.p, s16 *, 0x1C) = (s16) t;
        if (((Unkstruct_801202A0 *)obj)->unk1C.s >= 0x800) {
            M2C_FIELD(obj->unk20.p, s16 *, 0x1A) = 0x1000;
            M2C_FIELD(obj->unk20.p, s16 *, 0x1C) = 0x1000;
            obj->unk2.s = 1;
        }
        break;
    }
}


void func_80185AAC(s32 arg0)
{
    extern void func_801806A0(s32 a0, s32 a1);
    u16 temp;

    temp = ((Unkstruct_801202A0 *)arg0)->unk76.u;
    ((Unkstruct_801202A0 *)arg0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk76.u = temp - 0xA;

    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u &= 0xFFFE;
    if (CAST_SIGN(s16, arg0, 0x76) < -0x12B) {
        CAST_ALIAS(s16, arg0, 0x76) = -0x12C;
    }

    if ((u16)(((Unkstruct_801202A0 *)arg0)->unk76.u + 0xA) < 0xA) {
        CAST_ALIAS(s16, arg0, 0x76) = -0x12C;
    }

    func_801806A0(arg0, 0);
}


void func_80185B20(s32 a0) {
    extern void (*D_80188CCC)(void);
    extern s32 D_801922B0[];
    u16 v0;

    if (guess_InitActorModel(a0, (s32)&D_801926E0) != 0) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) = *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) | 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence(a0, &D_80188CCC);
        ((Unkstruct_801202A0 *)a0)->unk75 = 3;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80192714;
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_010_80180854.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = ((Unkstruct_801202A0 *)a0)->unkC4 | 2;
        v0 = ((Unkstruct_801202A0 *)a0)->unk64->unk70.u;
        ((Unkstruct_801202A0 *)a0)->unk70.s = v0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801922B0 + ((s16)v0 << 4);
    }
}


#include "common.h"

void func_80185BD8(s32 arg0)
{
    extern void func_801806A0(s32 a0, s32 a1);
    s16 sVar1;

    if ((((Unkstruct_801202A0 *)arg0)->unk74 != 0) && (func_800CF8B4() != 0) && (func_8014CB8C() != 0)) {
        sVar1 = CAST_SIGN(u16, arg0, 0x76) - 4;
        ((Unkstruct_801202A0 *)arg0)->unk76.s = sVar1;
        if (sVar1 < -0x12B) {
            ((Unkstruct_801202A0 *)arg0)->unk76.s = -0x12C;
        }
        if ((u16)(CAST_SIGN(u16, arg0, 0x76) + 4) < 4) {
            ((Unkstruct_801202A0 *)arg0)->unk76.s = -0x12C;
        }
        func_801806A0(arg0, 0);
    }
}


void func_80185C80(s32 a0) {
    extern void (*D_80188CCC)(void);

    if (guess_InitActorModel(a0, (s32)D_8019273C) != 0) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) = *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) | 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence(a0, &D_80188CCC);
        ((Unkstruct_801202A0 *)a0)->unk75 = 3;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_010_80180AA0.unkAE = -1;
    }
}


void func_80185CF8(void) {
}

void func_80185D00(s32 a0) {
    extern void (*D_80188CCC)(void);
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_80192778)) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((void (*)(s32 *, void *))guess_StartActorSequence)((s32 *)s0, (s32)&D_80188CCC);
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 0xF;
        CAST_NONSTRUCT(u16, (s32)*(void **)(s0 + 0x20), 0x2C) |= 0x10;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u += D_801927AC[CAST_SIGN(u16, s0, 0x70) & 0xF];
    }
}


#include "common.h"

void func_80185D98(s32 a0) {
    s32 v1;
    Unkstruct_801202A0 *s0;
    s32 q;
    s32 i;
    s32 sp10[3];

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s16 *)(v1 + 0x12) = *(u16 *)(v1 + 0x12) - 0x400;
    KR_AS(s32, func_8017ECE4)();
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = 0x40000;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);
    ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF80000;
    for (i = 0; i < 3; i++) {
        s0 = guess_SpawnActorNoArg(0x2ED, a0);
        if (s0 != 0) {
            s0->unk4.i.hi.u = CAST_SIGN(u16, a0, 0x7C);
            s0->unk8.i.hi.u = CAST_SIGN(u16, a0, 0x7E);
            s0->unkC.i.hi.u = CAST_SIGN(u16, a0, 0x80);
            q = rand();
            s0->unk10.i.hi.u = (CAST_SIGN(s16, a0, 0x12) * (q & 0x3FF)) >> 8;
            q = rand();
            s0->unk18.i.hi.u = (CAST_SIGN(s16, a0, 0x1A) * (q & 0x3FF)) >> 8;
            q = rand();
            s0->unk14.i.hi.u = -0xC - (q & 3);
        }
    }
}

void func_80185EA0(s32 a0) {
    Unkstruct_801202A0 *r;

    if ((rand() & 7) == 0) {
        r = guess_SpawnActor(0x27B, 0, a0);
        if (r != 0) {
            func_8012B200((u8 *)r);
            r->unkC.i.hi.u = 0;
        }
    }

    ((void (*)(s32))guess_FreeActor)(a0);
}

    void func_80185F08(s32 arg0) {
        if (*(u16 *)arg0 != 0) {
            ((void (*)(void))func_8017ECE4)();
        }
    }

void func_80185F38(s32 param_1)
{
    KR_AS(void, func_80131B14)();
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u - 0x400;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x78;
    func_80143CD4(param_1);
    guess_RequestSound(0x47B, 0);
    guess_RequestSound(0x478, 0);
    func_800CB0E8(param_1);
    ((void (*)(s32))func_8017ECE4)((s32)param_1);
    guess_ClearVelocityAndSetGravity(param_1);
}


#include "common.h"

void func_80185FB4(s32 a0) {
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
    }
    ((void (*)(s32))func_8017ECE4)(a0);
}


void func_80185FFC(s32 a0) {
    extern void (*D_80188CCC)(void);

    s32 s0 = a0;

    if (guess_InitActorModel(s0, (s32)D_801927D0) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence(s0, &D_80188CCC);
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4.s = -0x2041;
        ((Unkstruct_801202A0 *)s0)->extE.kSC05_010_801813F4.unkAE = 0x2000;
        ((Unkstruct_801202A0 *)s0)->unkC4 |= 1;
        guess_ClearVelocityAndSetGravity(s0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u |= 0x10;
        CAST_SIGN(void *, s0, 0xBC) = D_80192804;
        CAST_WIDTH(s32, s0, 4) = 0x25B0000;
        CAST_WIDTH(s32, s0, 8) = 0xFF900000;
        CAST_WIDTH(s32, s0, 0x10) = ((rand() % 0x240) + 0x60) << 11;
        ((Unkstruct_801202A0 *)s0)->unkFE.s = (rand() & 0x1FF) + 0x100;
    }
}


#include "common.h"

void func_801860F4(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}


void func_80186124(s32 a0) {
    extern void (*D_80188CCC)(void);
    extern u8 *D_801C7E54;
    s32 s0 = a0;

    if (guess_InitActorModel(a0, (s32)&D_801928F0) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence(s0, &D_80188CCC);
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)s0)->extE.kSC05_010_801828E0.unkAE = -1;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) = 0x180;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 0x400;
        ((Unkstruct_801202A0 *)s0)->extD.kSC05_010_801828E0.unk100 = 0;
        func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x400, 0x400);
        ((Unkstruct_801202A0 *)s0)->unk75 = 3;
        D_801C7E54 = (u8 *) guess_SpawnActorNoArg(0x28D, s0);
    }
}




void func_801861D0(s32 a0) {
    s32 s0 = a0;

    if (guess_InitActorModel(a0, (s32)&D_8019294C)) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence((s32)s0, D_801AB1A8);
        ((Unkstruct_801202A0 *)s0)->unk75 = 3;
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)s0)->extE.kSC05_010_801829F0.unkAE = -1;
        func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x400, 0x400);
    }
}

void func_8018624C(s32 arg0) {
    s16 temp;

    if (((Unkstruct_801202A0 *)arg0)->unk64->unk10A.s == 3) {
        temp = ((Unkstruct_801202A0 *)arg0)->unk10A.s;
        if (temp == 1 && func_8012DEB8(arg0, D_80192980, &D_80192988) == temp) {
            D_80126B96 = 0x400F;
            D_80126B98 = 0;
            D_80127078 = arg0;
        }
    }
}


void func_801862D8(s32 a0) {
    extern void (*D_80188CCC)(void);
    s32 s0 = a0;

    if (guess_InitActorModel(a0, (s32)&D_801929A8) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence(s0, &D_80188CCC);
        ((Unkstruct_801202A0 *)s0)->unk75 = 3;
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)s0)->extE.kSC05_010_80182AC0.unkAE = -1;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) = 0x180;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)s0)->unkFE.s = -0x400;
        ((Unkstruct_801202A0 *)s0)->extD.kSC05_010_80182AC0.unk100 = 0;
        func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x400, 0x400);
        D_801C7E5C = (s32)guess_SpawnActorNoArg(0x28F, s0);
    }
}


extern s32 D_801C7E50[1];

void func_80186384(s32 arg0) {
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x14) = CAST_NONSTRUCT(u16, *(s32 *)(D_801C7E50[0] + 0x20), 0x14);
    ((Unkstruct_801202A0 *)arg0)->unkFC.u = -0x8000 - *(s16 *)(D_801C7E50[0] + 0xFC);
    ((Unkstruct_801202A0 *)arg0)->unkFE.u = -0x8000 - *(s16 *)(D_801C7E50[0] + 0xFE);
}


void func_801863E0(s32 a0) {
    s32 s0 = a0;

    if (guess_InitActorModel(a0, (s32)&D_801929F4)) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence((s32)s0, D_801AB180);
        ((Unkstruct_801202A0 *)s0)->unk75 = 3;
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)s0)->extE.kSC05_010_80182BD0.unkAE = -1;
        func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x400, 0x400);
    }
}

extern s32 D_801C7E50[1];

void func_8018645C(s32 arg0) {
    s16 temp;

    if (CAST_NONSTRUCT(s16, (*(s32 *)D_801C7E50), 0x10A) == 3) {
        temp = ((Unkstruct_801202A0 *)arg0)->unk10A.s;
        if (temp == 1 && func_8012DEB8(arg0, D_80192980, &D_80192988) == temp) {
            D_80126B96 = 0x400F;
            D_80126B98 = 0;
            D_80127078 = arg0;
        }
    }
}


void func_801864E4(int a0) {
    int t;
    Unkstruct_801202A0 *r;
    int sel;
    int start;

    t = CAST_SIGN(u16, a0, 0xFC) + 0x20;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;
    CAST_WIDTH(int, a0, 4) = CAST_WIDTH(int, a0, 0x10) + (rcos((s16)t) << 13);
    CAST_WIDTH(int, a0, 8) = ((Unkstruct_801202A0 *)a0)->unk14.val - (rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) << 13);

    if (((Unkstruct_801202A0 *)a0)->unkFC.s >= 0x400) {
        sel = (rand() & 1) ? -0x255555 : -0x1D5555;
        start = sel;
        for (; start <= 0x3AAAA9; start += 0x1AAAAA) {
            r = guess_SpawnActor(0x29E, 1, a0);
            if (r != 0) {
                r->unk10.val = start;
            }
        }
        guess_FreeActor(a0);
    }
}

    void func_801865E8(void *a0) {
        if ((((s32 (*)(s32))func_8012CBCC)((s32)a0) & 0x2000) != 0) {
            ((void (*)(s32))guess_FreeActor)((s32)a0);
        }
    }


extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_80186624(s32 param_1)
{
    s32 v0;
    s32 v1;

    if ((((Unkstruct_801202A0 *)param_1)->unk20.p = guess_AllocModelObject()) == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        func_8012B200((u8 *)param_1);
        guess_InitModelObjectKind3((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p), D_80192AFC);
        guess_StartActorSequence(param_1, D_80192B38);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)(v1 + 0x1A) = 0x4000;
        *(s16 *)(v1 + 0x18) = 0x4000;
        v0 = rand();
        v1 = ((v0 & 0x7FF) - 0x400) * 0x156;
        CAST_WIDTH(s32, param_1, 0x10) = v1;
        v0 = rand();
        ((Unkstruct_801202A0 *)param_1)->unk14.val = ((v0 & 0x7FF) - 0x400) * 0x80;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0x270;
        CAST_ALIAS(s16, param_1, 0xA) = -0xC0;
        CAST_ALIAS(s16, param_1, 0xE) = -0x40;
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_8018672C(s32 param_1)
{
    s32 v0;
    s32 v1;

    if ((((Unkstruct_801202A0 *)param_1)->unk20.p = guess_AllocModelObject()) == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_ClearVelocityAndSetGravity(param_1);
        guess_InitModelObjectKind3((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p), D_80192B70);
        guess_StartActorSequence(param_1, D_80192C30);
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        CAST_WIDTH(u32, v0, 4) |= 0x50000000;
        v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
    }
}

void func_801867E4(s32 a0) {
    Unkstruct_801202A0 *r;
    s32 i;
    s32 ang;

    func_8012CBCC(a0);
    if (((s32 (*)(s32))func_8017ECE4)(a0) <= 0) {
        return;
    }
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


void func_801868EC(s32 a0) {
    extern s32 D_801C7E30;
    extern s32 D_801C7E60;
    extern u8 D_801924A0[];
    s32 s0 = a0;
    s32 cnt;

    ((Unkstruct_801202A0 *)D_801C7E30)->unk76.u -= 0x80;
    func_8017C010((s32)((Unkstruct_801202A0 *)s0)->unk64 + 0x76, (s32)D_801924A0, 0xD2);
    func_8016AA50(s0, 0x80);
    func_8016B3F4(s0);

    if (CAST_SIGN(s16, D_801C7E30, 0x76) <= 0) {
        CAST_ALIAS(u16, D_801C7E30, 0x2) = 0xB;
        guess_FreeActor((void *)D_801C7E60);
        guess_StartActorSequence(D_801C7E30, D_801A36FC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk76.u = 0x3E8;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x1E;
        cnt = D_801C7E78;
        ((Unkstruct_801202A0 *)s0)->unk2.u = 5;
        D_801C7E78 = cnt + 1;
    }

    if (((Unkstruct_801202A0 *)s0)->extF.kSC05_010_80183C84.unkC8 != 0) {
        func_8002A520((void *)s0);
    }
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC1.u = 0;
    guess_RequestSound(0x9CE, 0);
}


void func_80186A00(s32 a0) {
    extern void (*D_80192D18)(void);
    extern void (*D_80188CCC)(void);

    s32 v0;
    s32 v1;
    u16 t;

    if (guess_InitActorModel(a0, (s32)&D_80192D18) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence(a0, &D_80188CCC);
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        t = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u;
        D_801C7E74 = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = t | 0x80;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(s32, v1, 0x80) = (s32)D_80192D4C;
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_010_80183C84.unkAE = -0x13;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80192D54;
        v0 = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        ((Unkstruct_801202A0 *)a0)->unkC4 = v0 | 3;
    }
}


void func_80186AA8(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.u = ((Unkstruct_801202A0 *)arg0)->unk2.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x12C;
    }
}


void func_80186AF4(s32 arg0) {
    Unkstruct_801202A0 *s0;
    s32 i;

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 2;
        guess_RequestSound(0x89D, 0);
        for (i = 0; i < 8; i++) {
            s0 = guess_SpawnActorNoArg(0x2ED, arg0);
            if (s0 != 0) {
                s0->unk14.i.hi.s = -0x10;
                s0->unk8.i.hi.u = s0->unk8.i.hi.u + 0x20;
                s0->unkC.i.hi.u = s0->unkC.i.hi.u - 0x18;
                s0->unk10.i.hi.u = (rand() & 7) - 4;
                s0->unk18.i.hi.u = -4 - (rand() & 7);
            }
        }
    }
}


extern s32 D_801C7E30;
extern s32 D_801C7E34[];

void func_80186BD8(void *a0)
{
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0 - 1;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(s16, a0, 0x6) - 6;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = CAST_SIGN(s16, a0, 0xA) + 8;
    } else {
        v1 = D_801C7E30;
        D_801C7E34[0] = 0;
        *(u16 *)(v1 + 0x34) = *(u16 *)(v1 + 0x34) + 1;
        guess_FreeActor(a0);
    }
}

void func_80186C44(s32 a0)
{
    s32 s1 = a0;
    s32 v;
    s32 i;
    Unkstruct_801202A0 *s0;

    v = *(s32 *)(s1 + 0x1C) - 1;
    *(s32 *)(s1 + 0x1C) = v;
    if (v == 0) {
        *(s32 *)(s1 + 0x1C) = 2;
        *(u16 *)(s1 + 2) = 3;
        guess_RequestSound(0x89D, 0);
        for (i = 0; i < 8; i++) {
            s0 = guess_SpawnActorNoArg(0x2ED, s1);
            if (s0 != 0) {
                s0->unk14.i.hi.s = -0x10;
                s0->unk8.i.hi.u = s0->unk8.i.hi.u + 0x20;
                s0->unkC.i.hi.u = s0->unkC.i.hi.u - 0x18;
                s0->unk10.i.hi.u = (rand() & 7) - 4;
                s0->unk18.i.hi.u = -4 - (rand() & 7);
            }
        }
    } else {
        *(u16 *)(s1 + 6) = *(u16 *)(s1 + 6) ^ 4;
    }
}


void func_80186D38(void) {
}


/* ---- externs ------------------------------------------------------------ */

/* align-1 4-byte block: lowers via emit_block_move (unaligned lwl/lwr + swl/swr)
 * with ZERO memcpy-symbol reference, so the TU's `extern memcpy` cannot turn
 * this into a CALL.  (house idiom, cf. func_8017B238 / func_8017B614) */

void func_80186D40(s32 param_1)
{

    func_8001CD50(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32)&D_801C7E7C);

    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u -= 0x100;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.s = 0x10;

    guess_BuildCircle12Points(&D_801C7E7C, 0x10);

    *(CVECTOR *)&D_801C7E7C = *(CVECTOR *)&D_801C5B80;
    *(CVECTOR *)&D_801C7E80 = *(CVECTOR *)&D_801C5B84;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1E.s = 0xC00;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u += 1;
}

void func_80186E1C(void *param_1)
{
    s16 v0;
    s16 v1;

    v0 = CAST_SIGN(s16, (s32)param_1, 0x2C);
    v1 = v0;
    if (v0 < 0x700) {
        ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u = v1 + 0x30;
        func_80184100((u8 *)&D_801C7E80, -4);
        guess_BuildCircle12Points((void *)((s32)&D_801C7E80 - 4), ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u);
    } else {
        func_801292C8((u8 *)param_1);
    }
}




extern s32 guess_AllocModelObject(void);

void func_80186E94(s32 param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801B5C84);

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)v0 = 0;
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801B6434);

    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 0;
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0xCC))->head.unk2C.u |= 0x10;

    func_801841E4((s32 *)param_1);
}


#include "common.h"

void func_80186F7C(s32 param_1)
{
    s32 a1;
    u16 v0;
    u16 v1;

    a1 = ((Unkstruct_80184214 *)param_1)->unkCC.val;
    v1 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
    if (v1 < 0x3000) {
        s32 p20;

        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = v1 + 0x100;

        p20 = ((Unkstruct_80184214 *)param_1)->unk20.val;
        v1 = ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1C.u = v1;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1A.u = v1;

        v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = v0 + 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u - 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_80184214 *)param_1)->unk4.i.hi.u + ((Unkstruct_80184214 *)param_1)->unk50.w.unk50.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkA.u = ((Unkstruct_80184214 *)param_1)->unk8.i.hi.u + ((Unkstruct_80184214 *)param_1)->unk50.w.unk52.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_80184214 *)param_1)->unkC.i.hi.u + ((Unkstruct_80184214 *)param_1)->unk50.w.unk54.u;

        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1C.u;
    } else {
        func_80184214((void *)param_1);
    }
}

void func_80187074(s32 param_1)
{
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
    {
        u8 v0 = CAST_WIDTH(u8, param_1, 0xFC) + 0x10;
        CAST_WIDTH(u8, param_1, 0xFC) = v0;
        if (v0 >= 0xF1) {
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        }
        break;
    }
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((void (*)(s32))func_8018423C)(param_1);
        }
        break;
    }

    func_80016450(CAST_WIDTH(u8, param_1, 0xFC), 0);
}


void func_80187144(u8 *a0)
{
    s32 v = a0[0xFC] - 3;
    a0[0xFC] = (u8)v;
    if ((u32)(v & 0xFF) >= 9) {
        func_80016450(v & 0xFF, 0);
    } else {
        guess_FreeActor((void *)a0);
    }
}


#include "common.h"

void func_80187198(s32 a0)
{
    s32 s0;
    s32 v0;

    s0 = a0;
    v0 = ((s32 (*)(s32))func_8012CBCC)(a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)s0)->unkFC.s = -CAST_SIGN(u16, s0, 0xFC);
        ((Unkstruct_801202A0 *)s0)->unkFE.s = -CAST_SIGN(u16, s0, 0xFE);
        ((Unkstruct_801202A0 *)s0)->extD.kSC05_010_80184298.unk100 = -CAST_SIGN(u16, s0, 0x100);
        if (v0 & 0x8000) {
            CAST_WIDTH(s32, s0, 0x10) = -CAST_WIDTH(s32, s0, 0x10);
            CAST_WIDTH(s32, s0, 0x18) = -CAST_WIDTH(s32, s0, 0x18);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk14.val = -((Unkstruct_801202A0 *)s0)->unk14.val;
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, s0, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, s0, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) += CAST_SIGN(u16, s0, 0x100);

    if (--((Unkstruct_801202A0 *)s0)->unk1C.s < 0x10) {
        *(u32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) ^= 0x80000000;
        if (((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
            guess_FreeActor((void *)s0);
        }
    }
}

extern void (*D_80192D18[])(void);
extern void (*D_80188CCC)(void);

void func_801872BC(s32 param_1) {
    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_80192D18) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        guess_StartActorSequence(param_1, &D_80188CCC);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80184298.unk100 = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = (rand() & 0xF) - 8;
        ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.u = (rand() & 0xF) - 8;
        *(s16 *)(param_1 + 0x16) = -((rand() & 0xF) + 0x28);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
    }
}


void func_8018738C(s32 a0) {
    extern void (*D_80188CCC)(void);

    if (guess_InitActorModel(a0, (s32)&D_80192E00) != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) = *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) | 0x40000040;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_StartActorSequence(a0, &D_80188CCC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
    }
}

/* $v0 at exit: result of guess_FreeActor or addiu $v0, $v0, -0x1 at ov_SC05_010:0x80187414; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC05_010 objdump */
    s32 func_80187404(s32 arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s -= 1;
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 0) {
            ((void (*)(void))guess_FreeActor)();
        }
    }


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_80187438(s32 param_1)
{
    s32 v0;

    if ((((Unkstruct_801202A0 *)param_1)->unk20.p = guess_AllocModelObject()) == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_ClearVelocityAndSetGravity(param_1);
        guess_InitModelObjectKind3((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p), D_80192E3C);
        guess_StartActorSequence(param_1, D_80192E48);
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        CAST_ALIAS(s16, param_1, 0xE) = -0x30;
        CAST_WIDTH(u32, v0, 4) |= 0x8000000;
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) = 0xC00;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x14;
    }
}

void func_801874DC(void *param_1) {
    s32 v;

    v = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v;
    if (v == 0) {
        ((void (*)(void))guess_FreeActor)();
        D_801C7E64 = 0;
    }
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = 0;
    ((void (*)(s32))func_8017ECE4)((s32)param_1);
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u -= 0x20;
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_80187540(s32 param_1)
{
    s32 v0;
    s32 temp;
    s16 r;

    if ((((Unkstruct_801202A0 *)param_1)->unk20.p = guess_AllocModelObject()) == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_ClearVelocityAndSetGravity(param_1);
        guess_InitModelObjectKind3((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p), D_80192E58);
        guess_StartActorSequence(param_1, D_80192E64);
        temp = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        CAST_WIDTH(u32, temp, 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        r = (rand() & 0x3FF) + 0xA00;
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)(v0 + 0x1A) = r;
        *(s16 *)(v0 + 0x18) = r;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
    }
}

void func_80187600(s32 a0) {
    s32 t;

    func_8012CBF4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        guess_FreeActor((void *)a0);
    }
}

void func_80187644(s32 arg0)
{
    s32 q;

    func_8001CB6C(CAST_SIGN(u8 *, arg0, 0x20), D_80194290, 0x254, 0x1C0);
    ((Unkstruct_80187644_2 *)*(u32 *)(arg0 + 0x20))->head.unk24.b.unk27.u = 0x25;
    ((Unkstruct_80187644_2 *)*(u32 *)(arg0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
    q = rand();
    ((Unkstruct_80187644_2 *)*(u32 *)(arg0 + 0x20))->head.unk10.w.unk14.u = q % 0x1000;
    ((Unkstruct_80187644_2 *)*(u32 *)(arg0 + 0x20))->head.unk4.u |= 0x50000000;
    ((Unkstruct_80187644 *)arg0)->unk2.u = ((Unkstruct_80187644 *)arg0)->unk2.u + 1;
    ((Unkstruct_80187644 *)arg0)->unk1C.s = ((Unkstruct_80187644 *)arg0)->unk34.i.hi.s;
}

void func_801876EC(s32 arg0) {
    s16 val;
    s32 work;

    ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk14.u += 0x100;
    if (((Unkstruct_8011DB30 *)arg0)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s -= 1;
    } else {
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u += 0x400;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u += 0x400;
        work = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
        val = ((Unkstruct_8011DB30 *)arg0)->unk34.i.lo.s;
        if (val < CAST_SIGN(s16, work, 0x18)) {
            ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk1A.u = val;
            ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk18.u = val;
            ((Unkstruct_8011DB30 *)arg0)->unk1C.s = rand();
            ((Unkstruct_8011DB30 *)arg0)->unk2.u += 1;
        }
    }
}

void func_801877A8(s32 arg0)
{
    u8 *work;
    s32 q;
    s32 r;

    func_8001CB6C(*(u8 **)(arg0 + 0x20), D_801942C0, 0x234, 0x1C0);
    ((Unkstruct_800B5BD8 *)*(u32 *)(arg0 + 0x20))->head.unk24.b.unk27.u = 0x26;
    ((Unkstruct_8011DB30 *)arg0)->unk30.i.lo.u = rand() & 0x1FF;
    ((Unkstruct_8011DB30 *)arg0)->unk30.i.hi.u = rand() & 0x1F;
    ((Unkstruct_8011DB30 *)arg0)->unk34.i.lo.u = rand() & 0x7F;
    q = rand();
    work = *(u8 **)(arg0 + 0x20);
    r = q % 0x1000 + 0x800;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk1A.u = r;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk18.u = r;
    ((Unkstruct_8011DB30 *)arg0)->unk2.u = ((Unkstruct_8011DB30 *)arg0)->unk2.u + 1;
}


extern void func_8013373C(s32 arg0);
#define SHARED_FN func_80187854
#include "../shared/ov/cls_b6fa1cb50ad1.h"
#undef SHARED_FN

void func_80187874(void) {
    guess_InitPacketModel(&D_801C7FC0, &D_801988EC);
}


s32 func_801878A4(void) {
        return 0x6C;
    }

void func_801878AC(void *a0) {
    D_801C3CF0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801878E8(void *a0) {

    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_801C3BE0, D_801C3B7C[idx][0], D_801C3B7C[idx][1]);
        uVar1 = D_801C3BA8[*(s32 *)((s32)a0 + 0x2C)];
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
           neighbouring symbol (idiom 7): `&D_801C3CDC + 4 == &D_801C3CE0`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_801C3CDC + 4) = D_801C3BB4[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_801C3CDC = D_801C3CE0; } else { D_801C3CDC = D_801C3CE0; }
        if (COND) { D_801C3CAC = D_801C3CDC; } else { D_801C3CAC = D_801C3CDC; }
        if (COND) { D_801C3CA8 = D_801C3CAC; } else { D_801C3CA8 = D_801C3CAC; }
        if (COND) { D_801C3C78 = D_801C3CA8; } else { D_801C3C78 = D_801C3CA8; }
        if (COND) { D_801C3C74 = D_801C3C78; } else { D_801C3C74 = D_801C3C78; }
        if (COND) { D_801C3C44 = D_801C3C74; } else { D_801C3C44 = D_801C3C74; }
#undef COND
        D_801C3C40 = D_801C3C44;
        D_801C3C18 = D_801C3C40;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

    void func_80187AE8(void) {
        func_80187B28();
    }

#define SHARED_FN func_80187B08
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

void func_80187B28(void) {

    u8 *p;
    s32 i;

    func_80017254(D_801C3BF8);
    i = 0;
    p = D_801C3C20;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}

    void func_80187B80(void *arg0) {
        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x28, 0, arg0, 0);
    }

#define SHARED_FN func_80187BAC
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN

void func_80187BF0(void *a0) {
    D_801C3CFC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80187C2C(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_80187C74(a0);
    guess_NextStep((void *)a0);
}

void func_80187C74(s32 arg0)
{
    s32 s0 = arg0;

    guess_StartPadVibration(guess_g_RumblePatternFade);
    func_801511E0(s0);
    func_80149020((s32 *)s0);
    func_801472C8((Unkstruct_80126B58 *)s0);
    *(u8 *)(s0 + 0xDE) = 0x10;
    func_80146DE8((s32 *)s0, 0, 0, 0);
    guess_SetVertSpeed((s32 *)s0, 0x40000);
    guess_ClearStoodOnActor((void *)s0);
    guess_ClearTiltVectors((s32 *)s0);
    guess_NextStep((void *)s0);
}

void func_80187D00(s32 *a0) {
    u8 v1;
    func_80149020(a0);
    guess_SetVelocityFromMoveVector((s32)a0);
    guess_ApplyVelocity(a0);
    guess_AddVertSpeed((s32)a0, 0x4000);
    guess_ApplyVertSpeed((s32)a0);
    v1 = *((u8 *)a0 + 0xDE);
    *((u8 *)a0 + 0xDE) = v1 + 0xFF;
    if (v1 == 0) {
        func_801470B4((s32)a0);
        guess_NextStep(a0);
    }
}

void func_80187D70(s32 a0)
{
    s16 *sp0 = &D_801C3D10;

    *sp0 = KR_AS(s32, func_8017EC7C)(a0);
    func_80149020((s32 *)a0);
    CAST_ALIAS(s16, a0, 0x6) = guess_EaseToward(((Unkstruct_80126B58 *)a0)->unk4.i.hi.s, *sp0, 8);
    CAST_ALIAS(s16, a0, 0xA) = guess_EaseToward(((Unkstruct_80126B58 *)a0)->unk8.i.hi.s, D_801C3D12, 8);
    ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = guess_EaseToward(((Unkstruct_80126B58 *)a0)->unkC.i.hi.s, D_801C3D14, 8);
    if ((((Unkstruct_80126B58 *)a0)->unk4.i.hi.s == *sp0) &&
        (((Unkstruct_80126B58 *)a0)->unk8.i.hi.s == D_801C3D12) &&
        (((Unkstruct_80126B58 *)a0)->unkC.i.hi.s == D_801C3D14)) {
        ((Unkstruct_80126B58 *)a0)->unkDE.s = 0;
        ((Unkstruct_80126B58 *)a0)->unkDF = 0;
        guess_NextStep((void *)a0);
    }
}


void func_80187E48(s32 a0) {
    s32 pad[4];
    func_80149020((s32 *)a0);
    func_80146DE8((s32 *)a0, 0, 0, 0);
    func_80187E9C(a0);
    func_80159B3C((void *)a0);
    func_80165718(a0);
}

#define SHARED_FN func_80187E9C
#include "../shared/ov/cls_a582070a9b1d.h"
#undef SHARED_FN

#define SHARED_FN func_80187EDC
#include "../shared/ov/cls_18ff90716f20.h"
#undef SHARED_FN

void func_80187F18(s32 arg) {
    func_80187F48(arg);
    ((void (*)(s32))guess_NextStep)(arg);
}

/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x70, ov_SC05_010 objdump */
s32 func_80187F48(s32 arg0)
{
    guess_StartPadVibration(&D_80062C14);
    guess_SetAnimScript((s32 *)arg0, (s32)&D_800D5904);
    guess_SetTexAnim(arg0, 0x20);
    ((Unkstruct_80126B58 *)arg0)->unk234.val = 0;
    ((void (*)(s32, s32))guess_SetVertSpeed)((s32 *)arg0, 0xFFC00000);
    func_80149020((s32 *)arg0);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetWaitTimer_2((s32 *)arg0, 0x12C);
    guess_NextStep((void *)arg0);
}

void func_80187FCC(s32 arg0)
{
    s32 s0 = arg0;
    s32 v0;
    s32 v1;
    s32 pad[8];

    func_80149020((s32 *)arg0);

    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    *(u16 *)(v1 + 0x12) = (*(u16 *)(v1 + 0x12) + 0x5B) & 0xFFF;

    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    *(u16 *)(v1 + 0x10) = (*(u16 *)(v1 + 0x10) - 0x16) & 0xFFF;

    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    if (*(s16 *)(v1 + 0x10) < 0xC00) {
        v0 = -0x400;
        *(u16 *)(v1 + 0x10) = v0;
    }

    guess_AddVertSpeed((s32)s0, 0x10000);
    guess_ApplyVertSpeed((s32)s0);

    if (((Unkstruct_80126B58 *)s0)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)s0)->unk34 >= 0) {
            if ((((Unkstruct_80126B58 *)s0)->unkB8.u & 0x8000) != 0) {
                ((Unkstruct_80126B58 *)s0)->unkB8.u = ((Unkstruct_80126B58 *)s0)->unkBA;
            }
        }
    }

    v0 = func_801535F4((void *)s0);
    if (v0 == 0) {
        goto L801880AC;
    }
    if (v0 < 0) {
        goto L801880AC;
    }
    if (v0 < 3) {
        goto L801880BC;
    }
L801880AC:
    v0 = guess_TickWaitTimer_2((s32)s0);
    if (v0 == 0) {
        return;
    }
L801880BC:
    func_801511E0((s32)s0);
    guess_SetWaitTimer_2((s32 *)s0, 0x1E);
    func_8013C9C4((void *)&D_801C3D28);
    guess_NextStep((void *)s0);
    (void)pad;
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801880FC(s32 arg0) {
    if (guess_TickWaitTimer_2(arg0) != 0) {
        func_80188168(arg0);
        func_80159B3C((void *)arg0);
        guess_SpawnSmallObject(2, arg0, 0, 0, 0, 1, 0);
        func_80165718(arg0);
    }
}

void func_80188168(s32 a0)
{
    s32 s0 = a0;

    func_8014BC44(s0, CAST_SIGN(s16, s0, 0xF2));
    ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk10.u = 0;
    CAST_WIDTH(u8, s0, 0xA8) = 0x20;
    ((void (*)(s32))func_80151664)(s0);
}

void func_801881B0(void *a0) {
    D_801C3D3C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801881EC(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_80188234(a0);
    guess_NextStep((void *)a0);
}

extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_8001382C(s32 a0, void *a1, void *a2);

void func_80188234(s32 arg0)
{
    s32 pad[4];
    s32 buf[4];
    s32 s0a;  /* $s0 = buf */

    ((void (*)(s32, s32))guess_SetWaitTimer_2)(arg0, 0x12);
    guess_StartPadVibration(&guess_g_RumblePatternFade);
    func_801511E0(arg0);
    if ((s16)func_80012A60((s32)((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk10.w.unk12.s,
                           (s32)((Unkstruct_80126B58 *)arg0)->unkF4.s) >= 0x401) {
        ((void (*)(s32, s32))guess_SetAnimScript)(arg0, (s32)&D_800D5880);
    } else {
        ((void (*)(s32, s32))guess_SetAnimScript)(arg0, (s32)&D_800D58AC);
    }
    guess_SetTexAnim(arg0, 0x16);
    ((void (*)(s32))func_80149020)(arg0);
    s0a = (s32)buf;
    ((void (*)(s32, s32, s32))func_8001382C)((CAST_SIGN(u16, arg0, 0xF4) - ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u) & 0xFFF,
                  (s32)&D_801C3D48, s0a);
    ((void (*)(s32, s32))guess_SetMoveVector)(arg0, s0a);
    ((void (*)(s32, s32))guess_SetVertSpeed)(arg0, *(s32 *)(&D_801C3D54));
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))guess_NextStep)(arg0);
    (void)pad;
}

void func_80188334(s32 arg0)
{
    int iVar1;
    func_80149020(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unk1C == 0) {
        if (*(unsigned short *)(arg0 + 0xb8) == 0x8000) {
            func_80188468(arg0);
            func_80159B3C(arg0);
            goto LAB_8018844c;
        }
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk1C = ((Unkstruct_80126B58 *)arg0)->unk1C + -1;
    }
    guess_SetVelocityFromMoveVector(arg0);
    guess_ApplyVelocity(arg0);
    guess_AddVertSpeed(arg0, 0x8000);
    guess_SpawnSmallObject(3, arg0, ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s,
                  ((s32)(CAST_SIGN(u16, arg0, 0xA) - 0x10) << 16) >> 16,
                  ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s, 0x080FFFF8, 0xE000B000);
    guess_ApplyVertSpeed(arg0);
    iVar1 = func_801535F4(arg0);
    if (iVar1 == 1) goto LAB_80188418;
    if (iVar1 < 2) return;
    if (iVar1 == 2) goto LAB_80188430;
    return;
LAB_80188418:
    func_80188468(arg0);
    func_80159B3C(arg0);
    goto LAB_80188444;
LAB_80188430:
    func_80188468(arg0);
    func_8015BF48(arg0);
LAB_80188444:
    guess_SpawnSmallObjectType2(arg0, 1);
LAB_8018844c:
    func_80165718(arg0);
    return;
}

#define SHARED_FN func_80188468
#include "../shared/ov/cls_a582070a9b1d.h"
#undef SHARED_FN

void func_801884A8(void *a0) {
    D_801C3DD8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801884E4(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_8018852C(a0);
    guess_NextStep((void *)a0);
}

extern s32 func_80012A60(s32 a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8018852C(s32 a0)
{
    s32 s1;
    s32 s0;

    s1 = a0;
    guess_StartPadVibration(D_80062BF4);
    func_80149020((s32 *)s1);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s1);
    if ((s16)func_80012A60(((Unkstruct_80126B58 *)s1)->unk20.m->head.unk10.w.unk12.s, ((Unkstruct_80126B58 *)s1)->unkF4.s) >= 0x401) {
        guess_SetAnimScript((s32 *)s1, (s32)&D_800D5880);
    } else {
        guess_SetAnimScript((s32 *)s1, (s32)&D_800D58AC);
    }
    s0 = 1;
    guess_SetTexAnim(s1, 0x16);
    func_80149020((s32 *)s1);
    guess_SpawnSmallObjectAtOrigin(0x42, s1, 0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0x20, 0, 0, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0, 0, 0x20, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, -0x20, 0, 0, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0, 0, -0x20, s0, 0);
    guess_NextStep((void *)s1);
}


#include "common.h"

void func_80188680(s32 *arg0)
{
    func_80149020(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        func_801886F4(arg0);
        func_80159B3C(arg0);
        if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D5880) {
            ((void (*)(s32 *, s32, s32))func_801542DC)(arg0, (s32)D_800D46E4, 0xE);
        }
        func_80165718(arg0);
    }
}

#define SHARED_FN func_801886F4
#include "../shared/ov/cls_a582070a9b1d.h"
#undef SHARED_FN

void func_80188734(void *a0) {
    D_801C3E40[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80188770(s32 param_1)
{
    s32 ret;
    u8 *w;

    ret = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (ret == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
    *(s32 *)(param_1 + 0x20) = ret;
    func_8001CC3C(ret, (s32)&D_801C3DE4, 0x270, 0x100);
    ((Unkstruct_800B5BD8 *)ret)->head.unk24.b.unk27.u = 0x9B;
    CAST_WIDTH(u32, ret, 4) = CAST_WIDTH(u32, ret, 4) | 0x50000000;
    if (*(s32 *)(param_1 + 0x2C) == 0) {
        ((Unkstruct_800B5BD8 *)ret)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)ret)->head.unk18.w.unk18.u = 0x3000;
    }
    w = (u8 *)ret;
    w[0x25] = 0xC0;
    w[0x26] = 0x40;
    w[0x24] = 0x40;
    guess_StartPairSequence((s32)w, param_1 + 0x24, (s32)&D_801C3DF0);
    *(s32 *)(param_1 + 0x14) = 0xfffc0000;
    func_8018890C(param_1);
    *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
}

void func_80188848(void *a0) {
    s32 s1;
    u8 v26, v25;

    s1 = *(s32 *)((s32)a0 + 0x20);
    if (guess_StepPairSequence(s1, (s32 *)((s32)a0 + 0x24)) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    } else {
        *(s32 *)((s32)a0 + 0x14) += -0x8000;
        *(s32 *)((s32)a0 + 0x8) += *(s32 *)((s32)a0 + 0x14);
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u += 0x500;
        if (*(s32 *)((s32)a0 + 0x2C) == 0) {
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u += 0x300;
        } else {
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u += 0x600;
        }
        v26 = ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk26;
        v25 = ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk25.u;
        v26 -= 4;
        v25 -= 8;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk26 = v26;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk24.u = v26;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk25.u = v25;
    }
}


void func_8018890C(s32 a0) {
    guess_TransformPosByObjMatrix(((Unkstruct_8011D030 *)a0)->unk34.val, (s32)((char *)a0 + 0x4));
    if (((Unkstruct_8011D030 *)a0)->unk2C.val.s != 0) {
        return;
    }
    func_800D1FC8(a0, 5);
}







