#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_007.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void RotTransSV(void *a0, void *a1, void *a2);      /* TU:3119 verbatim */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181F94(s32 arg0)
{
    s32 ret;

    ret = guess_GetGameVarByte(0xCC);
    switch ((((Unkstruct_801202A0 *)arg0)->unk70.u >> 4) & 0xF) {
    case 2:
        if ((ret & 0xFF) == 3) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.p = D_8018B928;
        }
        break;
    case 3:
        if ((ret & 0xFF) == 5) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.p = D_8018B9B8;
        }
        break;
    case 4:
        if ((ret & 0xFF) == 7) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.p = D_8018BA00;
        } else if ((ret & 0xFF) == 0xD) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.p = D_8018B5C8;
        }
        break;
    case 5:
        if ((ret & 0xFF) == 9) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.p = D_8018B874;
        }
        break;
    case 6:
        if ((ret & 0xFF) == 0xB) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.p = D_8018B970;
        }
        break;
    }
}

#define SHARED_FN func_801820AC
#include "../shared/ov/cls_8c68163eff80.h"
#undef SHARED_FN

void func_801820DC(s32 a0) {
    s16 sp[3];
    u16 t;

    t = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (t == 0x23) {
        ((Unkstruct_801202A0 *)a0)->unkFE.u = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (t == 0x24) {
        sp[0] = 2;
        sp[1] = 0xF;
        sp[2] = -2;
        func_8018732C(a0, (u16 *)sp, 0xD);
    }
}



/* func_80182148 — light/colour ramp-up on the entity's attached prim block.
 *
 * If the s16 flag at 0xFE is set, bump the three u16 colour words at
 * 0x18/0x1A/0x1C of the block pointed to by the word at 0x20 by 0x40 each,
 * then clamp all three to 0x1800 once the first one reaches it.
 *
 * Widths pinned off the target: `lh` at 0xFE and at 0x18 (the signed compare),
 * `lhu` for the three read-modify-writes, `sh` for every store.  The pointer at
 * 0x20 is re-loaded before each RMW (the `sh` stores may alias it), which is
 * exactly what writing the deref inline gives.
 */
#define SHARED_FN func_80182148
#include "../shared/ov/cls_04352458e8b4.h"
#undef SHARED_FN


void func_801821D0(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_801827CC.unk100.u = ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk18.u;
    } else {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_801827CC.unk102.u = ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk18.u;
    }
}



// @class: structural (STRENGTH/mflo!=lw -> MATCH)
// @unstuck(P36): none - MATCH (41 ins), match_one + rtu_match.
// Three levers, in the order they mattered:
//  1) The `mult` sitting in BOTH branch arms is a dbr DELAY-SLOT STEAL from the
//     join block, not two multiplies in the source. The C selects the
//     MULTIPLICAND in the arms (`m`), and multiplies ONCE after the join.
//     That also makes the product a LOCAL allocno, so local-alloc coalesces
//     expand_divmod's `copy_to_mode_reg` temp away -> no `move v0,a0`, and the
//     bgez/addiu/shift all run in-place on $v0 (this was the whole 8-22 residual).
//  2) `srl` (not `sra`) for the /0x1000: the quotient's ONLY use must be a
//     narrowing store, i.e. hold it in an `s16 t`. combine's force_to_mode then
//     rewrites ASHIFTRT->LSHIFTRT because the high bits are discarded. Storing
//     `v / 0x1000` inline (2 SImode uses) keeps `sra`.
//  3) `m` must be `s32`, not `s16` - a narrow local costs lhu+sll+sra (loose
//     typing); the s32 local keeps the plain `lh`.
//  4) `p` and `q` are two SEPARATE variables so the reloaded 0x20 pointer lands
//     in $a0 rather than re-using $v1.

void func_80182214(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_801827CC.unk100.s;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_801827CC.unk102.s;
    }
    p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    t = (v * m) / 0x1000;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = t;
    q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s <= 0) {
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.s = 1;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s = 1;
    }
}



#define SHARED_FN func_801822B8
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN

