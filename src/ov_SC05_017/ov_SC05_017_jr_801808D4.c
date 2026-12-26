#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_017.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void func_80178BF8(void);
extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */

void func_801808D4(void *arg0)
{

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (func_801858E0(3) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        func_80184BD4((s32)arg0, (s32)&D_801B63C8, 0, 0x80);
        return;
    case 1:
        func_801858E0(3);
        if (func_80184CA4((s32)arg0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
        func_80184BD4((s32)arg0, (s32)&D_801B640C, 0, 0x80);
        return;
    case 2:
        if (func_80184CA4((s32)arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_801858E0(13) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 4;
        func_80184BD4((s32)arg0, (s32)&D_801B645C, 0, 0x80);
        return;
    case 4:
        func_801858E0(13);
        if (func_80184CA4((s32)arg0) != 0) {
            func_80180240(arg0);
        }
        return;
    }
}



/* func_801809E0 — guarded dispatch: ask func_801848AC(17, 0x12); if it answers
 * zero, run func_8018026C on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_801809E0(void *arg0) {
    if (func_801848AC(17, 0x12) == 0) {
        func_8018026C(arg0);
    }
}

void func_80180A20(void *arg0) {

    extern short D_801B6468;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern short D_801B9A64;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191530);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9A64);
    func_80184990((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80184BD4((s32)arg0, (s32)&D_801B6468, 0, 0x40);
}

void func_80180A94(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191538);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B9B0C);
    func_80184990((s32)a0);
}


s32 func_80180AEC(s32 a0) {

    s32 v;

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0x363) {
        v = func_8012E544(0x365);
        if (v == 0) {
            goto zero;
        }
        goto chk;
    } else {
        v = func_8012E544(0x363);
        if (v != 0) {
            goto chk;
        }
    }
zero:
    v = 0;
    goto join;
chk:
    v = (*(u16 *)(v + 2) == 3);
join:
    if (v == 0) {
        if (((Unkstruct_801202A0 *)a0)->unk0 == 0x363) {
            return (s32)&D_801917F0;
        }
        return (s32)&D_80191818;
    }
    return D_80191868[((s32 (*)(void))func_80184B44)()];
}

    void func_80180BA8(void *arg0) {
        extern s32 D_801B9A64;
        void *v1;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191538);
        v1 = CAST_SIGN(void *, (char *)arg0, 0x20);
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = CAST_SIGN(short, (char *)v1, 0x12) + 0x800;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&(*(short *)&D_801B9A64));
        func_80184990((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_80184BD4((s32)arg0, (s32)&(*(short *)D_801B6474), 0x1, 0x40);
    }

    void func_80180C30(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x5;
        func_801849B8((s32 *)a0, (s32)&D_80191530);
    }


#include "common.h"

/* func_80180C5C — entity spawn/init state machine.
 *
 * Shape read off the target .s (asm/ov_SC05_017/nonmatchings/ov_SC05_017_jr_8017AE2C/func_80180C5C.s):
 *   - func_801844BC(a0, &D_80191540): bail (return) if it reports 0.
 *   - probe func_80184B44()/func_801848AC(...) twice to compute a small
 *     "mode" value v1 in {0,1,2}.
 *   - dispatch on v1: case 1/2 share a func_801849B8 tail (mirrors the
 *     TU's func_80180C30, which hardcodes state=5 + the same call); the
 *     default (v1==0) shares its 4-call tail with the TU's func_80180A94
 *     (state=3 + guess_SetObjectPosAndYaw/guess_ShowObjectModel/guess_StartActorSequence/func_80184990).
 *   - shared tail: re-arm the template entity at s0->0x68 (state field
 *     0x7FFF), spawn two child entities via func_801788B8 (handlers
 *     func_80180F3C / func_80180FB4) and stash their pointers at
 *     s0->0xD4 / s0->0xD8, per the ov_SC03_006 / ov_SC03_014 sibling idiom
 *     `func_801788B8(s0, (s32)handler)`.
 */

void func_80180C5C(void *a0) {

    void *s0 = a0;
    s32 v0, v1, arg0;
    void *newEnt;

    if (func_801844BC(a0, &D_80191540) == 0) {
        return;
    }

    if (((s32 (*)(void))func_80184B44)() == 1) {
        arg0 = 0xA;
    } else if (func_801848AC(0xA, 0x10) == 0) {
        arg0 = 0x10;
    } else {
        v1 = 0;
        goto dispatch;
    }
    v1 = (func_801848AC(arg0, 0x15) != 0) ? 1 : 2;
dispatch:

    switch (v1) {
    case 0:
        v0 = 3;
        ((Unkstruct_801202A0 *)s0)->unk2.s = v0;
        guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80191538);
        guess_ShowObjectModel((s32)s0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)&D_801B9B0C);
        func_80184990((s32)s0);
        break;
    case 1:
        v0 = 5;
        goto set_and_call;
    case 2:
        v0 = 1;
    set_and_call:
        ((Unkstruct_801202A0 *)s0)->unk2.s = v0;
        func_801849B8((s32 *)s0, (s32)&D_80191530);
        break;
    default:
        v0 = 1;
        break;
    }

    {
        void *pv0;
        s32 pv1;
        pv0 = CAST_SIGN(void *, (u8 *)s0, 0x68);
        pv1 = 0x7FFF;
        *(s16 *)((u8 *)pv0 + 0xC) = (s16)pv1;
    }
    newEnt = (void *)func_801788B8((s32)s0, (s32)func_80180F3C);
    ((Unkstruct_801202A0 *)s0)->unkD4.p = (s32)newEnt;
    guess_SetObjectPosAndYaw((s32)newEnt, (s32)&D_80191530);
    ((Unkstruct_801202A0 *)s0)->unkD8.val = (s32)((void *)func_801788B8((s32)s0, (s32)func_80180FB4));
}

void func_80180DA4(void *a0) {
    D_8019187C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_80180DE0(void *a0) {

    s32 v;
    s32 arg;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191538);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801B9B0C);

    /* The two arms end in DIFFERENT branch senses/targets, so cross_jump finds
       no common scheduled suffix and the two jal sites stay distinct (§193-C). */
    if (((Unkstruct_801202A0 *)a0)->unk0 == 0x363) {
        v = func_8012E544(0x365);
        if (v == 0) {
            goto zero;
        }
        goto chk;
    } else {
        v = func_8012E544(0x363);
        if (v != 0) {
            goto chk;
        }
    }
zero:
    v = 0;
    goto join;
chk:
    v = (*(u16 *)(v + 2) == 3);
join:
    if (v == 0) {
        arg = (s32)&D_80191818;
        if (((Unkstruct_801202A0 *)a0)->unk0 == 0x363) {
            arg = (s32)&D_801917F0;
        }
    } else {
        arg = D_80191868[((s32 (*)(void))func_80184B44)()];
    }

    ((void (*)(s32, s32))func_80178CBC)((s32)a0, arg);
}

    void func_80180ED0(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x7;
        func_80178CBC((s32 *)a0, (s32)&D_80191568);
    }

void func_80180EFC(s32 a0) {

    s32 idx = ((s32 (*)(s32))func_80184B44)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_80180DA4.unkE4 = D_80191554[idx];
}

extern void func_80178BF8(void);

#define SHARED_FN func_80180F3C
#include "../shared/ov/cls_5207819a5c1e.h"
#undef SHARED_FN



/* func_80180FB4 — state-machine callback registered by func_80180A08.
 *
 * Shape (read off the target, not off Ghidra — the Ghidra seed is for a
 * different address entirely):
 *   - guard call func_8012BD14(a0->0x64), bail if result > 0x4000
 *   - switch on the u16 at +2 of a0->0x64, cases 3 / 2 / 4 (gcc balances the
 *     tree on the middle case 3, hence `slti $v0,$v1,4` for "index > node->high")
 *   - the comparison constants for the case-2/case-4 sub-tests ride in the
 *     dispatch branch delay slots (§3-T4: read the constant off the delay slot,
 *     not off the branch line) — case 2 tests +0x34 == 1, case 4 tests +0x34 == 0
 *   - the two adjacent globals get their own `lui $at` each => two separate
 *     symbols, NOT one array (§20 pointer-var rule does not apply here)
 *   - +0x34 is reloaded after the D_801ECE78 store, and 0x64 is reloaded too:
 *     gcc-2.7.2 CSE invalidates memory on the global store, so re-express both
 */

extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */

s32 func_80180FB4(void *a0)
{

    void *p;
    u16 st;

    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x4000) {
        return 0;
    }

    p = CAST_SIGN(void *, (s32)a0, 0x64);
    st = CAST_SIGN(u16, (s32)p, 0x2);
    switch (st) {
    case 3:
        ((Unkstruct_801202A0 *)p)->unk2.s = 8;
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk34.u == 1) {
            goto hit;
        }
        goto fail;
    case 4:
        if (((Unkstruct_801202A0 *)p)->unk34.u != 0) {
            goto fail;
        }
    hit:
        D_801ECE78 = st;
        D_801ECE7A = CAST_ALIAS(u16, (s32)p, 0x34);
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.s = 10;
        break;
    default:
    fail:   /* the case-2/case-4 failures share this one `return 0`: a return
             * falling out of a conditional (as the first one does) is what
             * jump2's cross-jump would merge the early return into */
        return 0;
    }

    func_80178BF8();
    return (s32)func_80172710;
}

