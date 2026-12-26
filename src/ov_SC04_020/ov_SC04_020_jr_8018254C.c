#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_020.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern s32 func_800D0F4C(s32 a0);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern s32 guess_TestGameFlag(s32 arg0);

void func_8018254C(void *a0) {

    void *s2 = a0;
    u8 *p = &guess_g_PlayerRecord;
    void *s0;
    s32 v0;
    s16 v1;

    v0 = guess_GetStoryProgress();
    v1 = ((Unkstruct_801202A0 *)s2)->unk70.s;
    s0 = D_801B6144[v1];
    v1 -= 8;
    switch (v1) {
    case 1:
        if (p[0x42] == 0) {
            s0 = &D_801B6114;
        }
        break;
    case 0:
        if (p[0x42] == 3) {
            s0 = &D_801B6114;
        }
        break;
    case 4:
        if ((u32)(v0 - 0x12C) < 0x12C) {
            if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
                s0 = &D_801B612C;
            }
        }
        break;
    case 6:
        if (p[0x42] == 6) {
            s0 = &D_801B6114;
        }
        if ((u32)(v0 - 0x64) < 0x1F4) {
            s0 = &D_801B612C;
        }
        if (func_80181620() == 1) {
            s0 = &D_801B612C;
        }
        break;
    case 5:
        if (p[0x42] == 2) {
            s0 = &D_801B6114;
        }
        if (func_801814DC() == 3) {
            s0 = &D_801B612C;
        }
        if (func_80181620() == 1) {
            s0 = &D_801B612C;
        }
        break;
    }
    ((void (*)(s32, s32))func_80178CBC)((s32)s2, (s32)s0);
}


/*
 * Declaration reconciliation (byte-neutral) — these notes MUST travel with the body.
 *
 * 1. func_801826C8 (the function being defined).  This TU already carries the
 *    canonical declaration
 *        extern s32 func_801826C8(s32 a0);
 *    FIVE times above the splice point (L7450, L7492, L7504, L7534, L7559), and
 *    its banked callers reach it through `((void (*)(s32))func_801826C8)(x)`
 *    casts.  The real function takes one argument and returns void, so defining
 *    it under its own C name collides:
 *        7740: conflicting types for `func_801826C8'
 *        7559: previous declaration of `func_801826C8'
 *    Fix = the §37/§124 asm-label alias: define under the C name aF80185EEC
 *    carrying __asm__("func_801826C8").  The emitted symbol is unchanged, the
 *    C-level name never meets the canonical declaration, blast radius is zero.
 *
 * 2. func_801826FC (a callee).  The TU DEFINES it BELOW the splice point
 *    (pre-splice L7740) as
 *        void func_801826FC(void *a0)
 *    so the invented prototype `extern void func_801826FC(s32 a0);` conflicted
 *    with that later definition:
 *        7753: conflicting types for `func_801826FC'
 *        7738: previous declaration of `func_801826FC'
 *    Fix = conform the prototype to the TU's own signature and push the type
 *    disagreement to a cast at the call site.  Casting an s32 to void * emits
 *    no instruction, so this is byte-neutral.
 *
 * match_one.py still reports MATCH (13/13) after both changes.
 */

void aF80185EEC(s32 a0) __asm__("func_801826C8");

void aF80185EEC(s32 a0) {
    u16 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unkFE.u;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v0 = -v0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187DAC.unkF4 = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk20.s = a0 + 0xEC;
    func_801826FC((void *)a0);
}



void func_801826FC(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 4) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    } else if (((Unkstruct_801202A0 *)a0)->unkCC.val != 1) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    }
}

#define SHARED_FN func_80182730
#include "../shared/ov/cls_a3be4b9d8ed8.h"
#undef SHARED_FN

#define SHARED_FN func_80182794
#include "../shared/ov/cls_1a85f2f150a6.h"
#undef SHARED_FN

#define SHARED_FN func_80182808
#include "../shared/ov/cls_c50592996110.h"
#undef SHARED_FN

void func_80182860(void *a0) {
    D_801B61B0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018289C(void *a0)
{

    s32 v0;
    u16 v0_2;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.val = v0;

    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObject)(v0, 0);

        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801B61A0 | 0x40000000;
        v0_2 = ((Unkstruct_801202A0 *)a0)->unk2.u;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)a0)->unk2.u = v0_2 + 1;
    }
}




