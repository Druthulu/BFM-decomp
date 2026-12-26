#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_007.h"


typedef void (*Handler)(struct Entry_8016E95C *);
  /* 0x20 */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 D_80126B5C;

void func_80183894(s32 param_1) {
    s32 pv = param_1;
    s32 flag;
    s32 t;

    switch (((Unkstruct_801202A0 *)pv)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)pv)->unk1C.s == 7) {
            func_801836B8(pv, 0xB);
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(pv, 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u += t;
        break;
    case 2:
        if (((Unkstruct_801202A0 *)pv)->unk1C.s == 10) {
            func_801836B8(pv, 0xB);
        }
        break;
    case 3:
        if (((Unkstruct_801202A0 *)pv)->unk1C.s % 10 == 0) {
            D_801E9CD8 += 0x10000;
        }
        guess_SetForwardVelocity(pv, D_801E9CD8);

        if ((((Unkstruct_801202A0 *)pv)->unk86.u & 1) != 0) {
            t = ((s32 (*)(s32))func_8012CBA4)(pv) & 0x2000;
            flag = 0;
            if (t == 0) {
                func_8012ADE4((u8 *)pv);
                flag = 1;
            }
        } else {
            t = func_8012CBCC(pv) & 0x2000;
            flag = 0;
            if (t != 0) {
                ((Unkstruct_801202A0 *)pv)->unk86.u |= 1;
            }
        }

        func_80182D88(pv);
        func_801836B8(pv, 0x11);

        t = CAST_SIGN(u16, pv, 0xFE) - 1;
        ((Unkstruct_801202A0 *)pv)->unkFE.s = t;
        if ((s16)t <= 0) {
            guess_SpawnActorType1C(pv, 0);
            ((Unkstruct_801202A0 *)pv)->unkFE.s = -(D_801E9CD8 / 0x10000);
        }

        if (flag == 1) {
            ((Unkstruct_801202A0 *)pv)->unk2.s = 4;
            ((Unkstruct_801202A0 *)pv)->unk34.u = 0;
            guess_StartActorSequence(pv, &D_801E3998);
        }
        break;
    case 4:
        break;
    }

    if (guess_TickWaitTimer(pv) != 0) {
        switch (((Unkstruct_801202A0 *)pv)->unk34.u) {
        case 0:
            if (func_8012BD3C(pv, 0x400, 0x4000) != 0) {
                ((Unkstruct_801202A0 *)pv)->unk34.u += 1;
                guess_StartActorSequence(pv, &D_801E38F0);
                ((Unkstruct_801202A0 *)pv)->unk1C.s = 10;
            } else {
                ((Unkstruct_801202A0 *)pv)->unk2.s = 4;
                ((Unkstruct_801202A0 *)pv)->unk34.u = 0;
                guess_StartActorSequence(pv, &D_801E3998);
            }
            break;
        case 1:
            ((Unkstruct_801202A0 *)pv)->unk34.u = 2;
            ((Unkstruct_801202A0 *)pv)->unk1C.s = 0x18;
            guess_StartActorSequence(pv, &D_801E3DA8);
            break;
        case 2:
        case 4:
            ((Unkstruct_801202A0 *)pv)->unk2.s = 4;
            ((Unkstruct_801202A0 *)pv)->unk34.u = 0;
            guess_StartActorSequence(pv, &D_801E3998);
            break;
        case 3:
            ((Unkstruct_801202A0 *)pv)->unk1C.s = 10;
            ((Unkstruct_801202A0 *)pv)->unk34.u += 1;
            break;
        }
    }
}


#include "common.h"

void func_80183B58(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;
    u32 field70;
    /* $2 pin: idx1's post-shift value must land in $v0 so the 104-multiply
       chain is forced into $v1 (target's register choice). */
    s32 idx1;
    s32 prod1;
    s32 idx2;

    s0 = a0;
    v1 = guess_GetGameVarByte(0xCC) & 0xFF;

    /* Hand-written if/elseif chain (order 6, 0xC, 7, 0xD) -- NOT a switch:
       a switch compiles to a binary-search slti tree, which is the wrong
       shape. The duplicated arm bodies are tail-merged by cross_jump into
       the single physical blocks .L80183B98 / .L80183BB0 (law 22 / §193-C). */
    if (v1 == 6) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.u & 1;
    } else if (v1 == 0xC) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.u & 2;
        v0 = v0 != 0;
    } else if (v1 == 7) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.u & 1;
    } else if (v1 == 0xD) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.u & 2;
        v0 = v0 != 0;
    } else {
        v0 = 0;
    }

    if (v0 == 0) {
        D_801274E4[0] |= 1;
        return;
    }

    field70 = ((Unkstruct_801202A0 *)s0)->unk70.u;
    idx1 = (field70 & 0xF00u) >> 8;
    /* prod1 is its own named statement so the 5-insn 104-multiply chain
       expands HERE, i.e. before the `if` below emits idx2's andi/sltu.
       Folding it into the call argument sinks the chain past the andi/sltu
       (the first-pass 6-instruction SCHEDULE-REORDER residual). */
    prod1 = idx1 * 104;
    /* if/else (not `!= 0`): jump_optimize's "if (..) x=1; else x=0" rewrite
       runs emit_store_flag on the already-materialised AND *register*, giving
       andi + sltu. Written as `(field70 & 0x1000) != 0` the single-bit path
       fires instead and emits srl + andi. */
    if (field70 & 0x1000) {
        idx2 = 1;
    } else {
        idx2 = 0;
    }
    v0 = guess_InitActorModel(s0, (s32)D_8018C394 + prod1 + idx2 * 52);
    if (v0 == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.s = 1;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)D_8018C4CC;
    func_80143970(s0);
    guess_SnapActorToGround((u8 *)s0);
    ((Unkstruct_801202A0 *)s0)->unk86.s = 1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
}

#define SHARED_FN func_80183C94
#include "../shared/ov/cls_61464309e5a2.h"
#undef SHARED_FN

void func_80183CD0(s32 a0)
{
    func_8012CBF4(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        func_80183004(a0);
    }
}


#include "common.h"