void func_801810A4(void *a0)
{
    s32 v1;

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (((s32 (*)(void))func_80184B44)() == 1) {
        v1 = func_801848AC(10, 0x15) != 0 ? 1 : 2;
    } else if (func_801848AC(10, 0x10) != 0) {
        v1 = 0;
    } else {
        v1 = func_801848AC(16, 0x15) != 0 ? 1 : 2;
    }

    switch (v1) {
    case 0:
        func_80180A20(a0);
        break;
    case 1:
        func_80180C30((short *)a0);
        break;
    case 2:
        break;
    }
}

void func_80181144(void *a0)
{

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (func_801858E0(3) == 0) {
            return;
        }
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        ((void (*)(void *, void *, s32, s32))func_80184BD4)(a0, D_801B6474, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184CA4((s32)a0) != 0) {
        func_80180A94(a0);
    }
}

void func_801811D8(void *a0)
{
    s32 v1;

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (((s32 (*)(void))func_80184B44)() == 1) {
        v1 = func_801848AC(10, 0x15) != 0 ? 1 : 2;
    } else if (func_801848AC(10, 0x10) != 0) {
        v1 = 0;
    } else {
        v1 = func_801848AC(16, 0x15) != 0 ? 1 : 2;
    }

    switch (v1) {
    case 0:
        break;
    case 1:
        func_80180BA8(a0);
        break;
    case 2:
        func_80180BA8(a0);
        break;
    }
}