void func_801822C8(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        do { h = CAST_SIGN(u16, param_1, 0x100); } while (0);
        CAST_WIDTH(s16, p, 0x1C) = h;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = h;
        a = param_1;
        *(s16 *)(a + 0x5C) |= 1;
        *(s16 *)(a + 0x60) = 0;
        q = *(s32 *)(a + 0x20);
        *(s16 *)(a + 0x62) = *(u16 *)(q + 0x12) + 0x800;
        *(s16 *)(a + 0x5E) = 1;
        ((void (*)(s32, s32))func_80131E00)(a, 1);
    } else {
        a = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        x = *(s16 *)(a + 0x18);
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_801827CC.unk100.s - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (18 ins): if((b&1) && p!=&sym) call(param,&sym); $a0 live, $a1=&sym fall out

void func_80182374(s32 arg0)
{
    if ((((Unkstruct_801202A0 *)arg0)->unkC3 & 1) && (M2C_FIELD(arg0, void **, 0x90) != &D_801CAB58)) {
        guess_StartActorSequence(arg0, &D_801CAB58);
    }
}


#include "common.h"

void func_801823BC(s32 a0)
{
    s32 arg0;

    arg0 = 0x43F;
    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == 0x1D) {
        arg0 = 0x440;
    }
    guess_RequestSound(arg0, 0);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = ((Unkstruct_801202A0 *)a0)->unkB4.s & ~0x2000;
    func_8002AC00(2);
}

void func_80182420(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) {
        ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
        func_8002A04C(arg0);
        ((s32 (*)(s32))func_8012C098)(arg0);
    }
}

void func_80182468(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_StartActorSequence(a0, &D_801CAFE0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
}

/* $v0 at exit: addiu $v0, $zero, 0xA at ov_SC03_007:0x801824D4; no byte-neutral return: `return 10;` moved `sw v0,28(s0)` at +0x30, ov_SC03_007 objdump */
s32 func_801824A8(s32 s0)
{
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    guess_StartActorSequence(s0, &D_801CAB58);
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0xA810;
    CAST_WIDTH(s16, s0, 0x5E) = 0;
    CAST_WIDTH(s16, s0, 0xDC) = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xA;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (straightforward; callee sigs canonical from overlay)

void func_801824FC(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_StartActorSequence(param_1, &D_801CACF8);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
        ((void (*)(s32, s32))func_80142414)(param_1, -0x96);
    }
}


void func_80182558(void *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0x5;
        *(s32 *)((s32)a0 + 0x1C) = 0x14;
    }


#include "common.h"

/*
 * func_8018256C — ov_SC03_007 @ 0x8018256C (152 ins)
 *
 * Sibling of the banked func_8017EA48 (same collision-probe tail) but this
 * variant pushes the actor's OWN matrix (*(s32*)(p+0x20) + 0x34) into the GTE
 * via SetRotMatrix / SetTransMatrix instead of building one locally.
 *
 * Frame 0x78:
 *   sp+0x10 .. 0x28   outgoing args (guess_SetPlayerHit takes 6)
 *   sp+0x38  v0   SV4_8018256C  RotTransSV out #1
 *   sp+0x40  v1   SV4_8018256C  RotTransSV out #2
 *   sp+0x48  c0   SV4_8018256C  copy of v0 -> func_80135888 arg2
 *   sp+0x50  c1   SV4_8018256C  copy of v1 -> func_80135888 arg3
 *   sp+0x58  buf  SV4_8018256C  RotTransSV scratch arg2
 */

/* Bodies identical to engine_types.h's MTX / SV4; per-function names per the
 * *_<addr> house convention (law 8: same name => same body, else a new name).
 * `mtx` is DECLARED AND NEVER USED — it is the frame tell (S193-I): the target's
 * locals start at sp+0x38, i.e. 0x20 above the 0x18-byte outgoing-arg area, and
 * every $sp displacement was uniformly short by 0x20 until this 32-byte aggregate
 * was declared ahead of them.  gcc-2.7.2 assigns a stack slot in expand_decl for
 * every declared aggregate, used or not.  Do not delete it. */
  /* 0x20 */

extern void RotTransSV(void *a0, void *a1, void *a2);                  /* TU:3119 verbatim */

extern Unkstruct_80126B58 guess_g_PlayerActor;          /* TU:53   verbatim */ // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8018256C(s32 param_1)
{
    MTX_8018256C mtx;   /* sp+0x18 : declared, never used (frame tell, S193-I) */
    SVECTOR v0;    /* sp+0x38 */
    SVECTOR v1;    /* sp+0x40 */
    SVECTOR c0;    /* sp+0x48 */
    SVECTOR c1;    /* sp+0x50 */
    SVECTOR buf;   /* sp+0x58 */
    u8 *base = (u8 *)&guess_g_PlayerActor;
    s32 r;
    s32 ok;
    s32 q;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 9) {
        SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));
        SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));

        RotTransSV(&D_8018C340[0], &v0, &buf);
        RotTransSV(&D_8018C340[1], &v1, &buf);

        q = D_801270C8[0];
        if ((*(u16 *)(q + 0x5C) & 0x8000) != 0) {
            if (*(u16 *)(q + 0x5E) != 1) {
                /* NOT `ok = q && *(s16*)(q+0x76) > 0;` — the TRUTH_ANDIF value
                 * expansion lets cse's skip_blocks walk the single-use around-jump
                 * (cse.c:8100) and MERGE the two `1` compare constants into one
                 * pseudo, costing the target's second `addiu $v0,$zero,1`.
                 * The explicit if/else keeps them two pseudos.  */
                if (q != 0) {
                    ok = (*(s16 *)(q + 0x76) > 0);
                } else {
                    ok = 0;
                }
                if (ok == 1) {
                    c0 = v0;
                    c1 = v1;
                    if (func_80135888(*(s32 *)(D_801270C8[0] + 0x20),
                                      *(s32 *)(D_801270C8[0] + 0x58),
                                      (s32)&c0, (s32)&c1) != 0) {
                        *(u16 *)(D_801270C8[0] + 0x5C) |= 1;
                        *(s16 *)(D_801270C8[0] + 0x60) = 9;
                        *(u16 *)(D_801270C8[0] + 0x62) =
                            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
                        *(s16 *)(D_801270C8[0] + 0x5E) = 1;
                    }
                }
            }
        }

        r = func_8012DF34(param_1, (s32)&v0, (s32)&v1);
        if (r == 1) {
            guess_SetPlayerHit(1, 1, *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), 9,
                          (s32)&v1, (s32)&guess_g_BoxHitNormalX);
            if (((Unkstruct_801202A0 *)param_1)->unk70.s == r) {
                CAST_SIGN(u16, base, 0x3E) |= 0x800;
            }
        }
        guess_RequestSound(0x43E, 0);
    }

    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        guess_StartActorSequence(param_1, &D_801CAB58);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xA810;
        CAST_WIDTH(s16, param_1, 0x5E) = 0;
        CAST_WIDTH(s16, param_1, 0xDC) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
    }
}


