#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_015.h"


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

void func_801820DC(void *a0) {

    void *s2 = a0;
    u8 *p = &guess_g_PlayerRecord;
    void *s0;
    s32 v0;
    s16 v1;

    v0 = guess_GetStoryProgress();
    v1 = ((Unkstruct_801202A0 *)s2)->unk70.s;
    s0 = D_801B2C04[v1];
    v1 -= 8;
    switch (v1) {
    case 1:
        if (p[0x42] == 0) {
            s0 = &D_801B2BD4;
        }
        break;
    case 0:
        if (p[0x42] == 3) {
            s0 = &D_801B2BD4;
        }
        break;
    case 4:
        if ((u32)(v0 - 0x12C) < 0x12C) {
            if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
                s0 = &D_801B2BEC;
            }
        }
        break;
    case 6:
        if (p[0x42] == 6) {
            s0 = &D_801B2BD4;
        }
        if ((u32)(v0 - 0x64) < 0x1F4) {
            s0 = &D_801B2BEC;
        }
        if (func_801811B0() == 1) {
            s0 = &D_801B2BEC;
        }
        break;
    case 5:
        if (p[0x42] == 2) {
            s0 = &D_801B2BD4;
        }
        if (func_8018106C() == 3) {
            s0 = &D_801B2BEC;
        }
        if (func_801811B0() == 1) {
            s0 = &D_801B2BEC;
        }
        break;
    }
    ((void (*)(s32, s32))func_80178CBC)((s32)s2, (s32)s0);
}


/*
 * Declaration reconciliation (byte-neutral) — these notes MUST travel with the body.
 *
 * 1. func_80182258 (the function being defined).  This TU already carries the
 *    canonical declaration
 *        extern s32 func_80182258(void);
 *    FIVE times above the splice point (L7450, L7492, L7504, L7534, L7559), and
 *    its banked callers reach it through `((void (*)(s32))func_80182258)(x)`
 *    casts.  The real function takes one argument and returns void, so defining
 *    it under its own C name collides:
 *        7740: conflicting types for `func_80182258'
 *        7559: previous declaration of `func_80182258'
 *    Fix = the §37/§124 asm-label alias: define under the C name aF80185EEC
 *    carrying __asm__("func_80182258").  The emitted symbol is unchanged, the
 *    C-level name never meets the canonical declaration, blast radius is zero.
 *
 * 2. func_8018228C (a callee).  The TU DEFINES it BELOW the splice point
 *    (pre-splice L7740) as
 *        void func_8018228C(void *a0)
 *    so the invented prototype `extern void func_8018228C(s32 a0);` conflicted
 *    with that later definition:
 *        7753: conflicting types for `func_8018228C'
 *        7738: previous declaration of `func_8018228C'
 *    Fix = conform the prototype to the TU's own signature and push the type
 *    disagreement to a cast at the call site.  Casting an s32 to void * emits
 *    no instruction, so this is byte-neutral.
 *
 * match_one.py still reports MATCH (13/13) after both changes.
 */

void aF80185EEC(s32 a0) __asm__("func_80182258");

void aF80185EEC(s32 a0) {
    u16 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unkFE.u;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v0 = -v0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187DAC.unkF4 = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk20.s = a0 + 0xEC;
    func_8018228C((void *)a0);
}



void func_8018228C(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 4) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    } else if (((Unkstruct_801202A0 *)a0)->unkCC.val != 1) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    }
}

#define SHARED_FN func_801822C0
#include "../shared/ov/cls_a3be4b9d8ed8.h"
#undef SHARED_FN

#define SHARED_FN func_80182324
#include "../shared/ov/cls_1a85f2f150a6.h"
#undef SHARED_FN

#define SHARED_FN func_80182398
#include "../shared/ov/cls_c50592996110.h"
#undef SHARED_FN

void func_801823F0(void *a0) {
    D_801B2C70[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018242C(void *a0)
{

    s32 v0;
    u16 v0_2;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.val = v0;

    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObject)(v0, 0);

        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801B2C60 | 0x40000000;
        v0_2 = ((Unkstruct_801202A0 *)a0)->unk2.u;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)a0)->unk2.u = v0_2 + 1;
    }
}