void func_80181268(void *a0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191538);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B9B0C);
        func_80184990((s32)a0);
    }
}

void func_801812D8(void *arg0) {

    extern u8 D_801B6468[];
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (((s32 (*)(void))func_80184CA4)() != 0) {
            func_80184BD4((s32)arg0, (s32)&D_801B6468[0], 1, 0x40);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
    } else if (func_801858E0(3) != 0) {
        if (func_80184CA4((s32)arg0) != 0) {
            ((void (*)(void *))func_80180C30)(arg0);
        }
    }
}


void func_80181364(void *arg0) {

    void *s0 = arg0;
    s32 v0;
    s32 code;
    s32 a0val;

    *(s32 *)(((Unkstruct_801202A0 *)s0)->unkCC.val + 0xB0) = 2;

    v0 = ((s32 (*)(void))func_80184B44)();
    if (v0 == 1) {
        a0val = 0xA;
    } else {
        if (func_801848AC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_801848AC(a0val, 0x15) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:
    switch (code) {
    case 0:
    case 2:
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        func_801849B8((s32 *)s0, (s32)&D_80191530);
        break;
    case 1:
        break;
    }
}

void func_80181414(arg0)
void * arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191530);
    }
}

    void func_80181464(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 11;
        func_80178CBC((int)arg0, (int)&D_80191840);
    }