#include "common.h"

void func_801827CC(void *a0) {
    D_8018C350[((Unkstruct_801827CC *)a0)->unk2.u]();
    if (((Unkstruct_801827CC *)a0)->unk0 != 0) {
        *(u16 *)(((Unkstruct_801827CC *)a0)->unk20.val + 0x2C) |= 0x10;
    }
}


#include "common.h"

void func_8018283C(s32 *self)
{
    s32 *tgt = (s32 *)((Unkstruct_801202A0 *)self)->unk64;
    Vec3s out;

    if (((Unkstruct_801202A0 *)self)->unkFE.s == 0x7FFF) {
        ((Unkstruct_801202A0 *)self)->unkFE.s =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk10.w.unk12.u;
    }

    if (((Unkstruct_801202A0 *)self)->unkFC.s !=
        ((Unkstruct_801202A0 *)self)->unk64->unk36.s) {
        guess_FreeActor(self);
        return;
    }

    *(Blk8 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x10) =
        *(Blk8 *)(*(s32 *)((s32)tgt + 0x20) + 0x10);

    if ((s32)((Unkstruct_801202A0 *)self)->unk64->unk90 != (s32)D_801CB130) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk10.w.unk12.u =
            CAST_SIGN(u16, (s32)self, 0xFE);
        CAST_WIDTH(s32, (s32)self, 0x4) =
            ((Unkstruct_801202A0 *)self)->unk64->unk4.val;
        CAST_WIDTH(s32, (s32)self, 0x8) =
            ((Unkstruct_801202A0 *)self)->unk64->unk8.val;
        CAST_WIDTH(s32, (s32)self, 0xC) =
            ((Unkstruct_801202A0 *)self)->unk64->unkC.val;
    } else {
        guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)self)->unk64, (s32)D_8018C374, (s32)&out);
        ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = out.z;
    }

    *(Blk8 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x18) =
        *(Blk8 *)(*(s32 *)((s32)tgt + 0x20) + 0x18);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk2C.u =
        *(u16 *)(*(s32 *)((s32)tgt + 0x20) + 0x2C);

    *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x4) =
        *(s32 *)(*(s32 *)((s32)tgt + 0x20) + 0x4);

    *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x4) &= 0x7FFFFFFF;
}