/* func_80182918 — scan the 96-entry / 0x10C-stride guess_g_ObjectTable actor table for
 * the lowest-scoring slot whose u16 tag at +0 is 0x61, then splat 3 words plus
 * an align-1 8-byte block into the caller's struct.
 *
 * Byte-verified idioms (all four were needed; each was a real residual):
 *
 *  1. The 0x61 compare constant is NOT a source variable. gcc keeps it in a
 *     callee-saved reg and LICM sinks the `li` into the loop PREHEADER, so
 *     `addiu $s5,$zero,0x61` lands AFTER the guard branch's delay slot. Pinning
 *     an `s5` local puts the `li` in the entry block instead (+1 wrong slot).
 *
 *  2. The 8-byte copy at +0x10 is ONE align-1 struct assign, not two 4-byte
 *     ones. gcc's MIPS block move loads BOTH words first (lwl/lwr $a0,
 *     lwl/lwr $a1) then stores both; splitting it emits load/nop/store twice
 *     and costs an instruction (cookbook-index: "align-1 4xu8 struct assign
 *     emits the inline form").
 *
 *  3. The parameter must NOT be register-pinned. With `register u8 *s2
 *     __asm__("$18")` the entry-block `move` is a schedulable body insn and
 *     the list scheduler ranks the higher-priority `lui $s0` chain ahead of
 *     it, so the anti-dependent prologue `sw`s come out in regno order
 *     (s0,s1,s2,s3) instead of the target's def order (s2,s0,s1,s3). Letting
 *     gcc allocate the incoming parameter itself keeps the copy first and the
 *     whole prologue falls into place. (The other five pins are still needed.)
 *
 *  4. After the block store, gcc-2.7.2 CSE has invalidated memory, so
 *     a0->0x20 is RELOADED into a second pseudo — two separate C variables,
 *     not one reused variable (one variable => one pseudo => $a3 for both).
 *     The destination pointer must also be loaded BEFORE the source pointer:
 *     that source order is what lets the scheduler hoist `lw $v1,0x20($s2)`
 *     up into the first word-copy's load-delay slot.
 */

/* align-1 8-byte payload — drives the lwl/lwr + swl/swr inline block move */

void func_80182918(void *a0)
{

    u8 *s0;
    s32 s1;
    u8 *s3;
    u8 *s4;
    u8 *s2;
    u8 *v0;
    u8 *v1;
    u8 *a0p;

    s2 = (u8 *)a0;
    s0 = guess_g_ObjectTable;
    s1 = 0x7FFF;
    s3 = s0 + 0x6480;

    while (s0 != s3) {
        if (((Unkstruct_801202A0 *)s0)->unk0 == 0x61) {
            s32 v1_val = func_8012BD14((s32)s0);
            if (v1_val < s1) {
                s1 = v1_val;
                s4 = s0;
            }
        }
        s0 += 0x10C;
    }

    s0 = s4;
    if (s1 == 0x7FFF) {
        ((Unkstruct_801202A0 *)s2)->unk5C.h.unk5C.s = 0;
    } else {
        ((Unkstruct_801202A0 *)s2)->unk4.val = ((Unkstruct_801202A0 *)s0)->unk4.val;
        ((Unkstruct_801202A0 *)s2)->unk8.val = ((Unkstruct_801202A0 *)s0)->unk8.val;
        ((Unkstruct_801202A0 *)s2)->unkC.val = ((Unkstruct_801202A0 *)s0)->unkC.val;

        v1 = *(u8 **)(s2 + 0x20);
        v0 = *(u8 **)(s0 + 0x20);
        *(Unkstruct_8013B83C *)(v1 + 0x10) = *(Unkstruct_8013B83C *)(v0 + 0x10);

        a0p = *(u8 **)(s2 + 0x20);
        ((Unkstruct_8001C9D0 *)a0p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)a0p)->head.unk10.w.unk12.u - ((Unkstruct_801202A0 *)s0)->unkFE.u;

        ((Unkstruct_801202A0 *)s2)->unk5C.h.unk5C.s = 0x800;
    }
}

s32 func_80182A38(void *a0) {
    a0 = ((Unkstruct_801202A0 *)a0)->unkCC.p;
    if (a0 == 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0x61) {
        return 0;
    }
    return func_80182A84(a0);
}



/* func_80182A84 — scan the 96-entry / 0x10C-stride guess_g_ObjectTable actor table for
 * an entry whose world position, transformed into a0's local frame, falls
 * inside the box (x in [-0xA0,0x80), y in [-0xC0,0x80)).  Returns 1 on the
 * first hit, 0 if none.
 *
 * Two idioms carry this one:
 *
 *  1. ONE source pointer, TWO induction registers.  The target walks $s1 (the
 *     record base, used for the +0 tag load and as the func_80182B90 argument)
 *     and $s0 = $s1 + 0xE, which serves the +6 / +0xA / +0xE / +0x20 fields as
 *     -8 / -4 / 0 / +0x12.  That second register is loop.c's own giv: write
 *     ONE pointer `p` and address every field as `p + const`, and combine_givs
 *     rebases them all onto a single p+0xE representative.  Writing the second
 *     pointer explicitly in source is what breaks it — gcc then treats it as a
 *     second biv AND still manufactures a giv at p+0xA, giving three IV
 *     registers and +2 instructions ($s4 spill, 69 ins).
 *
 *  2. The zero-byte `__asm__("")` fence before `return 1` (cookbook §34
 *     toolkit).  Without it, reorg.c cannot fill the `beqz` delay slot from
 *     the fall-through thread (`li v0,1` clobbers the branch's own operand),
 *     leaves the slot empty, and then relax_delay_slots' "conditional jump
 *     around an unconditional jump" rule INVERTS the branch into
 *     `bnez $v0, <epilogue>` + `li $v0,1` — a strictly shorter tail (65 ins)
 *     that the original does not have.  The asm insn stops both the eager
 *     filler and the inversion test (`next_active_insn` is no longer the `j`),
 *     so reorg falls back to copying `addiu $s1,$s1,0x10C` out of the branch
 *     target and advancing the label — the target's duplicated increment.
 */

