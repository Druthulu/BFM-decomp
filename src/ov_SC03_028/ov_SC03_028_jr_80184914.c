#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 D_801EC44C;
extern s32 D_801EC44C;

void func_80184914(void *a0) {
    u32 v;

    switch (CAST_SIGN(s32, (s32)a0, 0xF8)) {
    case 1:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val ^= 1;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE0 ^= 1;
        break;
    case 3:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE4 ^= 1;
        break;
    case 4:
        v = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE8 ^ 1;
        goto st_e8;
    case 5:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 1;
        break;
    case 6:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 2;
        break;
    case 7:
        v = 6;
        goto multi;
    case 8:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 0x28;
        break;
    case 9:
        func_800D0C48(1);
        ((Unkstruct_801202A0 *)a0)->unkF8.val = 0;
        goto tail;
    case 10:
        v = 7;
        goto multi;
    case 11:
        v = 8;
    multi:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = v;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE0 = v;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE4 = v;
    st_e8:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE8 = v;
        break;
    }
    ((Unkstruct_801202A0 *)a0)->unkF8.val = 0;
tail:
    if (func_801789AC(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 - 1;
    }
}

void func_80184A40(void *a0) {
    s32 mask;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_028_80184A40.unk100 == 0) {
        mask = func_8014CB2C() & 0x7FFFFFFF;
        if (mask == 2) {
            u16 state = ((Unkstruct_801202A0 *)a0)->unk2;
            if ((u32)(state - 3) >= 2) {
                ((Unkstruct_801202A0 *)a0)->unk34 = state;
                ((Unkstruct_801202A0 *)a0)->unk2 = 3;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = mask;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE0 = mask;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE4 = mask;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE8 = mask;
            }
        } else {
            if (*(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 2) == 0x1D) {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 1;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE0 = 1;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE4 = 1;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE8 = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE0 = 0;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE4 = 0;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80184A40.unkE8 = 0;
            }
        }
    }

    D_80190460[((Unkstruct_801202A0 *)a0)->unk2](a0);
}


#include "common.h"

void func_80184B28(void *a0) {
    void *v1;
    s32 v0;
    s16 t;

    v1 = CAST_SIGN(void *, (s32)a0, 0x64);
    if (*(s16 *)(*(s32 *)((s32)v1 + 0x20) + 0x1A) < 0x1801) {
        if (*(s16 *)((s32)v1 + 0xFC) > 0) {
            guess_SpawnActorNoArg(0xC4, (s32)a0);
            v1 = CAST_SIGN(void *, (s32)a0, 0x64);
            *(u16 *)((s32)v1 + 0xFC) = *(u16 *)((s32)v1 + 0xFC) - 1;
        } else {
            *(s16 *)((s32)v1 + 0xFC) = 0;
            guess_FreeActor(a0);
        }
    } else {
        CAST_ALIAS(u16, (s32)a0, 0x6) = *(u16 *)((s32)v1 + 0x6);
        t = *(s16 *)&guess_g_PlayerPosZ;
        if (t >= 0x3C1) {
            t = (t - 0x3C0) << 1;
            v0 = rcos(t);
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u - (v0 >> 9);
            v0 = rsin(t);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.u - (v0 >> 9);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u - 8;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.u;
        }
    }
}

#define SHARED_FN func_80184C54
#define SHARED_SLOT D_801904A0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


