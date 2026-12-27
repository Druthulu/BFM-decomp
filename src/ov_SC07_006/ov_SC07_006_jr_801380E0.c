#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

extern s32 guess_TestGameFlag(s32);
extern void *memcpy(void *, const void *, unsigned int);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_801380E0 (438 ins) — Script-command interpreter, byte-identical body
 * already banked in multiple sibling overlays (e.g. ov_SC03_099). Reused
 * verbatim (§136c/S34 sibling-first). See ov_SC03_099_jr_801380E0.c for the
 * full derivation notes (L-A/L-B/L-C/L-D levers).
 */

/* $v0 at exit: result of guess_CloseTextWindow or result of func_80139B18 or addiu $v0, $zero, 0xD at ov_SC07_006:0x8013812C or addiu $v0, $zero, 0xA at ov_SC07_006:0x80138750; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x6B0, ov_SC07_006 objdump */
s32 func_801380E0(s32 arg0) {
    extern s32 guess_TestGameFlag(s32);

    u16 *p;
    s32 base;
    s32 cont;
    u32 cmd;
    s32 sub;
    s32 pc;
    s32 t;
    s32 f;
    s32 f0;
    s32 q18;
    s32 q19;
    s32 q20;
    u32 idx;
    s16 *snd;

    t = CAST_WIDTH(u8, arg0, 0xC);
    if (t != 0) {
        CAST_WIDTH(u8, arg0, 0xC) = t - 1;
        goto done;
    }

    for (;;) {
        cont = 0;
        snd = &D_8012752E;
        if (CAST_WIDTH(s32, arg0, 8) & 0x400) {
            base = (s32)D_80127530[*(u16 *)(arg0 + 0x4A)];
            p = (u16 *)(arg0 + 0x44);
        } else {
            p = (u16 *)(arg0 + 0x10);
            base = CAST_WIDTH(s32, arg0, 0);
        }
        pc = *p;
        cmd = *(u8 *)(pc + base);
        sub = *(u8 *)(pc + base + 1);

        if (cmd >= 0x20) {
            cont = ((s32 (*)(s32, s32, s32))func_80138DE0)(arg0, cmd, sub);
            if (!(CAST_WIDTH(s32, arg0, 8) & 0x80220)) {
                cont = 0;
            }
        } else if (cmd != 0) {
            switch (cmd) {
            case 10:
                ((void (*)(s32, s32))func_80139220)(arg0, cmd);
                *p += 1;
                CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) & ~0x80000;
                break;

            case 7:
                if (CAST_WIDTH(s32, arg0, 8) & 0x10000) {
                    cont = 1;
                } else {
                    ((struct S8013A0A4 *)arg0)->field_4 = 3;
                }
                *p += 1;
                break;

            case 8:
                ((void (*)(s32, s32))func_801391F0)(arg0, cmd);
                *p += 1;
                break;

            case 1:
                *(u8 *)(arg0 + 0x23) = sub;
                cont = 1;
                *p += 2;
                break;

            case 2:
                *(u8 *)(arg0 + 0x22) = sub;
                CAST_WIDTH(u8, arg0, 0x20) = *(u8 *)(*p + base + 2);
                *p += 3;
                if (((s32 (*)(s32, s32))func_80138C60)(arg0, cmd) == 0) {
                    guess_CloseTextWindow(arg0);
                    return;
                }
                ((struct S8013A0A4 *)arg0)->field_4 = 9;
                if (*(u8 *)(base + *p) == 5) {
                    CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 0x4000;
                    *p += 1;
                }
                break;

            case 22:
                CAST_WIDTH(s32, arg0, 8) = (CAST_WIDTH(s32, arg0, 8) & ~0x20) | 0x4001;
                cont = 1;
                *p += 1;
                break;

            case 5:
                CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 0x4000;
                cont = 1;
                *p += 1;
                break;

            case 4:
                *(u8 *)(arg0 + 0xD) = sub;
                cont = 1;
                *p += 2;
                break;

            case 3:
                if (CAST_WIDTH(s32, arg0, 8) & 0x20000) {
                    cont = 1;
                    *p += 2;
                } else {
                    ((struct S8013A0A4 *)arg0)->field_4 = 0xB;
                    *(u8 *)(arg0 + 0xD) = sub;
                    CAST_WIDTH(s32, arg0, 8) = (CAST_WIDTH(s32, arg0, 8) | 0x8000) & ~0x20;
                }
                break;

            case 6:
                ((struct S8013A0A4 *)arg0)->field_4 = 4;
                *p += 1;
                break;

            case 11:
                if ((*snd != 0) || (CAST_WIDTH(s32, arg0, 8) & 0x20)
                    || (func_800CF864(pc, cmd) == 0)) {
                    cont = 1;
                    *p += 4;
                } else {
                    snd[-1] = *(u8 *)(*p + base + 2) + (*(u8 *)(*p + base + 3) << 8);
                    *p += 4;
                    CAST_WIDTH(s32, arg0, 8) = (CAST_WIDTH(s32, arg0, 8) & ~0x60020) | 0x10000;
                    if (snd[-1] != 0) {
                        func_8001AAD0(sub & 0x7F, snd[-1]);
                        if (sub & 0x80) {
                            CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 0x40000;
                        }
                        if ((*(u8 *)(base + *p) == 2) || (CAST_WIDTH(s32, arg0, 8) & 0x40000)) {
                            cont = 1;
                        } else {
                            ((struct S8013A0A4 *)arg0)->field_4 = 0x10;
                        }
                        if (((s32 (*)(void))func_8001B22C)() == 0) {
                            f = CAST_WIDTH(s32, arg0, 8);
                            if (f & 1) {
                                ((void (*)(s32))func_8001931C)(f);
                            } else {
                                CAST_WIDTH(s32, arg0, 8) = (f & ~0x10000) | 0x20020;
                                ((void (*)(s32))func_80139788)(f);
                            }
                            ((struct S8013A0A4 *)arg0)->field_4 = 2;
                        }
                    } else {
                        cont = 1;
                    }
                }
                break;

            case 12:
                ((struct S8013A0A4 *)arg0)->field_4 = 6;
                *(u8 *)(arg0 + 0x21) = 2;
                *p += 1;
                CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 0x4300;
                break;

            case 13:
                ((struct S8013A0A4 *)arg0)->field_4 = 6;
                *(u8 *)(arg0 + 0x21) = 3;
                *p += 1;
                CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 0x4300;
                break;

            case 9:
                ((void (*)(s32, s32))func_80138D58)(arg0, sub);
                cont = 1;
                *p += 2;
                break;

            case 14:
                ((struct S8013A0A4 *)arg0)->field_4 = 8;
                CAST_WIDTH(u16, arg0, 0x44) = 0;
                ((void (*)(s32, s32))func_80138AB4)(arg0, cmd);
                *p += 1;
                break;

            case 15:
                CAST_WIDTH(u16, arg0, 0x44) = 0;
                CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 0x400;
                cont = 1;
                *p += 1;
                break;

            case 16:
                guess_SetGameFlag(sub | (*(u8 *)(*p + base + 2) << 8), 1);
                cont = 1;
                *p += 3;
                break;

            case 17:
                guess_SetGameFlag(sub | (*(u8 *)(*p + base + 2) << 8), 0);
                cont = 1;
                *p += 3;
                break;

            case 18:
                if (((u8(*)(s32, s32))guess_TestGameFlag)(sub | (*(u8 *)(*p + base + 2) << 8), cmd)) {
                    q18 = *p;
                    *p = *(u8 *)(q18 + base + 3) + (q18 + 4);
                } else {
                    *p = *p + 4;
                }
                cont = 1;
                break;

            case 19:
                if (!((u8(*)(s32, s32))guess_TestGameFlag)(sub | (*(u8 *)(*p + base + 2) << 8), cmd)) {
                    q19 = *p;
                    *p = *(u8 *)(q19 + base + 3) + (q19 + 4);
                } else {
                    *p = *p + 4;
                }
                cont = 1;
                break;

            case 20:
                if (!(CAST_WIDTH(s32, arg0, 8) & 0x20000)) {
                    q20 = *p + base;
                    ((struct S8013A0A4 *)arg0)->unkE = *(u8 *)(q20 + 1) + (*(u8 *)(q20 + 2) << 8);
                }
                cont = 1;
                *p += 3;
                break;

            case 21:
                if (((struct S8013A0A4 *)arg0)->unkE != 0) {
                    ((struct S8013A0A4 *)arg0)->field_4 = 0xF;
                } else {
                    cont = 1;
                }
                *p += 1;
                break;

            case 23:
                CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 2;
                cont = 1;
                *p += 1;
                break;

            case 24:
                CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, arg0, 8) | 0x80000;
                cont = 1;
                *p += 1;
                break;

            case 25:
                *p += 1;
                if ((CAST_WIDTH(s32, arg0, 8) & 0x10000) && (D_8012752C != 0)) {
                    ((struct S8013A0A4 *)arg0)->field_4 = 0x10;
                } else {
                    cont = 1;
                }
                break;

            default:
                *p = pc + 1;
                cont = 1;
                break;
            }
        } else {
            f0 = CAST_WIDTH(s32, arg0, 8);
            if (f0 & 0x400) {
                idx = *(u16 *)(arg0 + 0x4A);
                CAST_WIDTH(s32, arg0, 8) = f0 & ~0x400;
                if (idx < 3) {
                    *(u16 *)(arg0 + 0x4A) = idx + 1;
                }
            } else if (f0 & 0x2000) {
                ((struct S8013A0A4 *)arg0)->field_4 = 0xD;
                return;
            } else {
                ((struct S8013A0A4 *)arg0)->field_4 = 0xA;
                return;
            }
        }

        if (cont == 0) {
            break;
        }
    }

    if (CAST_WIDTH(u8, arg0, 0xC) == 0) {
        CAST_WIDTH(u8, arg0, 0xC) = *(u8 *)(arg0 + 0xD);
    }