void func_80181490(void *arg0)
{
    extern short D_801B9A64;

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        CAST_ALIAS(short, (char *)arg0, 0x2) = D_801ECE78;
        ((Unkstruct_801202A0 *)arg0)->unk34.s = D_801ECE7A;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9A64);
    }
}

void func_801814F0(void *arg0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801918AC);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80184BD4((s32)arg0, (s32)&D_801B649C, 0, 0x60);
}

void func_80181564(void *a0) {

    extern short D_801918B4;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801918B4);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C0CFC);
    func_80184990((s32)a0);
}

    void func_801815BC(void *arg0) {
        extern short D_801918B4;
        extern short D_801B64A8;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801918B4);
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
        func_80184990((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_80184BD4((s32)arg0, (s32)&D_801B64A8, 1, 0x60);
    }

void func_80181630(void *a0) {
    D_80191990[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018166C(void *arg0) {

    extern s32 D_801918B4;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801918B4);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9A0C);
    ((void (*)(s32 *, s32))func_80178CBC)((s32 *)arg0, (s32)&D_80191910);
}


void func_801816CC(void *arg0) {
    *(s32 *)((char *)arg0 + 0xE4) = (s32)&D_801E6CDC;
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_801816DC
#include "../shared/ov/cls_0720c4d51428.h"
#undef SHARED_FN



/* func_80181718 — guarded dispatch: ask func_801848AC(7, 0xe); if it answers
 * NON-zero, run func_801814F0 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80181718(void *arg0) {
    if (func_801848AC(7, 0xe) != 0) {
        func_801814F0(arg0);
    }
}

extern void *D_801B64A8;

void func_80181758(s32 a0) {
    s32 v0, v1;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if ((v0 = func_801858E0(2)) != 0 && (v0 = func_80184CA4(a0)) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            func_80184BD4(a0, (s32)&D_801B64A8, 0, 0x60);
            v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_80183C30.unkB0 = 2;
        }
    } else {
        if ((v0 = func_80184CA4(a0)) != 0) {
            func_80181564(a0);
        }
    }
}



/* func_801817F0 — guarded dispatch: ask func_801848AC(7, 0xE); if it answers
 * zero, run func_801815BC on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_801817F0(void *arg0) {
    if (func_801848AC(7, 0xE) == 0) {
        func_801815BC(arg0);
    }
}

void func_80181830(void *a0) {

    extern short D_801918B4;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801918B4);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C0CFC);
        func_80184990((s32)a0);
    }
}

void func_801818A0(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (func_80184CA4(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            func_80184BD4(a0, (s32)&D_801B649C, 1, 0x60);
        }
    } else {
        if (func_801858E0(0x2) != 0) {
            if (func_80184CA4(a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                func_801849B8((s32*)a0, (s32)&D_801918AC);
            }
        }
    }
}

void func_8018193C(void *a0) {

    /* [T51] shadow: file-scope `extern s16 ((s32 (*)(void))func_80184B44)(void)` (this TU, near
       func_8017FA58) is in scope at this point and would sign-extend $v0 with
       an sll after the jal; the target has none. Block-scope int-return decl
       restores the implicit-int call shape (cf. func_80181364's cast). */

    extern s16 D_801918B4;
    void *v1;

    if (((s32 (*)(void))func_80184B44)() != 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    if (func_801844BC(a0, &D_801918BC) == 0) {
        return;
    }
    func_8001C97C((s32)&D_801D5AFC);
    D_801ECE80 = D_801D2C58;
    D_801D2C58 = D_801D5AFC;
    if (func_801848AC(7, 0xE) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801918B4);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C0CFC);
        func_80184990((s32)a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32, s32))func_801849B8)((int)a0, (int)&D_801918AC);
    }
    v1 = CAST_SIGN(void *, (char *)a0, 0x68);
    *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80181A4C);
}