/* func_801824A8 — scan the 96-entry / 0x10C-stride guess_g_ObjectTable actor table for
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

void func_801824A8(void *a0)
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

s32 func_801825C8(void *a0) {
    a0 = ((Unkstruct_801202A0 *)a0)->unkCC.p;
    if (a0 == 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0x61) {
        return 0;
    }
    return func_80182614(a0);
}



/* func_80182614 — scan the 96-entry / 0x10C-stride guess_g_ObjectTable actor table for
 * an entry whose world position, transformed into a0's local frame, falls
 * inside the box (x in [-0xA0,0x80), y in [-0xC0,0x80)).  Returns 1 on the
 * first hit, 0 if none.
 *
 * Two idioms carry this one:
 *
 *  1. ONE source pointer, TWO induction registers.  The target walks $s1 (the
 *     record base, used for the +0 tag load and as the func_80182720 argument)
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

s32 func_80182614(void *a0) {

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
        if (tag != 0 && tag != 0x61 && func_80182720((s32)p) != 0) {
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





s32 func_80182720(s32 a0) {

    s16 *p;
    s16 v;
    s32 x;

    p = D_801B2C78;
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

void func_8018277C(void) {

    extern s32 D_801C9364[];
    s32 a0;
    u16 buffer[4];
    s32 val;
    s32 *p;

    guess_RotTransSVWithObjMatrix(a0, (s32)&D_801B2A0C, (s32)buffer);

    val = buffer[0] | (((s16)buffer[2]) << 16);

    p = D_801C9364[0];
    p[1] = val;
}




#define SHARED_FN func_801827BC
#include "../shared/ov/cls_c230e1f7e336.h"
#undef SHARED_FN

    void func_80182820(void *arg0) {
        s32 *p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        CAST_ALIAS(s16, (char *)p, 0x12) = -0x600;
        guess_UpdateActorModelMatrix((s32)arg0);
    }

    void func_80182850(void * arg0) {
        s32 temp_v1;
        temp_v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        ((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk12.u = 0x600;
        guess_UpdateActorModelMatrix((s32)arg0);
    }

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);

void func_80182880(void *arg0) {

    s32 v0;
    s32 t;
    s32 *p;

    v0 = ((s32 (*)(void *))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
    } else {
        guess_InitModelObject(v0, ((Unkstruct_801202A0 *)arg0)->unk70.s == 0 ? (s32)&D_801C3DF4[0] : (s32)&D_801C3EE4[0]);
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)arg0)->unk58.s =
            (s32)&D_801C3EFC[((Unkstruct_801202A0 *)arg0)->unk70.s * 0x10] | 0x40000000;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801C3EEC[((Unkstruct_801202A0 *)arg0)->unk70.s * 8]);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        t = guess_GetStoryProgress();
        if ((guess_TestGameFlag(0xF6) & 0xFF) == 0 && t < 0xE6) {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
                func_801788B8((s32)arg0, (s32)func_80182A2C);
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

void func_801829F0(void *a0) {
    D_801C402C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_80182A2C — state-2 gate for the SC04_018 actor state machine.
 *
 * Reads the actor's linked object (a0->0x64), requires its state word (+0x2) == 1
 * and the actor's own +0x34 flag clear, then asks func_801827BC() for permission;
 * on success it stamps 1 into the linked object's +0x34, pokes func_80178BF8() and
 * returns the address of the next callback (func_80172710).
 *
 * DECL SURFACE (§73 / §37): the TU already carries a fleet-canonical forward decl
 *   `extern void func_80182A2C(void);`   (ov_SC04_018_jr_8017AE2C.c L7759)
 * used only to take the function's ADDRESS at L7786.  The byte-true signature
 * disagrees on BOTH §73 axes (return void->s32 AND params void->void*), so neither
 * the fleet widen nor a cast-at-use fixes it.  Instead the definition is emitted
 * under the C identifier `aF8018CB18` with an __asm__("func_80182A2C") label
 * (§37 asm-label alias, the proven function-definition form — cf.
 * src/ov_SC03_099/ov_SC03_099_after.c L533).  The C-level name never collides with
 * the canonical decl, the emitted symbol is unchanged, and codegen is byte-identical
 * (verified: match_one MATCH 31/31 with and without the alias).
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_80182A2C \
 *           --c scratch:s7/ov_SC04_018/func_80182A2C.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C  -> MATCH (31 ins)
 */