s32 func_80182A84(void *a0) {

    u8 *p;
    u8 *end;
    s32 t;
    u16 tag;
    s16 out[3];
    s16 in[3];

    p = guess_g_ObjectTable;
    end = p + 0x6480;
    for (; p != end; p += 0x10C) {
        tag = ((Unkstruct_801202A0 *)p)->unk0;
        if (tag != 0 && tag != 0x61 && func_80182B90((s32)p) != 0) {
            t = ((Unkstruct_801202A0 *)p)->unk20.p;
            if (t != 0 && CAST_WIDTH(s32, t, 0x24) != 0 && CAST_WIDTH(s32, t, 0x4) >= 0) {
                in[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                in[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                in[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                func_8012F2E8((s32)a0, (s32)in, (s32)out);
                if (func_8012CB64((s32)out, -0xA0, 0x80, -0xC0, 0x80) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}





s32 func_80182B90(s32 a0) {

    s16 *p;
    s16 v;
    s32 x;

    p = D_801B61B8;
    v = *p;
    if (*p != -1) {
        x = ((Unkstruct_801202A0 *)a0)->unk0;
        do {
            if (x == v) {
                return 1;
            }
            p++;
            v = *p;
        } while (*p != -1);
    }
    return 0;
}

void func_80182BEC(void) {

    extern s32 D_801BC734[];
    s32 a0;
    u16 buffer[4];
    s32 val;
    s32 *p;

    guess_RotTransSVWithObjMatrix(a0, (s32)&D_801B5F4C, (s32)buffer);

    val = buffer[0] | (((s16)buffer[2]) << 16);

    p = D_801BC734[0];
    p[1] = val;
}

void func_80182C2C(void *a0) {
    D_801B9514[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   D_80183678    : TU declares `extern u8 D_80183678[];` (block scope, L3467).
 *                   Conformed; `(s32)D_80183678` == `(s32)&D_80183678`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_801B9400, func_80182D60, func_80182C68 : no other
 *                   declaration anywhere in the TU (func_80182D60 / func_80182C68
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_80182C68(s32 a0) {

    extern u8 D_80183678[];
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_801B9400)) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)D_80183678);
        func_801788B8(s0, (s32)func_80182D60);
    }
}


void func_80182CCC(void) {
}

void func_80182CD4(s32 *a0)
{

    s32 v0;

    v0 = *(s16 *)((s32)a0 + 0x70);
    v0 = v0 * 4;
    ((void (*)(s32 *, s32))func_80178CBC)(a0, *(s32 *)((s32)D_801B94F0 + v0));
    *(s16 *)((s32)a0 + 0x2) = 0x3;
}

#define SHARED_FN func_80182D20
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8();

s32 func_80182D60(a0)
void *a0;
{
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.s = 2;
    func_80178BF8();
    return (s32)func_80172710;
}




#define SHARED_FN func_80182DBC
#include "../shared/ov/cls_c230e1f7e336.h"
#undef SHARED_FN

    void func_80182E20(void *a0) {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        CAST_ALIAS(s16, v1, 0x12) = -0x600;
        guess_UpdateActorModelMatrix((s32)a0);
    }

    void func_80182E50(void *a0) {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0x600;
        guess_UpdateActorModelMatrix((s32)a0);
    }

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);

void func_80182E80(void *arg0) {

    s32 v0;
    s32 t;
    s32 *p;

    v0 = ((s32 (*)(void *))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
    } else {
        guess_InitModelObject(v0, ((Unkstruct_801202A0 *)arg0)->unk70.s == 0 ? (s32)&D_801B96D4[0] : (s32)&D_801B97C4[0]);
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)arg0)->unk58.s =
            (s32)&D_801B97DC[((Unkstruct_801202A0 *)arg0)->unk70.s * 0x10] | 0x40000000;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801B97CC[((Unkstruct_801202A0 *)arg0)->unk70.s * 8]);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        t = guess_GetStoryProgress();
        if ((guess_TestGameFlag(0xF6) & 0xFF) == 0 && t < 0xE6) {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
                func_801788B8((s32)arg0, (s32)func_8018302C);
            } else {
                s32 *q = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
                ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = 0;
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
            }
        } else {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
                CAST_ALIAS(s16, (char *)p, 0x12) = -0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            } else {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
                ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = 0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            }
        }
    }
}