extern void func_80178BF8();

s32 func_80181A4C(void *a0)
{
    s32 ptr;
    s32 t;
    u16 st;

    ptr = *(s32 *)((s32)a0 + 0x64);
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    if (st != 3) {
        return 0;
    }

    t = func_8012BD14(ptr);
    if (t >= 0x4001) {
        return 0;
    }

    {
        s32 e;
        e = func_8012E544(0x372);
        if (e != 0 && CAST_SIGN(u16, (s32)e, 0x2) == 8 && func_8012BD14(e) < t) {
            return 0;
        }
    }

    {
        s32 p;
        u16 st2;
        p = *(s32 *)((s32)a0 + 0x64);
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

    void func_80181B04(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        func_801849B8((s32 *)a0, (s32)&D_801919AC);
    }

void func_80181B30(void *a0) {
    D_80191AA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80181B6C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        func_80178CBC((int)arg0, (int)&D_80191A54);
    }

void func_80181B98(s32 a0) {

    s32 idx = ((s32 (*)(s32))func_80184B44)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_80181B30.unkE4 = D_801919E4[idx];
}

extern s32 guess_TestGameFlag(s32 arg);

s32 func_80181BD8(void) {
    if (((s32 (*)(void))func_80184B44)() == 4) {
        if ((guess_TestGameFlag(0x124) & 0xFF) == 0) {
            return 1;
        }
    }
    return 0;
}

void func_80181C1C(void)
{
    s32 v0;

    func_8002AC00(0x28);
    v0 = guess_GetGameVarByte(0x8A);
    func_800291A0(0x8A, (v0 & 0xff) | 0x40);
    guess_SetGameFlag(0x124, 1);
}

extern s32 D_801ED90C;

void func_80181C60(void) {
    if (((s32 (*)(void))func_80184B44)() > 0) {
        CAST_WIDTH(s32, D_801ED90C, 4) = 0x10;
    } else {
        CAST_WIDTH(s32, D_801ED90C, 4) = 0x11;
    }
}

void func_80181CA4(void *arg0) {
    s32 v1;

    v1 = *(s32 *)((char *)arg0 + 0xCC);
    *(s32 *)((char *)v1 + 0xB0) = 2;
    if (func_801848AC(7, 0x14) != 0) {
        ((void (*)(void *))func_80181B04)(arg0);
    }
}



#define SHARED_FN func_80181CF0
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

void func_80181D00(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_801919AC);
    }
}

void func_80181D50(void *a0) {

    void *v1;
    s32 sel;

    sel = ((s32 (*)(void))func_80184B44)();
    if (sel == 0) {
        if (func_801844BC(a0, &D_801919BC) == 0) {
            return;
        }
    } else if (sel == 1) {
        guess_FreeActorDuringSpawn(a0);
        return;
    } else {
        if (func_801844BC(a0, D_801919D0) == 0) {
            return;
        }
    }
    if (func_801848AC(7, 0x14) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
    ((void (*)(s32, s32))func_801849B8)((int)a0, (int)&D_801919AC);
    v1 = CAST_SIGN(void *, (char *)a0, 0x68);
    *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80181E0C);
}

extern void func_80178BF8(void);

#define func_80181E0C func_80181E0C_definition
s32 func_80181E0C(void *a0) __asm__("func_80181E0C");
s32 func_80181E0C(void *a0)
{
    void *s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unk64->unk2.u == 2) {
        if (KR_AS(s32, func_801845DC)() != 0) {
            if (func_80185F5C(((Unkstruct_801202A0 *)s0)->unk64) == 0) {
                ((Unkstruct_801202A0 *)s0)->unk64->unk2.u += 1;
                func_80178BF8();
                return (s32)func_80172710;
            }
        }
    }
    return 0;
}
#undef func_80181E0C