extern void func_80178BF8();      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

s32 aF8018CB18(void *a0) __asm__("func_80182A2C");

s32 aF8018CB18(void *a0)
{
    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u != 1) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (func_801827BC() == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.s = 1;
    func_80178BF8();
    return (s32)func_80172710;
}

extern s32 func_800D0F4C(s32 a0);

#define SHARED_FN func_80182AA8
#include "../shared/ov/cls_2f3c8c78b510.h"
#undef SHARED_FN





s32 func_80182B18(void) {

    return !(D_801C9258 ^ 2);
}

#define SHARED_FN func_80182B30
#include "../shared/ov/cls_05626dd4e9c6.h"
#undef SHARED_FN

/* ov_SC04_018 :: func_80182B54  — actor state machine, jump-table switch on the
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

void func_80182B54(void *a0)
{
    s32 *p;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            func_80178CBC(a0, D_801C3F6C);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        } else {
            func_80178CBC(a0, D_801C3F84);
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
            func_80182820(a0);
        }
        break;
    }
}

void func_80182C88(void *a0) {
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
            func_80182850(a0);
        }
    }
}


void func_80182CF0(void) {
}

void func_80182CF8(void) {
}

void func_80182D00() {
    s32 i;

    i = 0;
    do {
        D_801C90A0[i] = ((s32 (*)(s32, s32))func_8001D074)(0x3E, 0x7D);
        (&D_801C90BC)[i * 0x10] = 0;
        guess_BuildCircle12Points(&(&D_801C90BC)[i * 0x10] - 1, 0x30);
        func_8001CD50(D_801C90A0[i], (s32)(&(&D_801C90BC)[i * 0x10] - 1));
        ((s32 *)D_801C90A0[i])[1] |= 0xD0000040;
        i++;
    } while (i < 6);
}

s32 func_80182DB4_body(s32 arg0, s32 arg1) __asm__("func_80182DB4");
s32 func_80182DB4_body(s32 arg0, s32 arg1) {
    s32 clock;

    clock = D_801C923C;
    if (arg0 > arg1) {
        if (clock < arg1) {
            clock += 0x5A0;
        }
        arg1 += 0x5A0;
    }
    if (!(arg0 < clock && clock < arg1)) {
        return -1;
    } else {
        arg0 = clock - arg0;
        if (arg0 < 0x10) {
            return arg0 * 2;
        }
        arg0 = arg1 - clock;
        if (arg0 < 0x10) {
            return arg0 * 2;
        }
        return 0x1F;
    }
}

void func_80182E1C(s32 a0)
{
    s32 v0;

    v0 = D_801C4428[a0]();
    if (v0 != -1) {
        func_80182E70((u16 *)D_801C9238, v0);
    }
}

void func_80182E70(u16 *a0, s32 a1)
{

    u8 col[4];
    s32 n;
    s32 x;
    s32 h;

    if (D_801C4470[guess_g_FrameCounter & 0xF] == 0) {
        n = 0x60;
    } else {
        n = 0x50;
    }
    x = n * ++a1;
    n = x / 32;
    h = n / 2;
    col[0] = n;
    col[1] = n;
    col[2] = h;
    col[3] = 0;

    if ((s16)a0[3] != -1) {
        do {
            func_80182F2C(a0, *(s32 *)col);
            a0 += 4;
        } while ((s16)a0[3] != -1);
    }
}



/* func_80182F2C (ov_SC04_018, ov_SC04_018_jr_8017AE2C) — MATCH (250 ins)
 *
 * Shadow/marker quad renderer: builds an outer quad (D_801C4040 offset table)
 * through RotNclip4, rejects it on OTZ, builds the inner quad (D_801C40C0)
 * through RotTransPers4, then emits 4 semi-transparent POLY_G4 (0x24 each) +
 * one semi-transparent POLY_F4 (0x18) out of one 0xA8 packet allocation.
 *
 * Levers that closed the residual (all byte-verified against the .s):
 *  - frame 0xE0 with locals starting at 0x30: STARTING_FRAME_OFFSET ==
 *    outgoing-args size (RotNclip4 takes 11 args -> 0x2C -> 0x30).  `pad0[16]`
 *    is the DEAD 0x20-byte first local (§136 idiom 6) that puts va at sp+0x50.
 *  - `sxy[8]` is ONE array: RotNclip4 fills [0..3], RotTransPers4 fills [4..7],
 *    and the loop indexes the whole thing (idx values run 0..7).
 *  - `register u16 *dst __asm__("$4")`: a HARD-reg dst is not a biv, so loop.c
 *    cannot strength-reduce its +2/+4 accesses into a second IV.  That is what
 *    gives ONE register with offsets 0/2/4 (unpinned -> 254 ins, extra IV).
 *  - `p2 = p1 + 2` (two walked source pointers): `p1[0]` is a bare deref
 *    (excluded from givs, loop-map L1 rule 4) so p1 stays the biv used at
 *    offset 0, and p2 is the second IV carrying the -2/0 offset cluster.
 *  - `while` loops with `i++` written BEFORE the pointer bumps: the increment
 *    LUID order decides which bump fills the first load-delay slot.
 *  - `s16 idx[4]` as a real ARRAY (ARRAY_REF => MEM_IN_STRUCT_P): that makes
 *    the varying-address packet store conflict with the stack slots, so CSE
 *    cannot forward idx[1..3] and gcc re-loads them with `lh` (an
 *    INDIRECT_REF `*(s16*)(buf+0x82)` forwards them and loses the reloads).
 *  - `D_800A651C[][5]` / `D_801E01Dx[][4]` two-dimensional externs: the 1-D
 *    `sym + byte_offset` spelling makes gcc materialise `&D_800A651C` into a
 *    hoisted callee-saved register ($s5, +4 ins); the 2-D array-ref keeps the
 *    symbol folded in the MEM address (gas `lw $2,sym($1)` macro) and makes the
 *    table index a REDUCED GIV, whose preheader init lands AFTER the hoisted
 *    `addiu $s3,$sp,0x30` movable (target order s3 -> s2 -> s0).
 *  - `type2 = type + zr` ($zero pin): the target keeps TWO pseudos for
 *    (attr & 0xFF) — $a0 for the pre-call use and $s1 for the post-call one —
 *    so a plain second variable would be propagated away by CSE.
 *  - `pk[7] = 0x3A` written AFTER the 0x1C colour store: it only conflicts with
 *    the 0x04 store, so the scheduler sinks it into the `lh 0xB6($sp)` delay
 *    slot exactly as in the target (§135 idiom 4, source order sets the sink).
 */