/*
 * func_80184C90 — proximity/collision trigger (ov_SC03_028_jr_80184914, 92 ins).
 *
 * Checks the entity against the global actor D_801EC44C in a 6-way AABB ladder
 * (Y: -0x60..+0x10, X and Z: +/-0x80); on a hit it ORs bit 0 into the actor's
 * +0x5C flags, stamps 0x1D into +0x5E, latches the entity's own X/Y/Z into
 * +0x7C/+0x7E/+0x80, decrements D_801EC448 and calls func_8016AA50(a0, 0xA).
 * Then, if the trigger fired OR func_8012CBCC/func_8012D624 says so, it swaps the
 * anim pointer at [a0->0x20]+0x20 to D_801904C4, retargets via guess_StartActorSequence and
 * fires SFX 0x598.
 *
 * PRELUDE — the byte-proven SAME-TU near-twins func_80185158 (:3306) and
 * func_80185344 (:3388) in this very file.  They supply the whole collision idiom
 * verbatim and it transfers unchanged:
 *   - `p = (u8 *)D_801EC44C;` reads the *volatile* global ONCE into a local, so the
 *     six compares CSE onto one `lw`; the final `*(u16 *)(D_801EC44C + 0x5E) = wval`
 *     names the global DIRECTLY, and that second volatile read is what emits the
 *     lui/lw reload at 0x80184D30 after the `sh` store.
 *   - `register s32 wval __asm__("$6")` pins the 0x1D stamp into $a2, which is what
 *     hoists `addiu $a2,$zero,0x1D` to insn 5, above the `sw $ra` (§17 register pin).
 *   - the `flag = 0; goto check;` ladder (no `hit = 0` initialiser!) is what puts the
 *     `addu $s1,$zero,$zero` in a DELAY SLOT and duplicated at .L80184D40 — an early
 *     `flag = 0;` before the `if` costs one instruction and shifts the whole body.
 *
 * THE ONE DEVIATION FROM THE TWINS (the only thing that was not free — the warm
 * start and the literal twin transcription both stalled here, 7 mismatches at
 * idx 27-33):
 *   The twins write the LAST pair as `flag = *(s16 *)(a0 + 0xE); if (flag < ...)`,
 *   reusing the flag pseudo as the compare temp.  This target does NOT: it wants the
 *   Z pair in the same throwaway $a0/$v1 registers as the X and Y pairs, and it wants
 *   the Z-low branch redirected to .L80184D44 (past the `flag = 0` block) rather than
 *   to .L80184D40.  Both facts have ONE cause: reorg.c's `redundant_insn` will skip a
 *   branch-target insn that is already provably executed — the `addu $s1,$zero,$zero`
 *   sitting unconditionally in the delay slot at 0x80184CD4 — and retarget the branch
 *   past it, but ONLY while nothing in between writes $s1.  Assigning `flag = a0->E`
 *   writes $s1, kills the redundancy, and drags the branch back to .L80184D40.
 *   => Write EVERY rung of a flag ladder in the symmetric `if (X >= Y) { flag = 0;
 *      goto check; }` form and keep the flag pseudo untouched until `flag = 1`.
 *      The twin's temp-reuse spelling is a per-function accident, not the idiom.
 *
 * match_one: MATCH (92 ins).  All 92 words compared raw against the .s: identical
 * outside the relocated fields; every %hi/%lo and jal verified against the target's
 * own relocation lines (law 1c), and the masked internal `j` (§195-D) lands on
 * 0xB4 == .L80184D44.
 */

extern volatile s32 D_801EC44C;

void func_80184C90(s32 a0)
{
    s32 flag;
    s32 tmp;
    s32 t;
    u16 x, y, z;
    s32 wval;
    u8 *p;

    p = (u8 *)D_801EC44C;
    wval = 0x1D;
    if (p != 0) {
        if (CAST_SIGN(s16, a0, 0xA) > CAST_SIGN(s16, p, 0xA) - 0x60) {
            if (CAST_SIGN(s16, a0, 0xA) >= CAST_SIGN(s16, p, 0xA) + 0x10) { flag = 0; goto check; }
            if (CAST_SIGN(s16, a0, 6) < CAST_SIGN(s16, p, 6) + 0x80) {
                if (CAST_SIGN(s16, a0, 6) <= CAST_SIGN(s16, p, 6) - 0x80) { flag = 0; goto check; }
                if (CAST_SIGN(s16, a0, 0xE) >= CAST_SIGN(s16, p, 0xE) + 0x80) { flag = 0; goto check; }
                tmp = (CAST_SIGN(s16, p, 0xE) - 0x80 < CAST_SIGN(s16, a0, 0xE));
                flag = 1;
                if (tmp) {
                    CAST_ALIAS(u16, p, 0x5C) |= 1;
                    CAST_WIDTH(u16, D_801EC44C, 0x5E) = wval;
                    goto check;
                }
            }
        }
    }
    flag = 0;
check:
    if (flag) {
        t = D_801EC448;
        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        D_801EC448 = t - 1;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7C = x;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7E = y;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk80 = z;
        func_8016AA50(a0, 0xA);
    }
    if ((((s32 (*)(s32))func_8012CBCC)(a0) != 0) || (flag != 0) ||
        (func_8012D624(a0, 0x30, 0xA) != 0)) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)D_801904C4;
        guess_StartActorSequence(a0, D_8019053C);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xA;
        guess_RequestSound(0x598, 0);
    }
}