void func_801829DC(void *a0) {
    D_8018C37C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80182A18(int param_1) {
    *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x1a) += 0x200;
    if (*(short *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x1a) >= 0x1001) {
        *(unsigned short *)(param_1 + 2) = 1;
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x1a) = 0x1000;
        *(unsigned short *)(param_1 + 0x5c) = 0xa810;
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x2c) &= 0xffef;
    }
}

void func_80182A80(s32 param_1) {
    s32 ret;
    ret = guess_DistSqToPlayer(param_1);
    if (ret < 0x24001) {
        func_80182468(param_1);
    }
}

    void func_80182AC4(s32 param_1) {
        if (((s32 (*)(void))guess_TickWaitTimer)() != 0) {
            ((void (*)(s32))func_801824A8)(param_1);
        }
    }

void func_80182AFC(s32 param_1) {
    s32 ret;
    s32 cnt;

    if (guess_TickWaitTimer(param_1) == 1) {
        ret = guess_DistSqToPlayer(param_1);
        if (ret < 0x9001) {
            func_801824FC(param_1);
        } else {
            cnt = CAST_WIDTH(u16, param_1, 0xDC) + 1;
            CAST_WIDTH(u16, param_1, 0xDC) = cnt;
            if (((s16)cnt >= 0x79) && (ret > 0x24000)) {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                guess_StartActorSequence(param_1, D_801CAF38);
            }
        }
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (single call-crossing local pins to $s0 naturally; lhu via unsigned short)

void func_80182BA4(int param_1)
{
    int v;
    unsigned short *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(s32))func_80182558)(param_1);
    }
}


#include "common.h"