/* func_80181E90 — state-entry init (family exemplar, reach x11).
 * Sets the actor's state id (halfword @ +0x2) then runs the fixed
 * five-call entry chain. Sibling style copied from func_80180164
 * in the same TU (cookbook §71). */

void func_80181E90(void *arg0) {

    extern short D_801B9C0C;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191AB8);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9C0C);
    func_80184990((s32)arg0);
    func_80184BD4((s32)arg0, (s32)&D_801B6564, 0, 0x60);
}

extern s32 D_801B9C0C;

/* $v0 at exit: result of func_80184BD4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x4C, ov_SC05_017 objdump */
s32 func_80181F00(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_ShowObjectModel(a0);
    ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&(*(short *)&D_801B9C0C));
    func_80184990(a0);
    func_80184BD4(a0, (s32)&D_801B6578, 0, 0x40);
}

    extern s32 D_801B9C0C;
    void func_80181F60(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_ShowObjectModel(a0);
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801B9C0C);
        func_80184990(a0);
        func_80184BD4(a0, (s32)&(*(s32 *)&D_801B6564), 1, 0x60);
    }

void func_80181FC0(s32 a0)
{
    extern s32 D_801B9C0C;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_SetObjectPosAndYaw(a0, (s32)&D_80191B90);
    guess_ShowObjectModel(a0);
    guess_StartActorSequence(a0, (s32)&D_801B9C0C);
    func_80184990(a0);
    func_80184BD4(a0, (s32)&D_801B6790, 1, 0x60);
}

void func_80182034(void *a0)
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 10;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191B90);
    guess_HideObjectModel(a0);
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    func_801849B0(a0);
}

void func_80182084(void *a0) {

    extern s32 D_801B9C0C;

    s32 sel;

    ((void (*)(void))func_80184B44)();
    sel = guess_GetStoryProgress();

    if (((s32 (*)(void))func_80184B44)() == 1) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (func_801844BC(a0, D_80191AC8) == 0) {
        return;
    }

    if (((s32 (*)(void))func_80184B44)() == 3 && sel < 0x492) {
        if (func_801848D0(0xA, 0xF, 0x12, 0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&(*(s32 *)D_80191B90));
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32)a0, (s32)&(*(s32 *)&D_801E4758));
            func_80184990((s32)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&(*(s32 *)D_80191B90));
            guess_HideObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            func_801849B0(a0);
        }
    } else if (func_801848AC(9, 0x11) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_ShowObjectModel((s32)a0);
        guess_StartActorSequence((s32)a0, (s32)&(*(short *)&D_801B9C0C));
        func_80184990((s32)a0);
        func_80184BD4((s32)a0, (s32)&D_801B6578, 0, 0x40);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32 *, s32))func_801849B8)((s32 *)a0, (s32)&D_80191AB8);
    }

    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)func_80182318);
}