#define SHARED_FN func_80184E00
#define SHARED_SLOT D_80190594
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80184E3C(s32 param_1)
{
    if ((*(unsigned short *)(param_1 + 0x5c) & 1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        D_801905BC[*(unsigned short *)(param_1 + 2)]();
    }
}


#include "common.h"

/* ---- decls copied verbatim from src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c (destination TU) ---- */
extern void RotTransSV(void *a0, void *a1, void *a2);

/* Same GTE control-register-load macros already used verbatim in this TU (func_80183E04, MATCH
 * 102 ins) -- reused here for identical byte shape rather than re-deriving raw ctc2 asm. */

void func_80184E9C(s32 a0, s32 a1, s32 a2)
{
    s32 result;
    s32 m;

    result = func_8012E544(0xCB);
    if (result != 0) {
        if ((((Unkstruct_801202A0 *)result)->unk5C.h.unk5C != 0) && ((((Unkstruct_801202A0 *)result)->unk5C.h.unk5C & 1) == 0)) {
            s32 sp10[2];
            s32 sp18[2];
            s32 sp20[2];

            m = ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34;
            gte_SetRotMatrix(m);
            gte_SetTransMatrix(m);

            RotTransSV(a1, sp10, sp20);
            RotTransSV(a2, sp18, sp20);

            if (func_80135888(((Unkstruct_801202A0 *)result)->unk20.p, ((Unkstruct_801202A0 *)result)->unk58, (s32)sp10, (s32)sp18) != 0) {
                CAST_WIDTH(u16, result, 0x5E) = 0x1D;
                ((Unkstruct_801202A0 *)result)->unk5C.h.unk5C = ((Unkstruct_801202A0 *)result)->unk5C.h.unk5C | 1;
            }
        }
    }
}


#define SHARED_FN func_80184FAC
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

void func_80184FB4(a0)
void *a0;
{
    s32 s0;
    s32 v0;
    s32 v1;

    s0 = (s32)a0;
    v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk62;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0 = (v0 + 0x800) & 0xFFF;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = v0;
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(v0 + 0x14) = 0;
    *(u16 *)(v0 + 0x10) = 0;
    guess_UpdateActorModelMatrix(s0);
    guess_ClearVelocityAndSetGravity(s0);
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0;
    guess_SetLocalVelocity(s0, (s32)D_801905CC);
    ((Unkstruct_801202A0 *)s0)->unkC1 = 0;
    ((Unkstruct_801202A0 *)s0)->unk2 = 5;
}

void func_80185028(void *a0) {
    void *p1;
    void *p2;
    s32 v0;

    p1 = CAST_SIGN(void *, (s32)a0, 0x20);
    ((Unkstruct_8001C9D0 *)p1)->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk62 + 0x800) & 0xFFF;
    p2 = CAST_SIGN(void *, (s32)a0, 0x20);
    CAST_WIDTH(u16, p2, 0x14) = 0;
    ((Unkstruct_8001C9D0 *)p2)->head.unk10.w.unk10.u = 0;
    guess_UpdateActorModelMatrix((s32)a0);
    guess_ClearVelocityAndSetGravity((s32)a0);
    guess_SetLocalVelocity((s32)a0, (s32)&D_801905D8);
    v0 = 5;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
    ((Unkstruct_801202A0 *)a0)->unk2 = v0;
}


#include "common.h"