void func_80183D14(s32 a0) {
    s32 v0;
    s32 v1;
    s32 rv;

    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return;
    }
    v0 = ((Unkstruct_801202A0 *)a0)->unk72;
    if ((v0 & 0x4000) == 0) {
        return;
    }

    v0 = guess_DistSqToPlayer(a0);
    if (v0 <= 0x10000) {
        func_801832B4(a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    {
        s32 magic = 0xAA10;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = magic;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x1F) + 0x28;
    rv = rand() & 0x3FF;
    v1 = rv - 0x200;
    if (v1 >= 0) {
        v1 = rv + 0x100;
    } else {
        v1 = rv - 0x500;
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

void func_80183E18(void *a0) {
    s32 s0 = (s32)a0;

    ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
    guess_UpdateActorModelMatrix(s0);
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetForwardVelocity(s0, D_8018C510);
    if ((((Unkstruct_801202A0 *)s0)->unk70.u & 0x200) != 0) {
        guess_StartActorSequence(s0, (void *)D_801E4B08);
    } else {
        guess_StartActorSequence(s0, (void *)D_801E3B88);
    }
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x88;
}

void func_80183E9C(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    s32 rv;

    func_8012CBA4(s0);
    if (guess_TickWaitTimer(s0) != 0 || guess_DistSqToPlayer(s0) < 0x3001) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0xAA10;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = (rand() & 0x1F) + 0x28;
        rv = rand() & 0x3FF;
        v1 = rv - 0x200;
        if (v1 >= 0) {
            v1 = rv + 0x100;
        } else {
            v1 = rv - 0x500;
        }
        v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = *(u16 *)(v0 + 0x12);
        ((Unkstruct_801202A0 *)s0)->unkFC.s = (v0 + v1) & 0xFFF;
        guess_ClearVelocityAndSetGravity(s0);
        if (func_8012CE2C(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk86.u |= 1;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk86.u &= 0xFFFE;
        }
        guess_StartActorSequence(s0, D_801E3AE0);
    }
}

s32 func_80183F7C(void) {
    return (u32)(func_80183FB4(guess_GetStoryProgress()) ^ resLoad_lastId) != 0;
}




















s32 func_80183FB4(s32 arg0)
{
  s32 ret;
 ret = 0x74; if (0x2ee > arg0) { ret = 0xB;
  }
  else
  {
  }
  return ret;
}

#define SHARED_FN func_80183FCC
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN

void func_80183FEC(void *a0) {
    D_8018C574[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern u8 D_80126B5C;

/* MATCH (82 ins, relocation-masked; all 27 relocs verified against the target .s).
 *
 * The whole 17-instruction entry-block residual of the first pass was ONE alias fact,
 * not scheduling or regalloc:
 *
 *   sched.c:817 true_dependence()/anti_dependence() drop the dependence between a
 *   MEM_IN_STRUCT_P reference at a VARYING address (non-QImode) and a non-MEM_IN_STRUCT
 *   reference at a FIXED address.  The four D_801EB1xx stores are plain extern scalars
 *   (fixed SYMBOL_REF address, MEM_IN_STRUCT_P == 0), so if the a0-derived reads carry
 *   MEM_IN_STRUCT_P the scheduler may hoist ALL of them above ALL of the stores -- which
 *   is exactly the target's opening block (lh 0xFC / lh 0x70 / lw 0xDC all before the
 *   first store, three simultaneously-live temps in $v0/$v1/$a2, and the a1 arg setup
 *   free to float to the top of the block).
 *
 *   expr.c:4567-4577 sets MEM_IN_STRUCT_P on an INDIRECT_REF only when the address
 *   TREE is a PLUS_EXPR.  `*(s16 *)(a0 + 0x70)` is INDIRECT_REF(NOP_EXPR(PLUS_EXPR)) --
 *   the NOP sits on top, so the flag is NOT set and every load stays pinned below the
 *   preceding store.  `((s16 *)a0)[0x70/2]` is build_array_ref -> INDIRECT_REF(PLUS_EXPR)
 *   with the NOP inside, so the flag IS set.  Identical addressing bytes, opposite
 *   scheduling freedom.  Rewriting the three entry-block reads in the [] form took the
 *   residual 17 -> 4; the last 4 were the $v0/$a2 assignment of the two independent
 *   stores, fixed by emitting D_801EB130 before D_801EB134 in source order.
 *
 * The loads inside the loop are deliberately left in the raw `*(T *)(p + K)` form -- that
 * region was already byte-identical and granting them MEM_IN_STRUCT_P would re-open it.
 */
void func_80184028(s32 a0) {

    s16 buf[4];
    s32 i;
    s8 *p;
    u8 *obj;

    /* [] form (not *(T *)(a0 + K)) -- see the MEM_IN_STRUCT_P note above. */
    D_801EB130 = ((s16 *)a0)[0xFC / 2];
    D_801EB134 = ((s32 *)a0)[0xDC / 4];
    D_801EB138 = (s32)(D_8018C554 + ((s16 *)a0)[0x70 / 2] * 4);
    D_801EB13C = (s32)(D_8018C55C + ((s16 *)a0)[0x70 / 2] * 8);

    guess_CopyVec3HighHalves((s32)&D_80126B5C, (s32 *)buf);
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;

    p = &D_801E9D2F;
    for (i = 0x4F; i >= 0; i--) {
        *p = 0;
        p--;
    }

    for (i = 0; i < D_801EB130; i++) {
        obj = func_801290DC(0x61, (u8 *)buf);
        if (obj != 0) {
            *(&D_801E9CE0 + i) = 1;
            *(s32 *)(obj + 0x34) = i;
            func_80184560((s32)obj);
            *(u16 *)(obj + 0xA) += (rand() & 0xF) * 3 * 16;
        }
    }

    func_8012AD50((void *)a0);
}


void func_80184170(s32 a0) {
    extern u8 D_80126B5C;

    s16 buf[4];
    s32 i;
    s32 slot;
    u8 *obj;

    slot = -1;
    guess_CopyVec3HighHalves((s32)&D_80126B5C, (s32 *)buf);
    buf[1] = *(u16 *)(a0 + 0xA);

    for (i = 0; i < D_801EB130; i++) {
        if (slot != -1) break;
        if (*(u8 *)(&D_801E9CE0 + i) == 0) {
            slot = i;
        }
    }

    if (slot != -1) {
        obj = func_801290DC(0x61, (u8 *)buf);
        if (obj != 0) {
            *(&D_801E9CE0 + slot) = 1;
            ((Unkstruct_8011DB30 *)obj)->unk34.val.s = slot;
        }
    }
}

#define SHARED_FN func_8018423C
#include "../shared/ov/cls_220a9bc3b892.h"
#undef SHARED_FN


#include "common.h"

void func_80184278(int param_1)
{
    s32 p;
    s32 idx;
    s32 dst;
    s32 ptr;
    s32 r;
    s32 v;
    s32 c1, c2, c3, c4;
    s32 s0v;
    s32 v1a;

    p = *(s32 *)(param_1 + 0x20);
    idx = *(s32 *)(param_1 + 0x34);
    dst = (s32)(D_801E9D30 + idx * 0x40);

    guess_InitObjectKind6(p, (void *)dst);
    guess_BuildCircle12Points((void *)dst, 0x10);

    r = rand();
    r = (r & 7) + 1;
    *(s32 *)(dst + 0) = (r << 7) | ((r << 23) | (r << 15));
    *(s32 *)(dst + 4) = 0;

    CAST_WIDTH(s32, p, 4) = CAST_WIDTH(s32, p, 4) | 0x50000000;

    func_80184560(param_1);

    r = rand();
    v = (r & 3) * 1365;
    ptr = D_801EB13C;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;

    *(s16 *)(param_1 + 0x12) = *(u16 *)(param_1 + 6) + *(u16 *)(ptr + 2);
    v1a = *(u16 *)(param_1 + 0xE) + *(u16 *)(ptr + 6);
    *(s16 *)(param_1 + 0x10) = 0;
    *(s16 *)(param_1 + 0x18) = 0;
    *(s16 *)(param_1 + 0x1A) = v1a;

    c1 = rand();
    c2 = rand();
    c3 = rand();
    c4 = rand();

    s0v = ((c1 & 3) << 10) + ((c2 & 0x1F) << 5) + ((c3 & 3) << 8) + (c4 & 0xFF);
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk12.u = s0v;

    r = rand();
    *(s16 *)(param_1 + 0x2E) = (r & 7) * 11;

    r = rand();
    *(s16 *)(param_1 + 0x2C) = (r & 0x1F) + 4;
    *(s16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}






void func_80184410(int param_1)
{

    Vec3s v;
    int p;
    s32 ptr;
    u16 *o;

    p = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    o = (u16 *)param_1;
    v.y = 0;
    v.x = 0;
    v.z = o[0x16];
    func_800139C8(((RenderHead *)p)->unk10.w.unk12.s = *(unsigned short *)(p + 0x12) + o[0x17], &v, &v);

    o[3] = o[9] + v.x;
    o[7] = o[0xD] + v.z;
    o[5] = o[5] + o[0xB];
    ptr = D_801EB13C;
    o[8] = o[8] + *(unsigned short *)ptr;
    o[9] = o[9] - o[8];
    o[0xC] = o[0xC] + *(unsigned short *)(ptr + 2);
    o[0xD] = o[0xD] - o[0xC];

    if (D_801EB134 < ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s) {
        o[1] = o[1] + 1;
    }
}

void func_80184500(s32 param_1) {
    s32 rec;
    s32 val;

    rec = (s32)(D_801E9D30 + ((Unkstruct_8011DB30 *)param_1)->unk34.val.s * 0x40);
    val = *(u8 *)rec;
    val = val - 8;
    if (val > 0) {
        goto join;
    }
    func_801846EC(param_1);
join:
    if (val <= 0) {
        return;
    }
    val = (val << 16 | val << 8) | val;
    *(s32 *)rec = val;
}

extern void func_800139C8(s32 a0, void *a1, void *a2);

void func_80184560(s32 param_1)
{
    UVec_8017DED4 v;
    s16 lim;

    v.vx = ((rand() & 1) << 8) + ((rand() & 0x1F) << 3) + (rand() & 0x1F);
    v.vz = 0;
    v.vy = 0;

    func_800139C8(((rand() & 3) << 10) + ((rand() & 0x1F) << 5) + ((rand() & 3) << 8) + (rand() & 0xFF), &v, &v);

    if (v.vx > ((DVECTOR *)D_801EB138)->vx) {
        lim = ((DVECTOR *)D_801EB138)->vx;
        v.vx = v.vx - lim;
    } else if (v.vx < -((DVECTOR *)D_801EB138)->vx) {
        lim = ((DVECTOR *)D_801EB138)->vx;
        v.vx = lim + v.vx;
    }

    if (v.vz > ((DVECTOR *)D_801EB138)->vy) {
        lim = ((DVECTOR *)D_801EB138)->vy;
        v.vz = v.vz - lim;
    } else if (v.vz < -((DVECTOR *)D_801EB138)->vy) {
        lim = ((DVECTOR *)D_801EB138)->vy;
        v.vz = lim + v.vz;
    }

    ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u += v.vx;
    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u += v.vy;
    ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u += v.vz;

    ((Unkstruct_8011DB30 *)param_1)->unk14.i.hi.u = (rand() & 7) + 8;
}

void func_801846EC(s32 *param_1)
{

    *(&D_801E9CE0 + param_1[0x34 / 4]) = 0;
    func_801292C8((u8 *)param_1);
}


void func_8018471C(s32 a0) {
    extern s32 guess_TestGameFlag(s32 arg);

    s16 i;
    s32 v0;
    s32 v1;
    s32 vp;
    u16 sp10[4];

    if ((u8)guess_GetGameVarByte(0x89) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    for (i = 0;;) {
        if ((u8)guess_TestGameFlag(i + 0x40) == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        i = i + 1;
        if ((s16)i >= 0xD) {
            break;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
        return;
    }
    if (guess_InitActorModel(a0, (s32)D_8018C778) == 0) {
        return;
    }

    guess_StartActorSequence(a0, (void *)&D_8018C588);

    vp = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(vp + 0x2C) |= 0x10;

    vp = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s16 *)(vp + 0x1C) = 0x3800;
    *(s16 *)(vp + 0x1A) = 0x3800;
    *(s16 *)(vp + 0x18) = 0x3800;

    *(s32 *)&D_801EB140 = CAST_SIGN(s16, a0, 0x88) << 16;
    *(s32 *)&D_801EB144 = CAST_SIGN(s16, a0, 0x8A) << 16;
    D_801EB148 = CAST_SIGN(s16, a0, 0x8C) << 16;

    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143994(a0, 0x4000);

    CAST_WIDTH(s16, a0, 0xF8) = 3;

    sp10[0] = 0x2A8;
    sp10[1] = 0x188;
    sp10[2] = 0xC;
    sp10[3] = 0x28;
    MoveImage(sp10, 0x2B4, 0x188);

    sp10[0] = 0x248;
    sp10[1] = 0x1C0;
    MoveImage(sp10, 0x2A8, 0x188);

    v1 = CAST_SIGN(u16, a0, 2);
    v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v1 = v1 + 1;
    v0 = v0 - 0x400;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = v1;
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/*
 * §136 note (the lever that closed this one): the copy-loop counter and the 8/2
 * selector passed as func_8012BB3C's 4th argument are ONE `short` local, not two.
 *   - As two locals, combine's set_nonzero_bits_and_sign_copies sees the selector
 *     pseudo set only to 8 and 2, proves num_sign_bit_copies >= 17, and DELETES the
 *     `sll/sra 16` argument sign-extension  =>  LENGTH-DRIFT -2.
 *   - Sharing the pseudo with the loop's `i = i + 1` makes the union of sets
 *     unprovable, so the extension survives -- and the merged (longer) live range is
 *     what takes $a3 while the two loop-invariant base addresses take $a1/$a2.
 */
void func_801848BC(s32 a0) {

    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 == v1) {
        s32 t;
        s16 i;
        s32 ret;
        s32 ang;

        guess_StartActorSequence(a0, (void *)&D_8018C610);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801EB14C = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801EB154 = y << 16;
            } else {
                func_80185948((s16 *)a0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801EB14C)[i] = ((s32 *)&D_801EB140)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801EB14C,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), i);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ang = -6 - CAST_SIGN(u16, a0, 0x104);
        func_801858D4(a0, (s16)ang, 0x50);

        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 != 0) {
            guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 3,
                (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) | 0x30009000);
        }

        ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk108 = 0;
        if ((s16)func_80185DD8() == 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u | 0x200;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    } else {
        s16 d = ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk102;

        if (d != 0) {
            s32 r2 = guess_TurnStepToTarget(a0, d);

            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        }
    }
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/*
 * Three load-bearing details (byte-proven, single-axis A/B, pinned triple):
 *
 *  1. `s32 dead[4];`  -- cookbook §162i1/§164-53 dead BLKmode local reserving the
 *     target's vars area (frame 0x48).  Same device as func_80184E8C above.
 *
 *  2. `fire = ret + zr;` with `register s32 zr __asm__("$0");` -- cookbook RC-12's
 *     pin-free zero-register add.  The target keeps a REAL `addu $v0,$s2,$zero`
 *     copy of the flag at the join before `beqz $v0` (reorg then steals it into the
 *     two `bnez`/`beqz` delay slots that branch there, so it is worth +2 ins and
 *     shifts every branch offset in the tail).  A plain `if (ret != 0)` -- and a
 *     plain `fire = ret;` temp -- both lose the copy to cse's canon_reg: 226 ins,
 *     LENGTH-DRIFT/-2, closeness 69.  The `+ zr` add is a real RTL insn cse cannot
 *     fold away.  Pinning `ret` itself to `$18` instead REGRESSES (closeness 77).
 *
 *  3. `ang = -0xE - spd;` hoisted ABOVE the `*(s16 *)(a0 + 0x104) == 0` guard --
 *     that source position is what makes gcc emit `addiu $v0,$zero,-0xE` early,
 *     fill the guard's delay slot with `subu $a1,$v0,$s1`, and re-home the
 *     func_8012B864 result into $a0 (`addu $a0,$v0,$zero`).  Computing it inline at
 *     the call site instead: OPCODE-MIXED, closeness 12.
 *     Note the two constants really are different: the 0x12 store takes t - 0x800,
 *     the func_801858D4 argument takes -0xE - spd.
 */
void func_80184AFC(s32 a0) {
    s32 dead[4];
    s32 ret;
    s32 v;
    s32 spd;
    s32 t;
    s16 rc;
    u16 fire;

    ret = 0;
    if ((((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0x200) != 0) {
        if ((s16)func_80185DD8() != 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFDFF;
        }
    }

    func_80185A24(a0);

    v = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((void *)(a0 + 4), (void *)&D_801EB14C) < 0x900) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            }
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk106 == 0) {
            s32 r;
            s32 p;
            s32 ang;
            r = func_8012BB3C(a0 + 4, (s32)&D_801EB14C,
                              *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 8);
            p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
            ang = -6 - CAST_SIGN(u16, a0, 0x104);
            func_801858D4(a0, (s16)ang, 0);
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 != 0) {
            if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_8018C610 &&
                (u32)((Unkstruct_801202A0 *)a0)->unk94.s < 0xB) {
                ((Unkstruct_801202A0 *)a0)->unk94.s = ((Unkstruct_801202A0 *)a0)->unk94.s + 1;
            }
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
                ret = 1;
            }
        }
    } else {
        s16 u;
        func_8012B200((u8 *)a0);
        guess_StartActorSequence(a0, (void *)&D_8018C588);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14 - (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 << 1);
        if (func_8012BD14(a0) <= 0x23FFF) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk102 = 0xA - CAST_SIGN(u16, a0, 0x104);
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk102 = 0;
        }
        u = ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104;
        if (u != 0) {
            u = u - 4;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 = u;
            if (u < 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 = 0;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }

    rc = (s16)((s32 (*)(s32))func_80185B48)(a0);
    if (rc != 0) {
        if (rc < 0) {
            return;
        }
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = -((Unkstruct_801202A0 *)a0)->unk5C.h.unk62;
            func_801858D4(a0, -0x1E, 0);
            func_80185948((s16 *)a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 = 0xA;
            ret = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFDFF;
            func_8012B200((u8 *)a0);
            guess_StartActorSequence(a0, (void *)D_8018C750);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            return;
        }
    } else {
        s32 d = func_8012BD14(a0);
        if (d < 0x10000) {
            spd = 0;
            if (d >= 0x6400) {
                spd = (func_8012BDBC(a0, 0x500) != 0) << 2;
            } else if (d >= 0x2400) {
                if (func_8012BDBC(a0, 0x680) != 0) {
                    spd = 7;
                }
            } else {
                spd = 0xA;
            }
            if (spd != 0) {
                s32 ang;
                func_80185948((s16 *)a0);
                t = func_8012B864(a0);
                ang = -0xE - spd;
                if (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 == 0) {
                    ret = 1;
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t - 0x800;
                }
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 = spd;
                func_801858D4(a0, ang, 0);
            }
        }
    }

    fire = ret + 0;
    if (fire != 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 3,
                      ((*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800) & 0xFFF) | 0x30009000);
    }
}


#include "common.h"

void func_80184E8C(s32 a0) {
    /* LOAD-BEARING (cookbook §162i1 / §164-53): dead BLKmode local reserving the
     * target's vars area.  vars = 0x38 - ROUND8(args 0x10) - ROUND8(4*regs 8) = 0x20. */
    s32 pad[8];
    s16 v;
    s32 t;
    s32 r;

    if ((((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0x200) != 0) {
        if ((s16)func_80185DD8() != 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFDFF;
        }
    }

    v = (s16)((s32 (*)(s32))func_80185B48)(a0);
    if (v != 0) {
        if (v < 0) {
            return;
        }
        CAST_WIDTH(s16, a0, 0xF4) = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFDFF;
        guess_StartActorSequence(a0, (void *)D_8018C750);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk76.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        CAST_WIDTH(s16, a0, 0x5E) = 0;
        guess_StartActorSequence(a0, (void *)D_8018C700);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        CAST_WIDTH(s16, a0, 0xF8) = 0x14;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
        return;
    }

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (t == 0) {
        goto zero;
    }
    if (t >= 0x1E) {
        goto dec;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s < 3) {
        goto second;
    }
    if (func_8012BD3C(a0, 0x400, 0x10000) != 1) {
        goto second;
    }
shared:
    CAST_WIDTH(s16, a0, 0xF4) = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFDFF;
    guess_StartActorSequence(a0, (void *)D_8018C700);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    return;
second:
    if (func_8012BD3C(a0, 0x2C0, 0x31000) != 1) {
        goto turn;
    }
    if ((s16)((s32 (*)(void *, s32))func_80185D3C)((void *)a0, 1) != 0) {
        goto shared;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    CAST_WIDTH(s16, a0, 0xF4) = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFDFF;
    return;
turn:
    r = guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
dec:
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    return;
zero:
    if ((s16)((s32 (*)(void *, s32))func_80185D3C)((void *)a0, 1) == 0) {
        guess_SetForwardVelocity(a0, 0xFFFD0000);
        func_8012CBA4(a0);
    }
    func_8012B200((u8 *)a0);
    CAST_WIDTH(s16, a0, 0xF4) = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1D;
    /* LOAD-BEARING (cookbook §5a): zero-byte cross-jump barrier. Without it
     * find_cross_jump merges this block's trailing `sw $v0,0x1C($s0)` with the
     * identical one ending the `dec:` block -> LENGTH-DRIFT -2. Do not remove. */
    __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:jump2-crossjump
}


#include "common.h"

/*
 * Four load-bearing details (each single-axis A/B'd against match_one; the
 * function is 95/95 byte-exact only with all four):
 *
 *  1. `s32 pad[4];` -- cookbook §162i1/§164-53 dead BLKmode local reserving the
 *     target's vars area, the same device func_80184E8C uses above in this TU.
 *     vars = 0x38 - ROUND8(args 0x10) - ROUND8(4*5 saved regs = 0x18) = 0x10.
 *     Without it the frame is -0x30 and every sw/lw offset is wrong.
 *
 *  2. `__asm__ __volatile__("" : "=r"(cc) : "0"(cc));` after the first
 *     func_8012D624 call.  It is zero bytes and does BOTH jobs the target needs:
 *       (a) §5a cross-jump barrier -- find_cross_jump bails on a volatile asm, so
 *           gcc keeps BOTH copies of the `func_8012D624(a0,0xC0,0x30)` tail
 *           instead of tail-merging them (that merge costs 6 instructions);
 *       (b) it re-SETS cc, which kills the jump equivalence cse recorded at the
 *           `bne` above, so the deliberately-redundant `beq $s1,$s2` survives
 *           instead of folding to an unconditional `j`.  That surviving beq is
 *           also what keeps cc live across the call -> cc earns $s1, the saved
 *           set grows to s0-s3+ra, and the frame reaches 0x38.
 *     Laundering `one` instead of `cc` here emits `beq $s2,$s1` (operands
 *     swapped, closeness 1).  Laundering at the join instead of inside the arm
 *     loses the jump-threading (closeness 1 the other way).
 *
 *  3. `if (cc != one) goto second;` -- the explicit goto reproduces jump1's
 *     thread_jumps redirect (the bne skips PAST the redundant beq to
 *     .L8018512C).  Written as a plain `if (cc == one) { ... }` the bne lands on
 *     the beq instead: same length, one wrong branch word.
 *
 *  4. `__asm__ __volatile__("");` before `one = 1;` -- zero-byte sched1 fence
 *     (§194-A) that keeps the `addiu $s2,$zero,1` from floating above the call
 *     and its sll/sra.  `one` is pinned to $18 because otherwise the allocator
 *     hands cc/$s2 and one/$s1, i.e. the pair swapped.
 *
 *  Every read-modify-write below is written in-place (`t = load; t += K;`)
 *  rather than `t = load + K;` -- §219: the in-place form reuses the load's
 *  register (`addiu $v0,$v0,0x200`), the other allocates a fresh one.
 *  q/u are separate locals from p/t on purpose: sharing them puts the head
 *  block's pointer in $v1 and its value in $v0, the reverse of the target.
 */
void func_801850B4(s32 a0) {
    s32 pad[4];
    s32 p;
    s32 q;
    s32 u;
    s32 t;
    s32 hold;
    register s32 one __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:flow-known-value
    s32 cc;

    func_80185B48(a0);
    if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
        q = ((Unkstruct_801202A0 *)a0)->unk20.p;
        u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u;
        hold = u + 0x100;
        u -= 0x380;
        ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = u;
        cc = (s16)func_8012BD3C(a0, 0x100, 0x9000);
        one = 1;
        if (cc != one) {
            goto second;
        }
        func_8012D624((void *)a0, 0xC0, 0x30);
        __asm__ __volatile__("" : "=r"(cc) : "0"(cc));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:flow-known-value
        if (cc == one) {
            goto rejoin;
        }
    second:
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + 0x800;
        if (func_8012BD3C(a0, 0x100, 0x9000) == one) {
            func_8012D624((void *)a0, 0xC0, 0x30);
        }
    rejoin:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = hold;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 5) {
            p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            t = *(u16 *)(p + 0x1C);
            t += 0x200;
            *(u16 *)(p + 0x1C) = t;
            *(u16 *)(p + 0x18) = t;
            p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            t = *(u16 *)(p + 0x1A);
            t -= 0x100;
        } else {
            p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            t = *(u16 *)(p + 0x1C);
            t -= 0x600;
            *(u16 *)(p + 0x1C) = t;
            *(u16 *)(p + 0x18) = t;
            p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            t = *(u16 *)(p + 0x1A);
            t += 0x300;
        }
        *(u16 *)(p + 0x1A) = t;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    } else {
        guess_StartActorSequence(a0, (void *)D_8018C588);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        func_80185E30((void *)a0);
    }
}


extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/* §42c-6 / cookbook-index L15: this TU declares `extern s32 func_80185230(void);`
 * and calls it `func_80185230();`.  An ANSI `void func_80185230(s32)` definition
 * hard-errors twice (conflicting types, then too-few-arguments), so the incoming
 * $a0 is captured into a normal pseudo instead — the copy gets a callee-saved
 * home ($s0), which is exactly what the target prologue does. */
/* $v0 at exit: result of func_80185E3C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x250, ov_SC03_007 objdump */
s32 func_80185230(s32 a0v) {
    s32 arg0 = a0v;
    s32 g1;
    s32 g2;
    s32 t;
    s16 h;
    s32 c1;
    s32 c2;
    s16 i;
    if (CAST_SIGN(u16, arg0, 2) == 0xC) {
        g1 = aD80126B5C_w;
        g2 = D_80126B64;
    } else {
        g1 = 0;
        g2 = -0x5000000;
    }

    func_80185B48(arg0);
    guess_ApplyAccelAndVelocity(arg0);

    if (*(s16 *)(arg0 + 0x16) > 0) {
        func_80185E68(arg0);
    }

    if (CAST_SIGN(s16, arg0, 0xA) < -2) {
        t = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
        if (t == 0) {
            guess_SpawnSmallObject(2, (void *)arg0, 0, 0, 0, 3, 0x30000000);
            h = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1A);
            if (h != 0x3800) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = h - 0x400;
            }
            if (*(s16 *)(arg0 + 0x16) > 0) {
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 1;
                guess_StartActorSequence(arg0, &D_8018C728);
            }
            CAST_WIDTH(s32, arg0, 0x10) = (g1 - CAST_WIDTH(s32, arg0, 4)) >> 5;
            CAST_WIDTH(s32, arg0, 0x18) = (g2 - CAST_WIDTH(s32, arg0, 0xC)) >> 5;
        } else {
            if (t < 0xD) {
                h = func_8012B864(arg0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = h;
                CAST_WIDTH(s32, arg0, 0x10) = (g1 - CAST_WIDTH(s32, arg0, 4)) / 0xB;
                CAST_WIDTH(s32, arg0, 0x18) = (g2 - CAST_WIDTH(s32, arg0, 0xC)) / 0xB;
            }
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
        }
    } else {
        guess_RequestSound(0xB2D, 0);
        i = 0;
        func_8013C9C4(&D_8018C7DC);
        c2 = 3;
        c1 = 0x3000A000;
        g1 = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u;
        do {
            guess_SpawnSmallObject(2, (void *)arg0, 0, 0, 0, c2, (g1 & 0xFFF) | c1);
            g1 = g1 + 0x200;
            i = i + 1;
        } while (i < 8);
        CAST_ALIAS(s16, arg0, 0xA) = -2;
        func_8012B200((u8 *)arg0);
        guess_StartActorSequence(arg0, D_8018C700);
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
    }

    func_80185E3C((void *)arg0);
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801854A4(s32 a0) {
    s32 v0;

    func_80185B48(a0);

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        s32 t;
        s32 p;
        s32 ret;

        if (v0 >= 5) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0xA0;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += 0x140;
        }

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        t = 0x3800 - *(s16 *)(p + 0x1A);
        t = t >> 1;
        t += 0x3800;
        *(s16 *)(p + 0x1C) = t;
        *(s16 *)(p + 0x18) = t;

        ret = guess_TurnStepToTarget(a0, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    } else {
        s32 old;
        s32 ret;
        s32 p;

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        old = *(u16 *)(p + 0x10);
        *(u16 *)(p + 0x10) = 0;
        ret = func_8012B864(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ret;
        guess_UpdateActorModelMatrix(a0);

        guess_SetForwardVelocity(a0, 0xFFE20000);

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = old;
        guess_UpdateActorModelMatrix(a0);

        guess_StartActorSequence(a0, D_8018C700);

        func_80185B20(a0);

        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 3,
            ((*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800) & 0xFFF) | 0x30009000);

        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xC;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
    }
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80185620(s32 a0) {
    s16 flag;
    s32 v1;
    s32 t;

    func_80185B48(a0);
    flag = func_80185B20(a0);
    v1 = func_8012BE54(a0);

    if (v1 < 0x4000) {
        D_80126B96 = 0x4004;
        D_80126B94 |= 1;
        D_80126B9A = func_8012B864(a0);
        D_80126B98 = 0x30;
    }

    if (flag == 0) {
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t == -1 || CAST_WIDTH(u16, a0, 0x5E) != 0) {
            guess_StartActorSequence(a0, (void *)&D_8018C588);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 4;
            ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
        }
    } else {
        guess_StartActorSequence(a0, (void *)&D_8018C588);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    }

    {
        s32 r = (rand() & 0xFF) + 0x780;
        s32 p = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 3, ((p + r) & 0xFFF) | 0x30009000);
    }
}


#include "common.h"

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D0C48(s32 a0);

void func_8018574C(s32 arg0) {
    s32 obj;
    s32 rnd;
    s32 idx;
    Unkstruct_801202A0 *s2;
    s16 t;
    SVECTOR sv;
    MATRIX mtx;

    obj = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    t = *(u16 *)(obj + 0x1C) - 0x100;
    *(u16 *)(obj + 0x1C) = t;
    *(u16 *)(obj + 0x1A) = t;
    *(u16 *)(obj + 0x18) = t;

    rnd = rand();

    idx = rnd & 0x1E;
    {
        s16 *tp = &D_8018C7F0[idx];
        s2 = guess_SpawnActor(tp[0], tp[1], arg0);
    }
    if (s2 != 0) {
        s32 f = s2->unk8.i.hi.u;
        f = f - 0x10;
        f = f - (((Unkstruct_801202A0 *)arg0)->unk1C.s << 2);
        s2->unk8.i.hi.u = f;

        sv.vx = (rnd & 0xFF) - 0x3FC;
        sv.vy = (s16)rnd >> 3;
        sv.vz = 0;
        RotMatrixYXZ(&sv, &mtx);

        sv.vy = 0;
        sv.vx = 0;
        sv.vz = -0x1A;
        ApplyMatrixSV(&mtx, &sv, &sv);

        s2->unk10.i.hi.u = sv.vx;
        s2->unk14.i.hi.u = sv.vy;
        s2->unk18.i.hi.u = sv.vz;
    }

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
    if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
        func_800D0C48(1);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
    }
}