void func_80182F2C(u16 *a0, s32 a1)
{

    extern s32 D_800A651C[][5];

    u16 pad0[16];   /* dead: locals begin at sp+0x30, va must land at sp+0x50 */
    SVECTOR va[4];  /* sp+0x50 — outer quad, 4 x SVECTOR */
    SVECTOR vb[4];  /* sp+0x70 — inner quad, 4 x SVECTOR */
    s32 sxy[8];     /* sp+0x90 — [0..3] RotNclip4, [4..7] RotTransPers4 */
    s16 idx[4];     /* sp+0xB0 */
    s32 p;          /* sp+0xB8 */
    s32 otz;        /* sp+0xBC */
    s32 flag;       /* sp+0xC0 */

    u16 attr;
    s32 type;
    u8 type2;
    u16 *p1;
    u16 *p2;
    s32 i;
    u8 *pk;
    s32 j;

    func_8012E32C();

    attr = a0[3];
    type = attr & 0xFF;
    type2 = type;
    if ((attr & 0xF00) == 0x200) {
        func_80183314(a0, a1);
        return;
    }

    p1 = (u16 *)((u8 *)D_801C4040 + type * 0x20);
    for (i = 0; i < 4; i++, p1 += 4) {
        va[i].vx = a0[0] + p1[0];
        va[i].vy = a0[1] + p1[1];
        va[i].vz = a0[2] + p1[2];
    }

    if (RotNclip4((s32)&va[0], (s32)&va[1], (s32)&va[2], (s32)&va[3],
                  &sxy[0], &sxy[1], &sxy[2], &sxy[3], &p, &otz, &flag) <= 0) {
        return;
    }

    otz -= 0x10;
    if (otz < 0) {
        return;
    }
    if (otz >= 0x1000) {
        return;
    }

    p2 = (u16 *)((u8 *)D_801C40C0 + type2 * 0x20);
    for (i = 0; i < 4; i++, p2 += 4) {
        vb[i].vx = a0[0] + p2[0];
        vb[i].vy = a0[1] + p2[1];
        vb[i].vz = a0[2] + p2[2];
    }

    RotTransPers4((s32)&vb[0], (s32)&vb[1], (s32)&vb[2], (s32)&vb[3],
                  &sxy[4], &sxy[5], &sxy[6], &sxy[7], &p, &flag);

    pk = func_80010A08(0xA8);

    for (j = 0; j < 4; j++) {
        idx[0] = D_801C4160[j][0];
        idx[1] = D_801C4162[j][0];
        idx[2] = D_801C4164[j][0];
        idx[3] = D_801C4166[j][0];
        LOW(((POLY_G4 *)pk)->r0) = a1 & -(idx[0] < 4);
        LOW(((POLY_G4 *)pk)->r1) = a1 & -(idx[1] < 4);
        LOW(((POLY_G4 *)pk)->r2) = a1 & -(idx[2] < 4);
        LOW(((POLY_G4 *)pk)->r3) = a1 & -(idx[3] < 4);
        pk[7] = 0x3A;
        ((POLY_G4 *)pk)->tag = 0x08000000;
        LOW(((POLY_G4 *)pk)->x0) = sxy[idx[0]];
        LOW(((POLY_G4 *)pk)->x1) = sxy[idx[1]];
        LOW(((POLY_G4 *)pk)->x2) = sxy[idx[2]];
        CAST_ALIAS(s32, pk, 0x20) = sxy[idx[3]];
        AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
        pk += 0x24;
    }

    LOW(((POLY_G4 *)pk)->r0) = a1;
    pk[7] = 0x2A;
    ((POLY_G4 *)pk)->tag = 0x05000000;
    LOW(((POLY_G4 *)pk)->x0) = sxy[0];
    LOW(((POLY_G4 *)pk)->r1) = sxy[1];
    LOW(((POLY_G4 *)pk)->x1) = sxy[2];
    CAST_ALIAS(s32, pk, 0x14) = sxy[3];
    AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
    func_8012E28C(otz, 1);
}