void func_8018509C(void *arg0) {
    s32 i;
    s16 val;

    for (i = 0; i < 8; i++) {
        guess_SpawnActor(0xCC, i * 0x200, (s32)arg0);
    }

    if (CAST_SIGN(u16, (s32)arg0, 2) < 2) {
        ((Unkstruct_801202A0 *)arg0)->unk64->unkFC.h = 0;
        val = ((Unkstruct_801202A0 *)arg0)->unk64->unk10.i.hi.s;
        if (val < 0) {
            if (val != -4) {
                ((Unkstruct_801202A0 *)arg0)->unk64->unk10.i.hi.s = -4;
            }
        } else {
            if (val != 4) {
                ((Unkstruct_801202A0 *)arg0)->unk64->unk10.i.hi.s = 4;
            }
        }
    }

    guess_FreeActor((void *)arg0);
    guess_RequestSound(0x62A, 0);
}


#include "common.h"

extern s32 D_801EC44C;

void func_80185158(s32 a0)
{
    s32 flag;
    s32 tmp;
    s32 t;
    u16 x, y, z;
    s32 wval;
    u8 *p;

    if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
        func_8013C9C4(D_8018C158);
        ((void (*)(s32, s32))func_80180B44)(a0, 2);
        if (CAST_SIGN(s16, a0, 0xA) < -0x10) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
            ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_80190600 | 0x40000000 | 0x20000000;
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80190610;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xCA00;
            ((Unkstruct_801202A0 *)a0)->unk2 = 4;
            ((Unkstruct_801202A0 *)a0)->unkB4 = 0;
            ((Unkstruct_801202A0 *)a0)->unk75 = 0;
            ((Unkstruct_801202A0 *)a0)->unk78 = (s32)D_80190638;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
            guess_RequestSound(0x62B, 0);
        }
    }

    func_8012D624(a0, 0x30, 0xA);

    p = (u8 *)D_801EC44C;
    wval = 0x1F;
    if (p != 0) {
        if (CAST_SIGN(s16, a0, 0xA) > CAST_SIGN(s16, p, 0xA) - 0x60) {
            if (CAST_SIGN(s16, a0, 0xA) >= CAST_SIGN(s16, p, 0xA) + 0x10) { flag = 0; goto check; }
            if (CAST_SIGN(s16, a0, 6) < CAST_SIGN(s16, p, 6) + 0x80) {
                if (CAST_SIGN(s16, a0, 6) <= CAST_SIGN(s16, p, 6) - 0x80) { flag = 0; goto check; }
                flag = CAST_SIGN(s16, a0, 0xE);
                if (flag < CAST_SIGN(s16, p, 0xE) + 0x80) {
                    tmp = (CAST_SIGN(s16, p, 0xE) - 0x80 < flag);
                    flag = 1;
                    if (tmp) {
                        CAST_ALIAS(u16, p, 0x5C) |= 1;
                        CAST_WIDTH(u16, D_801EC44C, 0x5E) = wval;
                        goto check;
                    }
                }
            }
        }
    }
    flag = 0;
check:
    if (flag) {
        guess_RequestSound(0x62B, 0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        t = D_801EC448;
        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        D_801EC448 = t - 0xA;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7C = x;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7E = y;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk80 = z;
        func_8016AA50(a0, 100);
        ((void (*)(s32, s32))func_80180B44)(a0, 2);
    }
}

extern s32 D_801EC44C;