done:
    func_80139A8C(arg0);
    func_80139B18(arg0);
}


/* de-macroized: per-overlay-local decl for func_80138DE0 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_801387B8.h"

#include "../shared/ov/func_80138948.h"


#include "../shared/ov/func_8013895C.h"


/* de-macroized: per-overlay-local decl for func_80138DE0 (byte-true sig); do NOT re-macroize */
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

    arg0->unk24.v = D_8018A9DC[idx];

    func_80139BE0(arg0);
    func_80139C7C((u8 *)arg0);
    return func_8013A8FC(arg0);
}


#include "../shared/ov/func_80138D58.h"


#include "../shared/ov/func_80138DB8.h"


// @class: struct
// @unstuck(P36): none — MATCH
/* func_80138DE0 — advance the text cursor by 1 or 2 after emitting a glyph.
 *
 * Key levers (both required; the body itself is a plain if/else-if):
 *  - guess_g_GlyphUploadsLeft MUST be declared as an ARRAY (`extern s32 guess_g_GlyphUploadsLeft[];`) and accessed as
 *    guess_g_GlyphUploadsLeft[0].  As a scalar, gcc emits the assembler-macro form twice in the tail
 *    (lui+lw %lo / lui+sw %lo via $at, 8 insns); as an array the address is materialised once
 *    (la $v1 = lui+addiu) and the lw/sw use 0($v1), which is what the target does and is one
 *    instruction shorter.  This is the §40b indexed-global idiom, and it is also the form the
 *    shared engine-core macro DEFINE_func_80138ED0() already uses for this same symbol.
 *  - arg1 is a byte param (u8): each use re-emits `andi ...,0xFF` (§I2), which is why the
 *    0x20-subtraction path recomputes the mask instead of reusing $v1.
 *  - The 2nd argument of func_80138ED0 is u32, so the (u16) cast supplies the `andi 0xFFFF`.
 *  - The `if (arg2 != 0) return 0;` tail check is redundant on the two call paths; gcc's
 *    thread_jumps folds them straight to the return-0 tails (.L80138EB8 / .L80138EBC), and the
 *    `*p = ...` store is cross-jumped between the +2 and +1 arms.
 */