void func_80182FF0(void *a0) {
    D_801B990C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_8018302C — state-2 gate for the SC04_018 actor state machine.
 *
 * Reads the actor's linked object (a0->0x64), requires its state word (+0x2) == 1
 * and the actor's own +0x34 flag clear, then asks func_80182DBC() for permission;
 * on success it stamps 1 into the linked object's +0x34, pokes func_80178BF8() and
 * returns the address of the next callback (func_80172710).
 *
 * DECL SURFACE (§73 / §37): the TU already carries a fleet-canonical forward decl
 *   `extern void func_8018302C(s32 arg0);`   (ov_SC04_018_jr_8017AE2C.c L7759)
 * used only to take the function's ADDRESS at L7786.  The byte-true signature
 * disagrees on BOTH §73 axes (return void->s32 AND params void->void*), so neither
 * the fleet widen nor a cast-at-use fixes it.  Instead the definition is emitted
 * under the C identifier `aF8018CB18` with an __asm__("func_8018302C") label
 * (§37 asm-label alias, the proven function-definition form — cf.
 * src/ov_SC03_099/ov_SC03_099_after.c L533).  The C-level name never collides with
 * the canonical decl, the emitted symbol is unchanged, and codegen is byte-identical
 * (verified: match_one MATCH 31/31 with and without the alias).
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_8018302C \
 *           --c scratch:s7/ov_SC04_018/func_8018302C.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C  -> MATCH (31 ins)
 */

extern void func_80178BF8();      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

s32 aF8018CB18(void *a0) __asm__("func_8018302C");

s32 aF8018CB18(void *a0)
{
    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u != 1) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (func_80182DBC() == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.s = 1;
    func_80178BF8();
    return (s32)func_80172710;
}

extern s32 func_800D0F4C(s32 a0);

#define SHARED_FN func_801830A8
#include "../shared/ov/cls_2f3c8c78b510.h"
#undef SHARED_FN





s32 func_80183118(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    return !(D_801BC628 ^ 2);
}

#define SHARED_FN func_80183130
#include "../shared/ov/cls_05626dd4e9c6.h"
#undef SHARED_FN

/* ov_SC04_018 :: func_80183154  — actor state machine, jump-table switch on the
 * u16 state word at +0x34.  Jump table = jtbl_801E59F8 (6 entries, index 0..5).
 *
 * KEY IDIOM (the whole crack): the table is indexed from ZERO — the target does
 *     lhu $v1,0x34($s0) ; sltiu $v0,$v1,6 ; sll $v0,$v1,2
 * with NO `addiu $v1,$v1,-1`.  gcc-2.7.2 sets minval = the LOWEST case label, so
 * a switch whose cases are 1..5 emits the subtract and `sltiu ...,5` (78 ins,
 * every later index shifted by one).  Writing an explicit empty `case 0: break;`
 * pulls minval down to 0, kills the subtract, and gcc's jump optimizer threads
 * case 0's empty body straight onto the epilogue — which is exactly what the real
 * jtbl shows (entry[0] = 0x8018CD60 = the function end, entries[1..5] = the five
 * real case bodies).  77 ins, byte-exact.
 *
 * The callees are the loose/unprototyped engine helpers: func_80178970 and
 * func_80178D18 are defined `(void)` in this overlay, but every caller in this TU
 * passes the actor pointer in $a0 anyway (K&R decls in the original source), so
 * they are declared here with empty parameter lists and CALLED with a0.
 */

extern s32  func_800D0F8C(s32);

void func_80183154(void *a0)
{
    s32 *p;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            func_80178CBC(a0, D_801B984C);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        } else {
            func_80178CBC(a0, D_801B9864);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        }
        break;
    case 3:
        ((s32 (*)(s32))func_80178970)(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        break;
    case 4:
        ((s32 (*)(s32))func_80178970)(a0);
        p = CAST_SIGN(s32 *, (char *)a0, 0x20);
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u - 0x20;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t >= 0x30) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
        }
        break;
    case 5:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            func_80182E20(a0);
        }
        break;
    }
}

void func_80183288(void *a0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    {
        u16 *p = (u16 *)((Unkstruct_801202A0 *)a0)->unk20.p;

        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + 0x20;
        if (((s32 (*)(void))guess_TickWaitTimer)()) {
            func_80182E50(a0);
        }
    }
}


void func_801832F0(void) {
}

void func_801832F8(void) {
}