void func_80185344(s32 a0)
{
    s32 flag;
    s32 tmp;
    s32 t;
    u16 x, y, z;
    s32 wval;
    s32 uVar2;
    s32 i;
    u8 *p;

    uVar2 = ((s32 (*)(s32))func_8012CBCC)(a0);
    if ((uVar2 & 0x2000) != 0) {
        func_8013C9C4(D_8018C158);
        ((void (*)(s32, s32))func_80180B44)(a0, 2);
        i = 0;
        do {
            guess_SpawnActor(0xCC, i * 0x200, a0);
            i = i + 1;
        } while (i < 8);
        guess_FreeActor((void *)a0);
        guess_RequestSound(0x62A, 0);
        return;
    }

    p = (u8 *)D_801EC44C;
    wval = 0x20;
    if (p != 0) {
        if (CAST_SIGN(s16, a0, 0xA) > CAST_SIGN(s16, p, 0xA) - 0x60) {
            if (CAST_SIGN(s16, a0, 0xA) >= CAST_SIGN(s16, p, 0xA) + 0x10) { flag = 0; goto check; }
            if (CAST_SIGN(s16, a0, 6) < CAST_SIGN(s16, p, 6) + 0x80) {
                if (CAST_SIGN(s16, a0, 6) <= CAST_SIGN(s16, p, 6) - 0x80) { flag = 0; goto check; }
                flag = CAST_SIGN(s16, a0, 0xE);
                if (flag < CAST_SIGN(s16, p, 0xE) + 0x80) {
                    tmp = (CAST_SIGN(s16, p, 0xE) - 0x80 < flag);
                    flag = 1;
                    if (tmp) {
                        CAST_ALIAS(u16, p, 0x5C) |= 1;
                        CAST_WIDTH(u16, D_801EC44C, 0x5E) = wval;
                        goto check;
                    }
                }
            }
        }
    }
    flag = 0;
check:
    if (flag) {
        guess_RequestSound(0x62B, 0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        t = D_801EC448;
        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        D_801EC448 = t - 4;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7C = x;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk7E = y;
        ((Unkstruct_801202A0 *)a0)->unk7C.w.unk80 = z;
        func_8016AA50(a0, 0x28);
        ((void (*)(s32, s32))func_80180B44)(a0, 2);
    }
}

#define SHARED_FN func_801854D8
#define SHARED_SLOT D_8019066C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80185514
#define SHARED_SLOT D_801906C8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80185550
#define SHARED_SLOT D_80190724
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018558C(s32 a0) {
    CAST_ALIAS(u16, a0, 0x5C) = 0;
    CAST_WIDTH(u16, a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
    CAST_ALIAS(u16, a0, 2) = CAST_SIGN(u16, a0, 0x10A);
    *(u16 *)(a0 + 0xDE) = D_80078E92 + 0x3C;
    guess_SpawnActor(0xC8, 4, a0);
    guess_SpawnActor(0xC8, 5, a0);
    guess_SpawnActor(0xC8, 6, a0);
    guess_RequestSound(0xBF2, 0);
    guess_RequestSound(0x563, 0);
}

void func_8018561C(s32 arg0) {
    u16 var;

    var = (u16)((Unkstruct_801202A0 *)arg0)->unkFC.h;
    var = var + 1;
    ((Unkstruct_801202A0 *)arg0)->unkFC.h = var;
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord(D_801907B0[(s16)var >> 1]);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0x8000;
    }
}

void func_8018568C(s32 arg0) {
    u16 var;
    s32 ptr;
    s32 val;

    switch (*(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0xDC)) {
    case 0:
        guess_AllocRenderWorkRecord((s32)&D_801CF87C);
        break;
    case 1:
        var = (u16)((Unkstruct_801202A0 *)arg0)->unkFC.h;
        guess_AllocRenderWorkRecord(D_80190760[((s16)var >> 1) % 8]);
        break;
    case 2:
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        break;
    case 3:
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0xC3;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
        break;
    case 4:
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0xCB;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
        break;
    case 5:
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0xC5;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
        break;
    case 6:
        ptr = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        val = *(s16 *)(ptr + 0x18);
        *(s16 *)(ptr + 0x18) = -val;
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 6;
        break;
    case 7:
    case 8:
        *(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0xDC) = 0;
        break;
    }
}

void func_801857AC(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unkFC.h = ((u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 1) & 0xFFF;
    D_801907E4[((Unkstruct_801202A0 *)a0)->unk2]();
}

void func_801857F4(s32 arg0) {
    u16 var;

    var = (u16)((Unkstruct_801202A0 *)arg0)->unkFC.h;
    var = var + 1;
    ((Unkstruct_801202A0 *)arg0)->unkFC.h = var;
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord(D_80190884[(s16)var >> 1]);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0x8000;
    }
}