void func_80183314(void *a0, s32 a1) {
    s32 v1;
    s32 *a2;

    v1 = (u16)((SVECTOR *)a0)->pad >> 12;
    a2 = (s32 *)D_801C90A0[v1];
    a2[1] &= 0x7FFFFFFF;
    D_801C90B8[v1 * 16] = a1;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unk8.u = ((SVECTOR *)a0)->vx;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkA.u = ((SVECTOR *)a0)->vy;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkC.u = ((SVECTOR *)a0)->vz;
    ((Unkstruct_800B5BD8 *)a2)->head.unk10.w.unk12.u = (((SVECTOR *)a0)->pad & 0xF) << 10;
}

void func_8018338C(void *a0) {
    D_801C4480[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801833C8(s32 param_1) {

    s32 i;
    s32 v1;
    s32 uVar1;

    if (func_80180F18(7, 0x13) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_801C4490[((Unkstruct_801202A0 *)param_1)->extD.kSC04_015_801833C8.unk100][i] == ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            guess_SpawnActor(0x140,
                          CAST_WIDTH(u8, param_1, 0xfc) | ((((Unkstruct_801202A0 *)param_1)->unkFE.s << 8) & 0xff00),
                          param_1);
            break;
        }
    }
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x50;
    uVar1 = rand();
    v1 = CAST_SIGN(u16, param_1, 0xfe) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = v1;
    uVar1 = rand();
    v1 = CAST_SIGN(u16, param_1, 0xfc) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
    uVar1 = rand();
    ((Unkstruct_801202A0 *)param_1)->extD.kSC04_015_801833C8.unk100 = uVar1 % 7;
}

void func_801834E4(void *a0) {
    D_801C44AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183520(void *a0) {
    D_801C44B4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018355C(void *a0) {
    D_801C44C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183598(void *a0) {
    D_801C44D4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801835D4(void) {
}

void func_801835DC(s32 param_1) {
    s32 speed;
    s32 step1;
    s32 step3;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        speed = rand();
        speed &= 0x3fff;
        speed += 0x7800;
        if ((rand() & 1) == 0) {
            speed = -speed;
        }
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = speed;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = 0;
        break;
    case 1:
        step1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + step1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = step1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x3f) + 0x40;
        break;
    case 2:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = -((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        break;
    case 3:
        step3 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + step3;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = step3;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0xff) + 0x40;
        break;
    }
}

void func_80183788(void *a0) {
    D_801C44E4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_801837C4(void)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *p = &guess_g_PlayerActor;
    s32 sxy, pv, flag;
    s16 x;
    s32 pan;
    s32 dist;
    s32 vol;

    if (!(guess_g_FrameCounter & 1)) {
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&guess_g_CameraWsMatrix);
        if (RotTransPers((s32)&D_801C44EC, (s32)&sxy, &pv, &flag) <= 0 || flag < 0) {
            guess_RequestSound(4, 0x7E6);
        } else {
            x = *(u16 *)&sxy + 0xA0;
            *(s16 *)&sxy = x;
            if (x < 0) {
                x = 0;
                *(s16 *)&sxy = x;
            } else if (x >= 0x141) {
                x = 0x140;
                *(s16 *)&sxy = x;
            }
            x = *(s16 *)&sxy;
            pan = (x * 15) / 320;
            dist = ((s32 (*)(s32, s32))func_80013450)((s32)(p + 1), (s32)&D_801C44EC);
            if (dist >= 0x240) {
                dist = 0x23F;
            }
            {
                s32 panpart;
                vol = ((0x23F - dist) * 127) / 576;
                panpart = ((pan << 8) & 0xF00) | 0x3000;
                guess_RequestSound(0x7E6, panpart | (vol & 0x7F));
            }
        }
    }
}

void func_80183920(void) {
    D_801C9238 = &D_801C4180;
    func_80182DB4(0x474, 0x4B0);
}

void func_80183954(void) {
    D_801C9238 = &D_801C41B8;
    func_80182DB4(0x474, 0x4EC);
}

void func_80183988(void) {
    D_801C9238 = &D_801C41F0;
    func_80182DB4(0x474, 0x4B0);
}

void func_801839BC(void) {
    D_801C9238 = &D_801C4218;
    func_80182DB4(0x474, 0x4B0);
}

void func_801839F0(void) {
    D_801C9238 = &D_801C4250;
    func_80182DB4(0x474, 0x528);
}

extern s32 func_80182DB4_call(s32 arg0, s32 arg1) __asm__("func_80182DB4");

s32 func_80183A24(void) {
    s32 r;

    D_801C9238 = &D_801C4288;
    r = func_80182DB4_call(0x168, 0x1A4);
    if (r == -1) {
        r = func_80182DB4_call(0x474, 0x4EC);
    }
    if ((u32)(guess_GetStoryProgress() - 0xC8) < 0xDC) {
        return -1;
    }
    return r;
}

void func_80183A98(void) {
    D_801C9238 = &D_801C42C8;
    func_80182DB4(0x474, 0x1A4);
}

s32 func_80183ACC(void) {

    s32 v;
    D_801C9238 = (s32)&D_801C4300;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_80182DB4(0x96, 0xF0);
}

void func_80183B18(void) {
    D_801C9238 = &D_801C4320;
    func_80182DB4(0x12C, 0x1A4);
}

void func_80183B4C(void) {
    D_801C9238 = &D_801C4370;
    func_80182DB4(0x474, 0x4B0);
}

void func_80183B80(void) {
    D_801C9238 = &D_801C43D0;
    func_80182DB4(0x474, 0x4B0);
}

s32 func_80183BB4(void) {

    s32 v;
    D_801C9238 = (s32)&D_801C4400;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_80182DB4(0x474, 0x78);
}

void func_80183C00(void) {
    D_801C9238 = &D_801C4418;
    func_80182DB4(0x564, 0x1A4);
}

#define SHARED_FN func_80183C34
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute

void func_80183C3C(void)
{
    s32 i;

    D_801C923C = (((D_80078EB1 << 4) - D_80078EB1) << 2) + guess_g_ClockMinute;
    for (i = 0; i < 6; i++) {
        *(s32 *)(D_801C90A0[i] + 4) |= 0x80000000;
    }
    for (i = 2; i < 18; i++) {
        func_80182E1C((void *)i);
    }
    func_801837C4();
    if (D_801C9254 != 0) {
        D_801C9254 -= 1;
    }
}


extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    void func_80183CF8(void *a0) {
        s32 v0;
        u16 val;
        v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        guess_InitModelObject(v0, 0);
        guess_SpawnActorNoArg(0x13F, 0);
        guess_SpawnActorNoArg(0x66, 0);
        guess_SpawnActorNoArg(0x65, 0);
        guess_SpawnActorNoArg(0x14C, 0);
        guess_SpawnActorNoArg(0x335, 0);
        guess_SpawnActorNoArg(0x3D9, 0);
        val = ((Unkstruct_801202A0 *)a0)->unk72;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        val |= 0x1000;
        ((Unkstruct_801202A0 *)a0)->unk72 = val;
        func_80182D00();
    }

    void func_80183DA4(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_SetObjectPosAndYaw(a0, (s32)&D_801C4488);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x80;
    }

/*
 * func_80183DE8 -- ov_SC04_018 / ov_SC04_018_jr_80188E1C, 71 ins, family reach x6.
 *
 * STEP 0 sibling: this is a direct extension of the shared-engine-core macro
 * DEFINE_func_80144558() (src/shared/engine_core.h) -- identical prologue
 * through the guess_StartPairSequence call and the three field copies (+8/+0xA/+0xC
 * from param_1+6/+0xA/+0xE), but instead of calling func_8012B200(param_1) at
 * the end, this variant sets a handful of extra fields directly and calls
 * func_8012B0B4 (angle -> velocity split), matching the idiom seen at
 * src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:func_8017F9C4/func_8017FB58 and
 * the DEFINE_func_8012B0B4() macro itself (single u32 result word written
 * through the output pointer).
 */

void func_80183DE8(u8 *arg0)
{

    u8 *param_1;
    s32 raw;
    u32 buf[6];

    do { param_1 = arg0; } while (0);
    {
        s32 s0;   /* $s1 -- scoped: dead after guess_StartPairSequence */
        s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
        if (s0 == 0) {
            guess_FreeActorDuringSpawn(param_1);
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        func_8001CC3C(s0, 0, 0, 0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk20.s = (s32)D_800D387C;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x9C;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x3000;
        CAST_WIDTH(u32, s0, 4) = CAST_WIDTH(u32, s0, 4) | 0x50000000;
        guess_StartPairSequence(s0, (s32)(param_1 + 0xD0), (s32)D_800D3888);
    }
    {
        s32 obj = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    }
    raw = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    CAST_WIDTH(s32, param_1, 0x10) = 0;
    ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF80000;
    CAST_WIDTH(s32, param_1, 0x18) = 0;
    func_8012B0B4((unsigned int *)buf, (raw & 0xFF00) >> 4, (raw & 0xFF) << 6);
    {
        s32 full;
        s32 low;
        full = *(s32 *)buf;
        low = *(s16 *)buf;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk44 = low;
        ((Unkstruct_801202A0 *)param_1)->unk4C = full >> 16;
    }
}

#define SHARED_FN func_80183F04
#include "../shared/ov/cls_290930e82a15.h"
#undef SHARED_FN

#define SHARED_FN func_80183FA0
#include "../shared/ov/cls_b0084cd9524d.h"
#undef SHARED_FN

    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    void func_80183FD4(s32 a0) {
        s32 v0;
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        guess_InitModelObject(v0, (s32)D_801AD2F8);
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
        guess_SetObjectPosAndYaw(a0, (s32)D_801C44BC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }


#define SHARED_FN func_8018404C
#include "../shared/ov/cls_ecf214b6ee8c.h"
#undef SHARED_FN

void func_80184094(s32 a0) {
    s32 v0;
    if ((u32)(guess_GetStoryProgress() - 0x181) < 0x55) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C810(v0, (s32)D_801ACF90);
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000;
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    guess_SetObjectPosAndYaw(a0, (s32)D_801C44CC);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    return;
}


void func_80184138(s32 arg0) {
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801AD490);
    guess_SetObjectPosAndYaw(arg0, (s32)D_801C44DC);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = 0;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = 0;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = 0;
}

void func_801841B0(void *a0) {
    D_801C5F0C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: iv-combine
// @unstuck(P36): none — MATCH (49 ins). gcc folds (v0+0x1800)-0x1000 -> v0+0x800; re-tie barrier on the WORKING reg v0 (NOT a saved local) forces the target chain v0=base+0x1800; s2=copy; v0-=0x1000; s1=v0<<5. NO register pins (pins re-trigger the lhu/lh dual-load CSE collapse and shrink the frame; natural alloc gives s0-s3 + frame 0x38).

void func_801841EC(s32 param_1, s32 param_2)
{
    int s3;
    unsigned short s0;
    int s1;
    s16 v0;
    int iVar3;

    s0 = D_801C5EEC[((Unkstruct_801202A0 *)param_1)->unkFC.s];
    s3 = param_2;
    if (((short *)D_801C5EEC)[((Unkstruct_801202A0 *)param_1)->unkFC.s] == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        s0 = D_801C5EEC[0];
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

void func_801842B0(void *a0) {
    D_801C5F20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_801842EC(int param_1) {
    short uVar1;

    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
    uVar1 = *(unsigned short *)(param_1 + 0x70) & 7;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (uVar1 < 2) ? 0x1e : 0xf;
    if (uVar1 != 0) {
        func_801841EC(param_1, -0x80);
        func_801841EC(param_1, -0x30);
        func_801841EC(param_1, 0x20);
        func_801841EC(param_1, 0x70);
        func_801841EC(param_1, 0xc0);
    }
    if (1 < uVar1) {
        func_801841EC(param_1, -0x58);
        func_801841EC(param_1, -0x8);
        func_801841EC(param_1, 0x48);
        func_801841EC(param_1, 0x98);
        func_801841EC(param_1, 0xe8);
    }
    ((void (*)(int))func_8012AD50)(param_1);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (param_1 naturally lands in $s0 across the call, mirrors sibling func_80184AEC)

void func_801843D4(s32 arg0) {
    if (guess_TickWaitTimer(arg0)) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = (s32)((Unkstruct_801202A0 *)arg0)->unkFE.s;
        func_801841EC(arg0, 0x110);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (expected)

void func_80184414(int param_1)
{
    unsigned short uVar1;
    int iVar2;

    iVar2 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CB00(iVar2, &D_801C5F14, 0x280, 0x100);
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

#define SHARED_FN func_8018449C
#include "../shared/ov/cls_158ee3996c2b.h"
#undef SHARED_FN