void func_80185898(void *a0) {
    D_8018C830[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_801858D4 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
 *
 * func_8012B0B4 (the polar->cartesian helper) is NOT declared anywhere in this TU
 * (grep of the WHOLE file: 0 hits for "8012B0B4", including below the splice point),
 * so the project-canonical engine-core prototype is used VERBATIM and no conflict
 * is possible.  It writes ONE packed u32 (lo half = x, hi half = z) through param_1.
 *
 * Three non-obvious shape choices, all byte-forced:
 *
 *  1. `u32 buf[4]` (16 bytes of locals) -- NOT the 8-byte scratch the sibling
 *     func_8012B0B4 callers use.  frame = args(0x10) + var(0x10) + gp(0xC) = 0x2C
 *     -> rounded 0x30, putting $s0/$s1/$ra at 0x20/0x24/0x28 exactly as the target.
 *     An 8-byte buffer gives 0x28 (§135-6, the dead-locals/frame-padding lever).
 *
 *  2. The two reads of buf must be TWO DISTINCT memory refs (`*(s16*)buf` and
 *     `*(s32*)buf`) AND the store to a0+0x10 must sit BETWEEN the SImode load and
 *     its `>> 16` in SOURCE order.  gcc-2.7.2's combine narrows `(mem:SI >> 16)`
 *     into a sign-extending `lh` at +2 (that is §135-11 / T5 seen from the other
 *     side); can_combine_p refuses to sink the load across the intervening store,
 *     which is what keeps the target's `lw 0x10($sp)` + `sra 16`.  Every ordering
 *     that puts the two shifts adjacent to their loads collapses to 28 ins.
 *
 *  3. The `$2` pin on `hi`.  Post-sched1 the block is
 *        lh(lo) lw(hi) sll(lo) sw(0x10) sra(hi) sll(hi) sw(0x18)
 *     so local-alloc's qty densities (local-alloc.c:1579 qty_compare,
 *     floor_log2(refs)*refs/(death-birth)) are lo = 2*4/5 = 16000 vs
 *     hi = 2*6/9 = 13333 -> lo allocates FIRST and takes $v0, the mirror image of
 *     the target.  sched1 normalises every statement permutation to the same
 *     stream, so the §136 local-variable lever is inert here (8 no-pin variants
 *     tested -- decl order, scope, split temps, s16/u16 lo, `* 0x1000`, an early
 *     `t = a2`: all land on the identical 7-insn $v0<->$v1 permutation).  Pinning
 *     the SImode load to $v0 short-circuits the density contest (RC-3): its init
 *     is `pinned = expr`, so it computes directly into the hard reg with NO extra
 *     move, $v0 is live across lo's whole range so lo is pushed to $v1, and the
 *     shift results are born after $v0 dies and reclaim it.
 */

#define SHARED_FN func_801858D4
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

void func_80185948(s16 *a0) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801EB140) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801EB140);
    t = a | ((b >> 9) & 7);
    off = D_8018C7AC[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801EB14C`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_8018C7CC + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801EB14C = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_8018C7CE + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801EB154 = y << 16;
}

s32 func_80185A24(s32 arg0) {
    s32 ret;
    s32 raw;
    u16 flags;
    s32 h;

    ret = 0;
    raw = ((s32 (*)(s32))func_8012CBA4)(arg0);
    flags = raw;
    if ((raw & 0x6000) != 0x2000) {
        func_8012ADE4((u8 *)arg0);
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s > 8) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 8;
        }
    }
    h = (s16)flags;
    if (((h & 0x8000) != 0) || ((flags & 0x6000) != 0x2000)) {
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC03_007_80185898.unk106 == 0) {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC03_007_80185898.unk106 = (h < 0) ? -0x100 : 0x100;
        }
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s > 4) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 4;
        }
        ret = 1;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_007_80185898.unk108 = ((Unkstruct_801202A0 *)arg0)->extD.kSC03_007_80185898.unk108 + 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_007_80185898.unk106 = 0;
    }
    return (s16)(ret | ((s32 (*)(void *, s32))func_80185D3C)((void *)arg0, 0));
}


#include "common.h"

s16 func_80185B20(s32 a0) {
    s32 mask = ((s32 (*)(s32))func_8012CBA4)(a0) & 0x8000;
    s16 v = mask;
    return v;
}


#include "common.h"

/* Already declared at file scope in the destination TU (adopted verbatim):
 *   extern void MoveImage(void *a0, s32 a1, s32 a2);          (line 71)
 *   extern void func_8016AA50(s32 param_1, s32 param_2);      (line 1792)
 * They are repeated here only so this draft compiles standalone. */

/* NOTE for banking: src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c currently carries
 * "extern void func_80185B48(s32 a0);" (file scope, ~line 6008).  The target
 * assembly returns a value in $v0 (0 / 1 / -1), so that extern must become
 * "extern s32 func_80185B48(s32 a0);".  The one call site (func_80186584)
 * discards the result, so the change is behaviour-neutral. */

/* DEF-SIDE ALIAS (§37/§124, applied P31 S55 recovery). The TU declares this
 * `extern void func_80185B48(s32 a0);` at two file-scope points and its one call site discards the
 * result, but the target genuinely sets $v0 on every path — a definition's own signature has no
 * cast escape, so the definition takes a private C identifier bound to the real link name. The TU
 * is left untouched; no rebuild risk to its other functions. */

s32 func_80185B48(s32 a0)
{

    /* House style of this TU: per-function block-scope externs (cf. func_801848BC). */

    s16 rect[4];   /* sp+0x10 : MoveImage RECT { x, y, w, h } */
    s32 ret;
    s32 spd;
    s16 tmr;
    s16 st;
    s32 hp;
    s32 mode;      /* reused: entity mode (0x5E), then the 0xFE sub-state */

    ret = 0;
    mode = CAST_WIDTH(u16, a0, 0x5E);
    if (mode != 0) {
        /* 0x60 (s16) * (*(s32*)(a0+0x78))->0x30 (s16), 12.4 -> integer */
        spd = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s * *(s16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x30)) >> 12;
        if (spd <= 0) {
            spd = 1;
        }

        if (mode == 0xA) {
            CAST_WIDTH(s16, a0, 0xF4) = 1;
            CAST_WIDTH(s16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFDFF;
            func_8012B200((u8 *)a0);
            guess_StartActorSequence(a0, (void *)&D_8018C678);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            return -1;
        }

        if (spd != 0) {
            tmr = *(s16 *)(a0 + 0xFA);
            if (tmr == 0) {
                func_8016AA50(a0, spd);

                hp = CAST_SIGN(u16, a0, 0x76) - spd;
                ((Unkstruct_801202A0 *)a0)->unk76.s = hp;
                if ((s16)hp < 0) {
                    ((Unkstruct_801202A0 *)a0)->unk76.s = 0;
                }

                *(s16 *)(a0 + 0xFA) = 8;
                st = ((Unkstruct_801202A0 *)a0)->unkFE.s;
                mode = st;
                switch (mode) {
                case 0:
                    if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x7D0) {
                        s16 nxt = st + 1;
                        ((Unkstruct_801202A0 *)a0)->unkFE.s = nxt;
                        rect[0] = 0x2B4;
                        rect[1] = 0x188;
                        rect[2] = 0xC;
                        rect[3] = 0x28;
                        MoveImage(rect, 0x2A8, 0x188);
                    }
                    ret = 1;
                    break;
                case 1:
                    if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x640) {
                        st = st + 1;
                        ((Unkstruct_801202A0 *)a0)->unkFE.s = st;
                        CAST_WIDTH(s16, a0, 0xF8) = 5;
                        return -1;
                    }
                    ret = 1;
                    break;
                case 2:
                    if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x3E8) {
                        ((Unkstruct_801202A0 *)a0)->unkFE.s = st + 1;
                    }
                    ret = 1;
                    break;
                default:
                    ret = 1;
                    break;
                }
            } else {
                tmr = tmr - 1;
                *(s16 *)(a0 + 0xFA) = tmr;
                if (tmr == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s = 0;
                    CAST_WIDTH(s16, a0, 0x5E) = 0;
                }
            }
        }
    }

    return ret;
}



s32 func_80185D3C(void *a0, s16 a1)
{
    s32 ret = 0;
    s16 x;
    s16 f;

    x = CAST_SIGN(s16, (s32)a0, 6);
    if (x < -381) {
        if (a1 == 0) {
            CAST_ALIAS(s16, (s32)a0, 6) = -381;
        }
        ret = 1;
    } else if (x >= 382) {
        if (a1 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 381;
        }
        ret = 1;
    }

    f = a1;
    x = CAST_SIGN(s16, (s32)a0, 14);
    if (x < -1661) {
        if (f == 0) {
            CAST_ALIAS(s16, (s32)a0, 14) = -1661;
        }
        ret = 1;
    } else if (x >= -898) {
        if (f == 0) {
            CAST_ALIAS(s16, (s32)a0, 14) = -899;
        }
        ret = 1;
    }

    return ret;
}


s32 func_80185DD8(void)
{
    s16 v1;
    s32 result;

    v1 = *(s16 *)&guess_g_PlayerPosX;
    result = 0;
    if (v1 < -0x17D) {
        result = 1;
    } else if (v1 >= 0x17E) {
        result = 1;
    }
    v1 = *(s16 *)&guess_g_PlayerPosZ;
    if (v1 < -0x67D) {
        result = 1;
    } else if (v1 >= -0x382) {
        result = 1;
    }
    return result;
}


void func_80185E30(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = *(unsigned short *)((char *)a0 + 0xf8);
    }


void func_80185E3C(void *arg0) {
    s32 neg;
    short val;

    neg = -2;
    val = 0x4000 - ((neg - (s32)*(unsigned short *)((char *)arg0 + 0xA)) << 4);
    arg0 = CAST_SIGN(void *, (char *)arg0, 0xCC);
    arg0 = CAST_SIGN(void *, (char *)arg0, 0xCC);
    ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u = val;
    ((Unkstruct_801202A0 *)arg0)->unk18.i.lo = val;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80185E68(s32 a0) {
    if ((u16)(guess_g_PlayerPosY - ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x2F) < 0x6F &&
        func_8012BE54(a0) < 0x3840) {
        D_80126B96 = 0x4002;
        D_80126B94 |= 1;
        { u16 *q = &guess_g_PlayerModelPtr->head.unk10.w.unk12.u; D_80126B9A = *q; }
        D_80126B98 = 0x40;
    }
}


extern void func_800D0C48(s32 a0);

void func_80185EF8(s32 arg0) {
    s32 dist;

    dist = (((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s - *(s16 *)&guess_g_PlayerPosX) * (((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s - *(s16 *)&guess_g_PlayerPosX)
         + (((Unkstruct_801202A0 *)arg0)->unkC.i.hi.s - *(s16 *)&guess_g_PlayerPosZ) * (((Unkstruct_801202A0 *)arg0)->unkC.i.hi.s - *(s16 *)&guess_g_PlayerPosZ);
    if (dist > 0xFFFF) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x19;
    func_800D0C48(1);
    ((Unkstruct_801202A0 *)arg0)->unk2.u = ((Unkstruct_801202A0 *)arg0)->unk2.u + 1;
}

void func_80185F84(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = temp_v0;
    if (temp_v0 == -1) {
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0x38000;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
        ((void (*)(s32))func_8001AAA0)(0x9C);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xC;
    }
}


void func_80185FE0(s32 a0) {

    if ((s16)func_80185DD8() == 0) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u | 0x200;
    }
    func_8012B200((u8 *)a0);
    guess_StartActorSequence(a0, (void *)&D_8018C588);
    if (CAST_WIDTH(u16, a0, 0x5E) == 0 && CAST_WIDTH(s16, a0, 0xF4) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3B;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1D;
    }
    CAST_SIGN(u16, a0, 2) += 1;
}

void func_80186074(void *a0) {
    s32 sp10[3];
    s32 t;

    t = CAST_WIDTH(u16, (s32)a0, 0x5E);
    if ((t == 9) | (t == 0x11)) {
        guess_RequestSound(0x829, 0);
        CAST_WIDTH(u16, (s32)a0, 0x5E) = 0;
        sp10[0] = 0;
        sp10[1] = 0xFFFC0000;
        sp10[2] = 0x30000;
        guess_SetLocalVelocity((s32)a0, sp10);
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x12000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
    }
    func_80185D3C(a0, 0);
    func_80185E3C(a0);
}


void func_8018611C(void *a0) {
    s32 sp10[3];
    s32 t;
    s32 st;

    if (func_8012CBCC((s32)a0) & 0x2000) {
        guess_SpawnSmallObject(2, a0, 0, 0, 0, 3, 0x30000000);
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t == 1) {
            sp10[0] = 0;
            sp10[1] = 0xFFFD0000;
            sp10[2] = 0x20000;
            guess_SetLocalVelocity((s32)a0, sp10);
            return;
        }
        func_8012B200((u8 *)a0);
        guess_StartActorSequence((s32)a0, (void *)&D_8018C678);
        st = CAST_SIGN(u16, (s32)a0, 2);
        st = st + 1;
        *(u16 *)((s32)a0 + 0xF6) = CAST_SIGN(u16, (s32)a0, 0x76) - 8;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = st;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x50;
    }
    func_80185D3C(a0, 0);
    func_80185E3C(a0);
}


#include "common.h"

void func_80186200(s32 a0) {
    s32 v1;

    func_80185B48(a0);
    if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            if (((Unkstruct_801202A0 *)a0)->unk76.s < *(s16 *)(a0 + 0xF6)) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
            }
            if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x14) {
                ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    } else {
        guess_StartActorSequence(a0, (void *)D_8018C588);
        v1 = 0x14 - (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 << 1);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;
        if (func_8012BD14(a0) <= 0xFFFF) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk102 = 0xA - CAST_SIGN(u16, a0, 0x104);
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk102 = 0;
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 != 0) {
            if ((s16)(((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 -= 4) < 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80185898.unk104 = 0;
            }
        }
        func_80185E30((void *)a0);
    }
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);

void func_80186310(s32 a0) {
    s32 v0;

    func_80185B48(a0);

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        s32 t;
        s32 p;

        if (v0 >= 5) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - 0x800;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u + 0xC00;
        }

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        t = 0x3800 - *(s16 *)(p + 0x1A);
        t = t >> 1;
        t += 0x3800;
        *(s16 *)(p + 0x1C) = t;
        *(s16 *)(p + 0x18) = t;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFB80000;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x38000;
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 3, 0x30000000);
        guess_ApplyAccelAndVelocity(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
    }
}

void func_80186408(s32 a0) {
    s32 v0;

    func_80185B48(a0);

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        s32 t;
        s32 p;

        func_80185E68(a0);

        v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        if (v0 >= 5) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - 0x800;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u + 0x800;
        }

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        t = 0x3800 - *(s16 *)(p + 0x1A);
        t = t >> 1;
        t += 0x3800;
        *(s16 *)(p + 0x1C) = t;
        *(s16 *)(p + 0x18) = t;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    } else {
        guess_StartActorSequence(a0, (void *)D_8018C588);
        func_80185E30((void *)a0);
    }
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801864D8(s32 a0) {
    func_80185B48(a0);
    func_80185B20(a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0xA0;
    CAST_WIDTH(s32, a0, 0x18) >>= 1;
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 3,
        ((((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) | 0x30009000));
    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        func_8012B200((u8 *)a0);
        func_80185E30((void *)a0);
    }
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80186584(s32 a0) {
    s32 v0;

    func_80185B48(a0);

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        s32 t;
        s32 p;

        if (v0 >= 5) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - 0x800;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u + 0xC00;
        }

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        t = 0x3800 - *(s16 *)(p + 0x1A);
        t = t >> 1;
        t += 0x3800;
        *(s16 *)(p + 0x1C) = t;
        *(s16 *)(p + 0x18) = t;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFB80000;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x38000;
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 3, 0x30000000);
        guess_ApplyAccelAndVelocity(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
    }
}

    void func_8018667C(void) {
        KR_AS(s32, func_80185230)();
    }


#include "common.h"

void func_8018669C(s32 a0) {
    s32 v0;

    func_80185B48(a0);

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        s32 t;
        s32 p;

        func_80185E68(a0);

        v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        if (v0 >= 5) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - 0x800;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u + 0x800;
        }

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        t = 0x3800 - *(s16 *)(p + 0x1A);
        t = t >> 1;
        t += 0x3800;
        *(s16 *)(p + 0x1C) = t;
        *(s16 *)(p + 0x18) = t;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    } else {
        guess_StartActorSequence(a0, (void *)D_8018C588);
        func_80185E30((void *)a0);
    }
}

void func_8018676C(s32 a0) {
    s16 rect[4];
    s32 v0;
    s32 v1;

    v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12), 0, 4);
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + v0;
    v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v1 + 1;
    if (v1 >= 0x15) {
        rect[0] = 0x248;
        rect[1] = 0x1C0;
        rect[2] = 0xC;
        rect[3] = 0x28;
        MoveImage(rect, 0x2A8, 0x188);
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
    }
}

void func_80186818(s32 a0)
{
    s32 s0;
    s32 v0;
    u16 *p;


    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0xF) {
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0xA00, 4);
        p = CAST_SIGN(u16 *, a0, 0x20);
        p[9] = p[9] + v0;
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 != 0) {
        return;
    }

    guess_SetForwardVelocity(a0, 0xFFF40000);
    guess_StartActorSequence(a0, (void *)D_8018C610);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
    func_800D0CE0();
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801868C8(void *a0)
{
    if (--((Unkstruct_801202A0 *)a0)->unk1C.s != -1) {
        guess_ApplyAccelAndVelocity((s32)a0);
        if (CAST_SIGN(u32, (s32)a0, 0x94) < 0xB) {
            CAST_SIGN(u32, (s32)a0, 0x94) += 1;
        }
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
            guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
        }
    } else {
        func_8002AC00(0x27);
        if (((Unkstruct_801202A0 *)a0)->unk78 != 0) {
            func_8002A04C((s32)a0);
        }
        guess_FreeActor(a0);
    }
}

void func_80186984(void *a0) {
    D_801E4D70[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: iv-combine
// @unstuck(P36): none — MATCH (49 ins). gcc folds (v0+0x1800)-0x1000 -> v0+0x800; re-tie barrier on the WORKING reg v0 (NOT a saved local) forces the target chain v0=base+0x1800; s2=copy; v0-=0x1000; s1=v0<<5. NO register pins (pins re-trigger the lhu/lh dual-load CSE collapse and shrink the frame; natural alloc gives s0-s3 + frame 0x38).

void func_801869C0(s32 param_1, s32 param_2)
{
    int s3;
    unsigned short s0;
    int s1;
    s16 v0;
    int iVar3;

    s0 = D_801E4D50[((Unkstruct_801202A0 *)param_1)->unkFC.s];
    s3 = param_2;
    if (((short *)D_801E4D50)[((Unkstruct_801202A0 *)param_1)->unkFC.s] == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        s0 = D_801E4D50[0];
    }
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unkFC.s + 1;
    v0 = (rand() & 3) * 0x400 + 0x1800;
    s1 = (v0 - 0x1000) * 0x20;
    iVar3 = ((int (*)(int))func_8012913C)(4);
    if (iVar3 != 0) {
        *(short *)(iVar3 + 6) = s3;
        *(short *)(iVar3 + 0xa) = s0;
        *(short *)(iVar3 + 0xe) = 0;
        *(int *)(iVar3 + 0x10) = s1;
        *(short *)(iVar3 + 0x2c) = (v0);
    }
}

void func_80186A84(void *a0) {
    D_801E4D84[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_80186AC0(int param_1) {
    short uVar1;

    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
    uVar1 = *(unsigned short *)(param_1 + 0x70) & 7;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (uVar1 < 2) ? 0x1e : 0xf;
    if (uVar1 != 0) {
        func_801869C0(param_1, -0x80);
        func_801869C0(param_1, -0x30);
        func_801869C0(param_1, 0x20);
        func_801869C0(param_1, 0x70);
        func_801869C0(param_1, 0xc0);
    }
    if (1 < uVar1) {
        func_801869C0(param_1, -0x58);
        func_801869C0(param_1, -0x8);
        func_801869C0(param_1, 0x48);
        func_801869C0(param_1, 0x98);
        func_801869C0(param_1, 0xe8);
    }
    ((void (*)(int))func_8012AD50)(param_1);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (param_1 naturally lands in $s0 across the call, mirrors sibling func_80184AEC)

void func_80186BA8(s32 arg0) {
    if (guess_TickWaitTimer(arg0)) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = (s32)((Unkstruct_801202A0 *)arg0)->unkFE.s;
        func_801869C0(arg0, 0x110);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (expected)

void func_80186BE8(int param_1)
{
    unsigned short uVar1;
    int iVar2;

    iVar2 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CB00(iVar2, &D_801E4D78, 0x280, 0x100);
    *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x70000000;
    uVar1 = *(unsigned short *)(param_1 + 0x2c);
    *(unsigned char *)(iVar2 + 0x27) = 0x9e;
    *(unsigned short *)(iVar2 + 0x2c) = 4;
    *(unsigned short *)(iVar2 + 0x1c) = uVar1;
    *(unsigned short *)(iVar2 + 0x1a) = uVar1;
    *(unsigned short *)(iVar2 + 0x18) = uVar1;
    ((Unkstruct_8011DB30 *)param_1)->unk2.s = ((Unkstruct_8011DB30 *)param_1)->unk2.s + 1;
    return;
}

#define SHARED_FN func_80186C70
#include "../shared/ov/cls_158ee3996c2b.h"
#undef SHARED_FN

void func_80186CB8(void *a0) {
    D_801E4DD8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80186CF4(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_80187214(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801E4D8C, 0x214, 0x168);
        *(s32 *)(s0 + 0x4) = 0x50000000;
        *(u8 *)(s0 + 0x27) = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801E4D98);
        func_8018726C(a0);
        *(u16 *)(s0 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(u16 *)(s0 + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        *(u16 *)(s0 + 0x1A) = 0x2000;
        *(u16 *)(s0 + 0x18) = 0x2000;
        *(u16 *)(s0 + 0x2C) = 0xC010;
        *(u16 *)(s0 + 0xC) = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80186DF0(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == CAST_SIGN(s16, p, 0x36) && ((Unkstruct_801202A0 *)p)->unk76.s > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            CAST_SIGN(u8, p, 0xC1) == 0) {
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0xA;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u |= 1;
            v = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u;
            CAST_WIDTH(s16, p, 0x5E) = 1;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk62 = v + 0x800;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.u = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk2C.u = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_8018726C(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (CAST_WIDTH(u16, p, 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_801872E8((void *)arg0);
}

void func_80187080(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_8018726C(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.u = rand() % 0x1800 + 0x2000;
                    ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk2C.u = 0xC010;
                }
            }
            return;
        }
    }
    func_801872E8((void *)arg0);
}



/* func_80187214 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_80187214
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_8018726C
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_801872E8 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_801872E8
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_8018732C
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN






