#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_017.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern s32 guess_TestGameFlag(s32 arg0);

void func_80185A70(void *a0) {

    void *s2 = a0;
    u8 *p;
    void *s0;
    s32 v0;
    s16 v1;

    p = &guess_g_PlayerRecord;
    v0 = guess_GetStoryProgress();
    v1 = *(s16 *)((s32)s2 + 0x70);
    s0 = D_801B898C[v1];
    v1 -= 8;
    switch (v1) {
    case 1:
        if (p[0x42] == 0) {
            s0 = &D_801B895C;
        }
        break;
    case 0:
        if (p[0x42] == 3) {
            s0 = &D_801B895C;
        }
        break;
    case 4:
        if ((u32)(v0 - 0x12C) < 0x12C) {
            if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
                s0 = &D_801B8974;
            }
        }
        break;
    case 6:
        if (p[0x42] == 6) {
            s0 = &D_801B895C;
        }
        if ((u32)(v0 - 0x64) < 0x1F4) {
            s0 = &D_801B8974;
        }
        if (((s32 (*)(void))func_80184B44)() == 1) {
            s0 = &D_801B8974;
        }
        break;
    case 5:
        if (p[0x42] == 2) {
            s0 = &D_801B895C;
        }
        if (KR_AS(s32, func_80184A00)() == 3) {
            s0 = &D_801B8974;
        }
        if (((s32 (*)(void))func_80184B44)() == 1) {
            s0 = &D_801B8974;
        }
        break;
    }
    ((void (*)(s32, s32))func_80178CBC)((s32)s2, (s32)s0);
}


/*
 * Declaration reconciliation (byte-neutral) — these notes MUST travel with the body.
 *
 * 1. func_80185BEC (the function being defined).  This TU already carries the
 *    canonical declaration
 *        extern s32 func_80185BEC(void);
 *    FIVE times above the splice point (L7450, L7492, L7504, L7534, L7559), and
 *    its banked callers reach it through `((void (*)(s32))func_80185BEC)(x)`
 *    casts.  The real function takes one argument and returns void, so defining
 *    it under its own C name collides:
 *        7740: conflicting types for `func_80185BEC'
 *        7559: previous declaration of `func_80185BEC'
 *    Fix = the §37/§124 asm-label alias: define under the C name aF80185EEC
 *    carrying __asm__("func_80185BEC").  The emitted symbol is unchanged, the
 *    C-level name never meets the canonical declaration, blast radius is zero.
 *
 * 2. func_80185C20 (a callee).  The TU DEFINES it BELOW the splice point
 *    (pre-splice L7740) as
 *        void func_80185C20(void *a0)
 *    so the invented prototype `extern void func_80185C20(s32 a0);` conflicted
 *    with that later definition:
 *        7753: conflicting types for `func_80185C20'
 *        7738: previous declaration of `func_80185C20'
 *    Fix = conform the prototype to the TU's own signature and push the type
 *    disagreement to a cast at the call site.  Casting an s32 to void * emits
 *    no instruction, so this is byte-neutral.
 *
 * match_one.py still reports MATCH (13/13) after both changes.
 */

void aF80185EEC(s32 a0) __asm__("func_80185BEC");

void aF80185EEC(s32 a0) {
    u16 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unkFE.u;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v0 = -v0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187DAC.unkF4 = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk20.s = a0 + 0xEC;
    func_80185C20((void *)a0);
}



void func_80185C20(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 4) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    } else if (((Unkstruct_801202A0 *)a0)->unkCC.val != 1) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    }
}

#define SHARED_FN func_80185C54
#include "../shared/ov/cls_a3be4b9d8ed8.h"
#undef SHARED_FN

#define SHARED_FN func_80185CB8
#include "../shared/ov/cls_1a85f2f150a6.h"
#undef SHARED_FN

#define SHARED_FN func_80185D2C
#include "../shared/ov/cls_c50592996110.h"
#undef SHARED_FN

void func_80185D84(void *a0) {
    D_801B89F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80185DC0(void *a0)
{

    s32 v0;
    u16 v0_2;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.val = v0;

    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObject)(v0, 0);

        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801B89E8 | 0x40000000;
        v0_2 = ((Unkstruct_801202A0 *)a0)->unk2.u;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)a0)->unk2.u = v0_2 + 1;
    }
}




/* func_80185E3C — scan the 96-entry / 0x10C-stride guess_g_ObjectTable actor table for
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

void func_80185E3C(void *a0)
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

s32 func_80185F5C(void *a0) {
    a0 = ((Unkstruct_801202A0 *)a0)->unkCC.p;
    if (a0 == 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0x61) {
        return 0;
    }
    return func_80185FA8(a0);
}



/* func_80185FA8 — scan the 96-entry / 0x10C-stride guess_g_ObjectTable actor table for
 * an entry whose world position, transformed into a0's local frame, falls
 * inside the box (x in [-0xA0,0x80), y in [-0xC0,0x80)).  Returns 1 on the
 * first hit, 0 if none.
 *
 * Two idioms carry this one:
 *
 *  1. ONE source pointer, TWO induction registers.  The target walks $s1 (the
 *     record base, used for the +0 tag load and as the func_801860B4 argument)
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

s32 func_80185FA8(void *a0) {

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
        if (tag != 0 && tag != 0x61 && func_801860B4((s32)p) != 0) {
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





s32 func_801860B4(s32 a0) {

    s16 *p;
    s16 v;
    s32 x;

    p = D_801B8A00;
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

void func_80186110(void) {

    extern s32 D_801ED90C[];
    s32 a0;
    u16 buffer[4];
    s32 val;
    s32 *p;

    guess_RotTransSVWithObjMatrix(a0, (s32)&D_801B8794, (s32)buffer);

    val = buffer[0] | (((s16)buffer[2]) << 16);

    p = D_801ED90C[0];
    p[1] = val;
}

    s32 func_80186150(void) {
        return D_801ECE90;
    }


s32 func_80186160(s32 a0) {

    void *func_ptr;

    D_800B9A15 = 1;
    guess_g_ActiveMenu = 4;
    guess_g_OpenMenuId = 3;
    func_ptr = func_801861AC;
    guess_g_MenuStep = 0;
    D_80115126 = (s16)a0;
    D_8011DB24 = func_ptr;
    return (s32)func_ptr;
}

void func_801861AC(void) {

    u16 i;
    func_80029444();
    func_801754A8();
    i = guess_g_MenuStep;
    D_801B946C[i]();
    func_80141C04();
    guess_g_MenuFrameCounter++;
}


void func_8018621C(void) {
    extern void func_800D24A0(s32 a0);
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

    func_800D24A0(3);
    guess_g_MenuPanel = 0;
    func_80186270();
    guess_g_MenuHelpText = 0;
    D_801ED560 = 0;
    guess_g_MenuStep++;
}