void func_80182BFC(s32 a0)
{
    s32 v0;
    s32 v1;
    s16 s0;
    s32 t0;

    v1 = guess_GetGameVarByte(0xCC) & 0xFF;
    if (v1 == 4 || v1 == 0xC || v1 == 5) {
        v0 = 1;
    } else {
        v0 = (v1 == 0xD);
    }
    if (v0 == 0) {
        D_801274E4[0] |= 1;
    } else {
        v0 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (guess_InitActorModel(a0, (s32)(D_8018C248 + v0 * 52)) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8018C2B0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = 1;
        s0 = 1;
        t0 = 0x28;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0xFFFBFFFD;
        ((Unkstruct_801202A0 *)a0)->unk86.u = s0;
        *(s16 *)(a0 + 0x52) = t0;
        guess_UpdateActorModelMatrix(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = s0;
        guess_StartActorSequence(a0, D_801CAF38);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH expected (folded %lo via extern array decay; a0 carries iVar2 into guess_InitModelObject)

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182D04(int param_1)
{
    int iVar2;
    short uVar1;

    iVar2 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar2;
    if (iVar2 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(iVar2, D_8018C36C[((Unkstruct_801202A0 *)param_1)->unk70.s]);
        uVar1 = ((Unkstruct_801202A0 *)*(int *)(param_1 + 100))->unk36.s;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x7fff;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = uVar1;
    }
    return;
}

void func_80182D88(s32 arg0) {
    u8 *p;
    s32 i;
    s16 *self4;
    unsigned int *sc;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 */

    p = guess_g_ObjectTable;
    i = 0;
    self4 = (s16 *)(arg0 + 4);
    sc = (unsigned int *)sp20;
    do {
        if (((Unkstruct_801202A0 *)p)->unk0 != 0 && ((Unkstruct_801202A0 *)p)->unk58.s != 0 && (u8 *)arg0 != p) {
            if (func_8012BC60((void *)self4, (void *)(p + 4)) < 0x1000) {
                func_8012B0B4(sc, func_8012B6D4(self4, (s16 *)(p + 4)), 0x41);
                v18[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                v18[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                v18[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                v18[0] += sp20[0];
                v18[2] += sp20[0] >> 16;
                v10[0] = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3A.u;
                v10[1] = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3E.u;
                v10[2] = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk42.u;
                if ((func_8012CEB0(v10, v18, 0) & 0x2000) == 0) {
                    func_8012ADE4((u8 *)arg0);
                    return;
                }
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = v18[0];
                ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = v18[1];
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = v18[2];
                return;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

#define SHARED_FN func_80182F00
#include "../shared/ov/cls_4e9c3afddc2b.h"
#undef SHARED_FN

void func_80182F24(void *arg0) {
    s32 var_a0;

    func_8002A04C((s32)arg0);
    var_a0 = 3;
    if (CAST_SIGN(u16, (s32)arg0, 0x70) & 0x200) {
        var_a0 = 7;
    }
    func_8002AC00(var_a0);
    ((void (*)(s32))func_8012C098)((s32)arg0);
}

void func_80182F74(s32 *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4)
    {
        func_80182FB8(a0);
    }
    else
    {
        func_80183004(a0);
    }
}

void func_80182FB8(s32 param_1) {
    s32 s0 = param_1;

    ((Unkstruct_801202A0 *)s0)->unk2.s = 7;
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0xAA10;
    guess_StartActorSequence(s0, &D_801E42B0);
    guess_ClearVelocityAndSetGravity(s0);
}

void func_80183004(s32 a0) {
    s32 v0;
    s32 v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    {
        s32 magic = 0xAA10;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = magic;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x1F) + 0x28;
    v0 = rand() & 0x3FF;
    v1 = v0 - 0x200;
    if (v1 >= 0) {
        v1 = v0 + 0x100;
    } else {
        v1 = v0 - 0x500;
    }
    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(u16 *)(v0 + 0x12);
    v0 = (v0 + v1) & 0xFFF;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    guess_ClearVelocityAndSetGravity(a0);
    if (func_8012CE2C(a0) != 0) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk86.u | 1;
    } else {
        v0 = ((Unkstruct_801202A0 *)a0)->unk86.u & 0xFFFE;
    }
    ((Unkstruct_801202A0 *)a0)->unk86.u = v0;
    guess_StartActorSequence(a0, (void *)D_801E3AE0);
}


#include "common.h"

/* decl_prior fleet-modal spellings (no TU decl found in ov_SC03_007_jr_8017AE2C.c) */

/* func_801832B4 is an INCLUDE_ASM stub in THIS TU with no established arity yet;
   the asm shows it called with one arg (pv) so we declare it that way (the "def"
   in decl_prior is a different, coincidentally-same-address function in
   ov_SC04_011 and is not authoritative here). */

/* TU-authoritative spellings, copied verbatim from elsewhere in
   ov_SC03_007_jr_8017AE2C.c (law 2). */

/* func_80182D88 and func_80183284 are defined in THIS TU (the latter already
   matched a few lines below our INCLUDE_ASM stub); adopt its real signature. */

/* Raw scalar globals local to this overlay (no cross-overlay symbol reuse is
   authoritative -- ov_SC03_119/118's D_8018C50C is a coincidentally-same-address,
   unrelated overlay global). D_8018C50C is read as a plain word here (offset 0,
   no index), D_801E3AE0 is only ever address-of'd (handler-table id, matching
   this TU's existing "extern short D_xxx;" idiom for guess_StartActorSequence's a1 args). */

void func_801830C0(s32 param_1) {
    s32 pv = param_1;
    s32 v0 = guess_DistSqToPlayer(pv);

    if (v0 <= 0x10000) {
        func_801832B4(pv);
        return;
    }

    if (((Unkstruct_80126B58 *)pv)->unk1C >= 8) {
        s32 r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s,
                               ((Unkstruct_80126B58 *)pv)->unkFC, 8);
        ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u =
            ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u + r;
    }

    guess_SetForwardVelocity(pv, D_8018C50C);

    if ((((Unkstruct_80126B58 *)pv)->unk86 & 1) != 0) {
        s32 mask = ((s32 (*)(s32))func_8012CBA4)(pv) & 0x2000;
        if (mask == 0) {
            func_8012ADE4((u8 *)pv);
        }
    } else {
        s32 mask = func_8012CBCC(pv) & 0x2000;
        if (mask != 0) {
            ((Unkstruct_80126B58 *)pv)->unk86 |= 1;
        }
    }

    func_80182D88(pv);

    if (guess_TickWaitTimer(pv) != 0) {
        if ((((Unkstruct_80126B58 *)pv)->unk86 & 1) != 0) {
            func_80183284((short *)pv);
            return;
        }

        ((Unkstruct_80126B58 *)pv)->unk2.u = 3;
        CAST_WIDTH(s16, pv, 0x34) = 0;
        CAST_WIDTH(u16, pv, 0x5C) = 0xAA10;

        {
            s32 t = rand() & 0x1F;
            t += 0x28;
            ((Unkstruct_80126B58 *)pv)->unk1C = t;
        }

        {
            s32 r2 = rand() & 0x3FF;
            s32 off = r2 - 0x200;
            if (off >= 0) {
                off = r2 + 0x100;
            } else {
                off = r2 - 0x500;
            }

            {
                s32 v1 = ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u;
                v1 = (v1 + off) & 0xFFF;
                ((Unkstruct_80126B58 *)pv)->unkFC = v1;
            }
            guess_ClearVelocityAndSetGravity(pv);
        }

        if (func_8012CE2C(pv) != 0) {
            ((Unkstruct_80126B58 *)pv)->unk86 |= 1;
        } else {
            ((Unkstruct_80126B58 *)pv)->unk86 &= 0xFFFE;
        }

        guess_StartActorSequence(pv, (void *)D_801E3AE0);
    }
}

    void func_80183284(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801E3998);
    }

void func_801832B4(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    if ((((Unkstruct_801202A0 *)a0)->unk86.u & 0x2) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
        if ((CAST_SIGN(u16, a0, 0x70) & 0x200) != 0) {
            guess_StartActorSequence(a0, (void *)D_801E4B08);
        } else {
            guess_StartActorSequence(a0, (void *)D_801E3B88);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence(a0, (void *)D_801E3C10);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
        ((Unkstruct_801202A0 *)a0)->unk86.u = (((Unkstruct_801202A0 *)a0)->unk86.u | 0x2);
    }
}


#include "common.h"

/* func_8018335C -- ov_SC03_007 state handler (state word at +0x34: 0 = wind-up, 1 = active).
 * House style copied from the destination TU (src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c):
 * s32 object handle + explicit width casts, per-function extern block.
 */

void func_8018335C(s32 a0)
{
    u16 st;
    s32 v;
    unsigned short *p;

    st = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (st) {
    case 0:
        v = guess_TurnStepToTarget(a0, 4);
        p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
        *p = (unsigned short)(*p + v);

        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xF) {
            ((void (*)(s32, s32))func_80142414)(a0, -0x78);
            guess_RequestSound(0x6A9, 0);
        }

        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            if ((((Unkstruct_801202A0 *)a0)->unk86.u & 0x2) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
                if ((CAST_SIGN(u16, a0, 0x70) & 0x200) != 0) {
                    guess_StartActorSequence(a0, (void *)D_801E4B08);
                } else {
                    guess_StartActorSequence(a0, (void *)D_801E3B88);
                }
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
                guess_StartActorSequence(a0, (void *)D_801E3C10);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
                ((Unkstruct_801202A0 *)a0)->unk86.u = ((Unkstruct_801202A0 *)a0)->unk86.u | 0x2;
            }
        }
        break;
    case 1:
    {
        s16 t;

        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x16) {
            v = guess_TurnStepToTarget(a0, 6);
            p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            *p = (unsigned short)(*p + v);
        }

        guess_SetForwardVelocity(a0, D_8018C510);

        if ((((Unkstruct_801202A0 *)a0)->unk86.u & 0x1) != 0) {
            if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x2000) == 0) {
                func_8012ADE4((u8 *)a0);
            }
        } else {
            if ((func_8012CBCC(a0) & 0x2000) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk86.u = ((Unkstruct_801202A0 *)a0)->unk86.u | 0x1;
            }
        }

        func_80182D88(a0);

        t = CAST_SIGN(u16, a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = t;
        if (t <= 0) {
            guess_SpawnActorType1C(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        }

        if (guess_TickWaitTimer(a0) != 0) {
            s32 r;
            s32 d;

            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x1F) + 0x28;

            r = rand() & 0x3FF;
            d = r - 0x200;
            if (d < 0) {
                d = r - 0x500;
            } else {
                d = r + 0x100;
            }
            ((Unkstruct_801202A0 *)a0)->unkFC.s =
                (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d) & 0xFFF;
            guess_ClearVelocityAndSetGravity(a0);

            if (func_8012CE2C(a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk86.u = ((Unkstruct_801202A0 *)a0)->unk86.u | 0x1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk86.u = ((Unkstruct_801202A0 *)a0)->unk86.u & 0xFFFE;
            }
            guess_StartActorSequence(a0, (void *)D_801E3AE0);
        }

        if (func_8012BD3C(a0, 0x200, 0x1440) != 0) {
            if ((CAST_SIGN(u16, a0, 0x70) & 0x200) != 0) {
                func_80183670(a0, 3, 0x28, (void *)D_8018C514);
                D_801E9CD8 = D_8018C510;
                guess_RequestSound(0x660, 0);
            } else {
                func_80183670(a0, 0, 0x14, (void *)D_801E3CE0);
            }
        }
        break;
    }
    }
}

void func_80183670(s32 a0, s32 a1, s32 a2, void *a3) {
    ((Unkstruct_801202A0 *)a0)->unk34.u = a1;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    guess_StartActorSequence(a0, a3);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = a2;
}


#include "common.h"

/* MATRIX_L48 shape, same as the twin func_8017EA48's MTX local (0x20 bytes). Declared but
 * NEVER read/written here -- the frame reserves it (empirically required: dropping it shifts
 * every local $sp offset down by 0x20 and shrinks the frame by 0x20, both wrong) but no
 * instruction touches it. A leftover from the same source template as func_8017EA48, which
 * DOES build and use a local MTX; this sibling calls SetRotMatrix/SetTransMatrix on the
 * object's own field pointer instead and simply never deleted the now-dead local. */

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_801836B8(s32 param_1, s32 param_2)
{
    MTX_801836B8 mtx;  /* sp+0x18 : unused, see typedef comment above */
    SVECTOR v0;   /* sp+0x38 : RotTransSV out #1 */
    SVECTOR v1;   /* sp+0x40 : RotTransSV out #2 */
    SVECTOR c0;   /* sp+0x48 : copy of v0 -> func_80135888 arg2 */
    SVECTOR c1;   /* sp+0x50 : copy of v1 -> func_80135888 arg3 */
    SVECTOR buf;  /* sp+0x58 : RotTransSV scratch arg2 */
    s32 flag;

    SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));

    RotTransSV(&D_8018C524[0], &v0, &buf);
    RotTransSV(&D_8018C524[1], &v1, &buf);

    if (D_801270C8[0] == 0) {
        flag = 0;
    } else {
        flag = (0 < *(s16 *)(D_801270C8[0] + 0x76));
    }

    if (flag == 1) {
        if ((*(u16 *)(D_801270C8[0] + 0x5C) & 0x8000) != 0) {
            if (*(u16 *)(D_801270C8[0] + 0x5E) != flag) {
                c0 = v0;
                c1 = v1;
                if (func_80135888(*(s32 *)(D_801270C8[0] + 0x20),
                                   *(s32 *)(D_801270C8[0] + 0x58),
                                   (s32)&c0, (s32)&c1) != 0) {
                    *(u16 *)(D_801270C8[0] + 0x5C) |= 1;
                    *(s16 *)(D_801270C8[0] + 0x60) = param_2;
                    *(u16 *)(D_801270C8[0] + 0x62) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
                    *(s16 *)(D_801270C8[0] + 0x5E) = 1;
                }
            }
        }
    }

    if (func_8012DF34(param_1, (s32)&v0, (s32)&v1) == 1) {
        guess_SetPlayerHit(1, 1, *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), param_2,
                      (s32)&v1, (s32)&guess_g_BoxHitNormalX);
    }
}