void func_80182234(void *a0) {
    D_80191C18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80182270(void * arg0) {
        *(short *)((char *)arg0 + 0x2) = 5;
        func_80178CBC((int)arg0, (int)&D_80191B18);
    }

void func_8018229C(s32 a0) {

    s32 idx = ((s32 (*)(s32))func_80184B44)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_80182234.unkE4 = D_80191ADC[idx];
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_801822DC
#include "../shared/ov/cls_ab45ab3cffb2.h"
#undef SHARED_FN

extern void func_80178BF8();

extern s32 func_80182318_def(void *a0) __asm__("func_80182318");

s32 func_80182318_def(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2.u;
    switch (st) {
    case 3:
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        {
            void *p2 = ((Unkstruct_801202A0 *)a0)->unk64;
            u16 v = ((Unkstruct_801202A0 *)p2)->unk2.u;
            v = v + 1;
            ((Unkstruct_801202A0 *)p2)->unk2.u = v;
        }
        break;
    case 8:
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        {
            void *p3 = ((Unkstruct_801202A0 *)a0)->unk64;
            u16 w = ((Unkstruct_801202A0 *)p3)->unk34.u;
            w = w + 1;
            ((Unkstruct_801202A0 *)p3)->unk34.u = w;
        }
        break;
    default:
        return 0;
    }

    func_80178BF8();
    return (s32)func_80172710;
}



/* func_801823D0 — guarded dispatch: ask func_801848AC(9, 0x11); if it answers
 * NON-zero, run func_80181E90 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_801823D0(void *arg0) {
    if (func_801848AC(9, 0x11) != 0) {
        func_80181E90(arg0);
    }
}

void func_80182410(int param_1)
{
    if (((int (*)(void))func_80184CA4)() != 0) {
        ((void (*)(int))func_80181F00)(param_1);
    }
}

void func_80182448(s32 a0) {

    if (func_80184CA4(a0) == 0) {
        return;
    }

    if (func_801848AC(9, 0x11) == 0) {
        ((void (*)(void *))func_80181F60)((void *)a0);
    } else {
        func_80184BD4(a0, (s32)&D_801B6578, 0, 0x40);
    }
}

extern s32 D_801B9C0C;

void func_801824AC(arg0)
void * arg0;
{

    extern s32 D_801B9C0C;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&(*(short *)&D_801B9C0C));
    }
}

void func_801824FC(s32 a0)
{
    if (func_80184CA4(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32 *, s32 *))func_801849B8)((s32*)a0, &D_80191AB8);
    }
}

    void func_80182540(void) {
        guess_SetGameFlag(0x115, 1);
    }


#include "common.h"

void func_80182564(s32 a0) {
    u16 state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0: {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0xC00, 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        if (func_801848D0(0xA, 0xF, 0x12, 0) == 0) {
            func_80181FC0(a0);
        }
        break;
    }
    case 1:
        func_80178CBC(a0, (s32)&D_80191BA8);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    case 2: {
        if (((s32 (*)(s32))func_80178970)(a0) == 0) {
            break;
        }
        ((void (*)(s32))func_80178D18)(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_SetObjectPosAndYaw(a0, (s32)&D_80191B90);
        guess_ShowObjectModel(a0);
        guess_StartActorSequence(a0, (s32)&D_801E4758);
        func_80184990(a0);
        break;
    }
    }
}

void func_8018268C(void *arg0) {
    s32 v0;
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    switch (v1) {
    case 0:
        v0 = func_80184CA4((s32)arg0);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            func_80184BD4((s32)arg0, (s32)&D_801B6790, 0, 0x60);
        }
        break;
    case 1:
        v0 = func_80184CA4((s32)arg0);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191B90);
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence((s32)arg0, (s32)&D_801E4758);
            func_80184990((s32)arg0);
        }
        break;
    }
}

void func_80182750(s32 arg0) {
    u16 state;

    state = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    switch (state) {
    case 0:
        if (((s32 (*)(s32))func_80184CA4)(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
            ((void (*)(s32, s32, s32, s32))func_80184BD4)(arg0, (s32)&D_801B6778, 1, 0x60);
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_80184CA4)(arg0) != 0) {
            ((void (*)(s32))func_80182034)(arg0);
        }
        break;
    }
}

void func_801827E4(s32 a0)
{
    extern s32 D_801B9C0C;

    if (func_801848D0(0xA, 0xF, 0x12, 0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_SetObjectPosAndYaw(a0, (s32)&D_80191AB8);
        guess_ShowObjectModel(a0);
        guess_StartActorSequence(a0, (s32)&D_801B9C0C);
        func_80184990(a0);
        func_80184BD4(a0, (s32)&D_801B6778, 0, 0x60);
    }
}

    void func_80182874(short *param_1) {
        *(short *)((char *)param_1 + 2) = 1;
        ((void (*)(int, int))func_801849B8)((int)param_1, &D_80191C44);
    }

void func_801828A0(arg0)
void *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
}