#include "common.h"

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
    off = ((s32)((Unkstruct_801397B0_6 *)e)->unk20 - 1) << 2;
    b164 = off + b164;

    ((Unkstruct_801397B0_5 *)buf)->unk0 = 0;

    t2 = ((DVECTOR *)b164)->vy;
    t0 = ((DVECTOR *)b164)->vx;
    hi = (t2 & 0x100) >> 4;
    lo = ((t0 & 0x3C0) >> 6) | 0x20;
    ((Unkstruct_801397B0_5 *)buf)->unkC = hi | lo | ((t2 & 0x200) << 2);

    b1A8 = (u8 *)&engData_8017F294 + off;
    do {
        ((Unkstruct_801397B0_5 *)buf)->unk10 = ((DVECTOR *)b1A8)->vx;
        ((Unkstruct_801397B0_5 *)buf)->unk12 = ((DVECTOR *)b1A8)->vy;
        ((Unkstruct_801397B0_5 *)buf)->unk16 = 0x80;
        ((Unkstruct_801397B0_5 *)buf)->unk15 = 0x80;
        ((Unkstruct_801397B0_5 *)buf)->unk14 = 0x80;
        ((Unkstruct_801397B0_5 *)buf)->unk6 = ((Unkstruct_801397B0_6 *)e)->unk32;
        ((Unkstruct_801397B0_5 *)buf)->unk8 = 0x20;
        ((Unkstruct_801397B0_5 *)buf)->unkA = 0x28;
    } while (0);

    uu = (CAST_SIGN(u16, b164, 0) & 0x3F) << 2;
    ((Unkstruct_801397B0_5 *)buf)->unkE = uu;
    vv = CAST_SIGN(u16, b164, 2);
    ((Unkstruct_801397B0_5 *)buf)->unkF = vv;

    if (((Unkstruct_801397B0_6 *)e)->unk22 & 8) {
        ((Unkstruct_801397B0_5 *)buf)->unk4 =
            ((Unkstruct_801397B0_6 *)e)->unk30.u + ((Unkstruct_801397B0_6 *)e)->unk34.u + 0x28;
        sc = -((Unkstruct_801397B0_6 *)e)->unk28.u;
    } else {
        ((Unkstruct_801397B0_5 *)buf)->unk4 = ((Unkstruct_801397B0_6 *)e)->unk30.u - 0x28;
        sc = ((Unkstruct_801397B0_6 *)e)->unk28.u;
    }
    ((Unkstruct_801397B0_5 *)buf)->unk1C = sc;
    ((Unkstruct_801397B0_5 *)buf)->unk1E = ((Unkstruct_801397B0_6 *)e)->unk2A.u;
    ((Unkstruct_801397B0_5 *)buf)->unk1A = 0;
    ((Unkstruct_801397B0_5 *)buf)->unk18 = 0;
    ((Unkstruct_801397B0_5 *)buf)->unk20 = 0;

    GsSortSprite(buf, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20],
                 ((Unkstruct_801397B0_6 *)e)->unk1A);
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
                v = D_8018A9D8[((unsigned char)t) >> 5];
            } else {
                v = D_8018A9D8[0];
            }
        } else {
            v = D_8018A9D8[0];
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


/* GTE VARIANT `gte_rtv0tr_m`: memory beyond Sony's `gte_rtv0tr` — a scheduling steer, its uses are marked (P36 T5) */

void func_8013AD38(DVECTOR *flag, s32 a1, DVECTOR *out2, s8 *out3) {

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
        ((Pair *)out2)[i].vx = res[0];
        ((Pair *)out2)[i].vy = res[1];
        if (flag->vx < 0) out3[2 * i]     = -tbl[2 * i];     else out3[2 * i]     = tbl[2 * i];
        if (flag->vy < 0) out3[2 * i + 1] = -tbl[2 * i + 1]; else out3[2 * i + 1] = tbl[2 * i + 1];
    }
    ((Pair *)out2)[i] = ((Pair *)out2)[0];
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
        ((Unkstruct_8013B274_3 *)L)->unk0 = 0;
    } else {
        quot = ((s32)sa << 12) / a2->vx;
        ang = (s16)quot;
        if (!(engData_8017F352 < ang)) goto outer_else;
        if (!(ang < engData_8017F358)) goto inner_else;
        if (ang < engData_8017F354) { ((Unkstruct_8013B274_3 *)L)->unk0 = engData_8017F354; goto done; }
        if (engData_8017F356 < ang) { ((Unkstruct_8013B274_3 *)L)->unk0 = engData_8017F356; goto done; }
        ((Unkstruct_8013B274_3 *)L)->unk0 = quot;
        goto done;
    outer_else:
        if (ang < engData_8017F350) { ((Unkstruct_8013B274_3 *)L)->unk0 = engData_8017F350; goto done; }
        ((Unkstruct_8013B274_3 *)L)->unk0 = quot;
        goto done;
    inner_else:
        if (engData_8017F35A < ang) { ((Unkstruct_8013B274_3 *)L)->unk0 = engData_8017F35A; goto done; }
        ((Unkstruct_8013B274_3 *)L)->unk0 = quot;
    done: ;
    }
    ((Unkstruct_8013B274_3 *)L)->unk2 = D_800D45F6;

    gte_ldv0(L); gte_rtv0tr();
    gte_stlvnl((u8 *)L + 8);

    if (a2->vy > 0)
        ((Unkstruct_8013B274_3 *)L)->unkC -= 1;
    else
        ((Unkstruct_8013B274_3 *)L)->unkC += 2;

    ((Unkstruct_8013B274_3 *)L)->unk0 = 9;
    ((Unkstruct_8013B274_3 *)L)->unk2 = 9;
    gte_ldv0(L); gte_rtv0();
    gte_stlvnl((u8 *)L + 0x18);

    *(s16 *)(p + 8) = ((Unkstruct_8013B274_3 *)L)->unk8;
    *(s16 *)(p + 0xA) = ((Unkstruct_8013B274_3 *)L)->unkC;
    *(s16 *)(p + 0x10) = *(s32 *)((u8 *)L + 8) + ((Unkstruct_8013B274_3 *)L)->unk18;
    *(s16 *)(p + 0x12) = *(s32 *)((u8 *)L + 0xC);
    *(s16 *)(p + 0x18) = *(volatile s32 *)((u8 *)L + 8);
    *(s16 *)(p + 0x1A) = *(volatile s32 *)((u8 *)L + 0xC) + ((Unkstruct_8013B274_3 *)L)->unk1C;
    *(s16 *)(p + 0x20) = *(volatile s32 *)((u8 *)L + 8) + *(s32 *)((u8 *)L + 0x18);
    *(s16 *)(p + 0x22) = *(volatile s32 *)((u8 *)L + 0xC) + *(s32 *)((u8 *)L + 0x1C);

    ((P_TAG *)p)->addr = a0->addr;
    a0->addr = (u32)p;
}

