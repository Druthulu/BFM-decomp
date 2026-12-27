#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_124.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void func_80178BF8(void);      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

/* func_80188544 — ov_SC04_018 / ov_SC04_018_jr_801878E8, 254 ins, jtbl_801E599C (8 entries,
 * minval 7 -> `addiu $a0,$a0,-7` + HImode re-extension, so the switch index type is short).
 *
 * Modelled on the ALREADY-MATCHED structural twin in the same overlay,
 * src/ov_SC04_018/ov_SC04_018_jr_8013FFD8.c:1065 `func_8014032C` — same family:
 *   `result = guess_g_EmptyText;` default, `switch ((short)param_1)`, `((short)param_2)` at every use,
 *   `guess_GetGameVarByte(engData_8017FCBC[...]) & 0xFF` -> `result = engData_8017FD7C[uVar3];`.
 * Case bodies are emitted in SOURCE order, so the source order here is 10,7,8,13,14,11,default
 * (read off the block order after the jr: 80188E70, 80188EB8, 80188F28, 80189004, 80189044,
 * 80189108, 801891E0).
 *
 * Cases 9 and 12 are ABSENT from the source: their jtbl slots (indices 2 and 5) point at the
 * default label 0x801891E0, which is also the out-of-range target of `beqz $v0,.L801891E0`.
 *
 * Three register/shape constraints read off the target:
 *  (a) each `& 0xFF` temp is BLOCK-SCOPED. A single function-scope temp gives one pseudo whose
 *      live range crosses the calls in cases 13/14, so gcc pins it to $s0; the target keeps it in
 *      $v1 / $v0 (dead before the call) and uses $s0 only for the value that IS live across a call.
 *  (b) case 14 uses u8 (QImode) locals. `lbu` into an s32 local is provably <=0xFF, so gcc folds
 *      `(v & 0xFF)` away; the target emits `andi $v1,$a0,0xFF` for the compare and
 *      `andi $s3,$a0,0xFF` for `n + 0x62`, which is the QImode-pseudo widening pattern.
 *      Case 13 has NO such andi, so there the local is s32 — the two cases are deliberately
 *      asymmetric (cookbook §160d). Case 14 also REUSES that one variable for `v + 1`
 *      (`v = v + 1`, not `u8 n = v + 1`): two pseudos gave `addiu $v0,$a0,1; andi $s3,$v0`,
 *      one pseudo gives the target's in-place `addiu $a0,$a0,1; andi $s3,$a0`. That was the
 *      last 2-instruction residual.
 *  (c) in case 11 the arms whose `lui/addiu $s1,%hi/%lo(sym)` sits BEFORE the branch (filling the
 *      `lw` load-delay slot) are assign-then-conditionally-override, not if/else: the address
 *      materialisation has to be in the SAME basic block as the load for the post-reload scheduler
 *      to hoist it. The arm at .L801891B4 keeps its `nop`, so that one is a plain `if`.
 */


s32 func_80188544(s32 param_1, s32 param_2) {
    extern void * D_801DE844[];
    extern s32 * D_801E23CC[];

    /* [T51] scoped in: these must not constrain the rest of the TU (cookbook §103). */

    void *result;

    result = guess_g_EmptyText;
    switch ((short)param_1) {
    case 10:
        if (D_80115126 != 5) {
            result = engData_8017FD7C[D_801E234C[(short)param_2]];
        } else {
            result = D_801BCB1C[(short)param_2];
        }
        break;

    case 7: {
        s32 t = guess_GetGameVarByte(engData_8017FCBC[(short)param_2]) & 0xFF;
        if (t != 0) {
            s32 idx = t * 0xC;
            if (*(s16 *)((u8 *)&D_8010EDEE + idx) != 0 &&
                D_80115126 == *((u8 *)&D_8010EDF2 + idx)) {
                result = func_80189504(((short)param_2 & 3) + 6);
                func_80139A68(*(s16 *)((u8 *)&D_8010EDEE + idx), 0);
            } else {
                result = func_80189504(5);
            }
        }
        break;
    }

    case 8:
        if (guess_g_MenuPanelCursors[0] != 0) {
            s32 t = guess_GetGameVarByte(engData_8017FCBC[(short)param_2]) & 0xFF;
            if (t != 0) {
                s32 idx = t * 0xC;
                if (*(s16 *)((u8 *)&D_8010EDEE + idx) != 0 &&
                    D_80115126 == *((u8 *)&D_8010EDF2 + idx)) {
                    result = func_80189504(((short)param_2 & 3) + 6);
                    func_80139A68(*(s16 *)((u8 *)&D_8010EDEE + idx), 0);
                } else {
                    result = func_80189504(5);
                }
            }
        } else {
            s32 t = guess_GetGameVarByte(engData_8017FCBC[(short)param_2]) & 0xFF;
            if (t != 0) {
                result = engData_8017FD7C[t];
            }
        }
        break;

    case 13: {
        s32 e = D_801E2354[(short)param_2];
        if ((guess_GetGameVarByte(e + 0x62) & 0x80) != 0) {
            result = D_801DE844[e];
        }
        break;
    }

    case 14: {
        u8 v = D_801E2410[(short)param_2];
        if (v != 0xFF) {
            s32 code;
            v = v + 1;
            code = v + 0x62;
            if ((guess_GetGameVarByte(code) & 0xF0) == 0xC0) {
                result = func_80189504(((short)param_2 & 1) | 6);
                func_80139A68((s16)(D_800A6586[v] * 9 / 10), 0);
            } else if ((guess_GetGameVarByte(code) & 0xF0) == 0xE0) {
                result = D_801E3784;
            }
        }
        break;
    }

    case 11:
        if (D_80115126 == 4) {
            if (guess_g_MenuPanelCursors[0] == 0) {
                result = D_801E7540;
                if (D_801E23CC[(short)param_2] == 0) {
                    result = D_801BCB38[(short)param_2];
                }
            } else {
                s32 *p = D_801E23CC[(short)param_2];
                if (p != 0) {
                    result = D_801E75B0;
                    if (p[1] != 0) {
                        result = D_801E7584;
                    }
                } else {
                    result = D_801E756C;
                }
            }
        } else {
            if (D_801E23CC[(short)param_2] != 0) {
                result = D_801E3F58;
            }
        }
        break;

    default:
        result = func_80189504(0);
        break;
    }
    return (s32)result;
}

/* func_8018893C — twin of the byte-matched func_8018BCD4 in ov_SC03_001/ov_SC03_001_jr_8017AE2C.c
 * (family of 4: this fn + ov_SC04_018/func_80189214 + ov_SC04_019/func_80189214 +
 * ov_SC05_017/func_80188F14; all normalize byte-identical to this shape). Only the two
 * overlay-local data symbols differ (D_801BC522/D_801BC536 here vs D_801C11BA/D_801C11CE
 * there). Caller in this TU (func_801880E0) already declares the matching prototype:
 *   extern s32 *func_8018893C(s32 *, void *, s32, void *, s32);
 */

s32 *func_8018893C(out, src, idx, w, col)
    s32 *out;
    void *src;
    s16 idx;
    void *w;
    s32 col;
{
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");                /* TU-visible spelling (file scope) */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u8  guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes

    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables


    /* §37 /s-DEP LATTICE: this store MUST be MEM_IN_STRUCT_P. `out[0] = k` folds `out + 0`
     * away and expands as a NON-/s mem, which keeps the true_dependence edge to the incoming
     * 5th-arg slot and pins `lw $v1,0x38($sp)` after it. The target has the arg load AFTER
     * the out[0] store, i.e. the edge must be DROPPED — sched.c's drop clause needs the store
     * /s + varying and the load non-/s + fixed-address. A COMPONENT_REF at offset 0 supplies
     * the /s. */

    s32 c;
    s16 t;
    u16 *q;
    s32 m;
    volatile u16 *pbh;

    c = D_80115138[idx];

    ((PrimTag *)out)->w = 0x04000000;
    *((u8 *)out + 0xC) = 0x30;
    *((u8 *)out + 0xD) = 0x48;
    *(s16 *)((u8 *)out + 0xE) = 0x4056;
    out[1] = col | 0x64000000;

    if (c < 10) {
        /* §135 idiom 9/T3: the fleet decl returns s16; cast at the CALL so the return feeds
         * `sll $v0,$v0,1` with no `andi`/re-extend. */
        t = ((s32 (*)(s16)) guess_GetMenuPanelCursorIndex)(idx) * 2;
    } else {
        t = (guess_g_MenuPanelCursors[idx * 2] - guess_g_MenuPanelScrollTops[idx]) * 2;
    }

    q = (u16 *)(t * 2 + (s32)src);
    pbh = &aD800B9A02;
    *(s16 *)((u8 *)out + 0x8) = q[0] - 8;
    *(s16 *)((u8 *)out + 0xA) = q[1];
    *(s16 *)((u8 *)out + 0x12) = 8;
    *(s16 *)((u8 *)out + 0x10) = 8;

    /* §36 BITFIELD STORE = THE MASK-ORDER DECOUPLER. The head materializes 0x00FFFFFF
     * (lui+ori) BEFORE 0xFF000000 (lui) while the body ANDs the dest first. `volatile` on the
     * index read is what keeps the SECOND *pbh load alive (a plain read cse-folds and the
     * fn loses 5 ins). */
    ((PTag_8018893C *)out)->b.addr =
        ((PTag_8018893C *)(((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org) + 2))->b.addr;
    ((PTag_8018893C *)(((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org) + 2))->b.addr = (u32)out;

    out += 5;
    if (c < 10) {
        return out;
    }

    m = guess_g_MenuPanel;
    if (m == idx) {
        if ((guess_g_MenuFrameCounter & 8) != 0) {
            s16 j;
            s32 k;
            s16 y;
            s16 eight;
            u16 *pb;
            /* §137/§36: m24 is a 2-insn constant, but the natural allocno order puts j/k ahead
             * of it and rotates $a2/$a3/$t0. Pinning m24 alone restores the whole rotation. */
            register u32 m24 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
            u32 mhi;
            s32 vsum;

            j = 0;
            k = m;
            eight = 8;
            pb = &aD800B9A02;
            m24 = 0xFFFFFF;
            mhi = 0xFF000000;
            /* NOTE: the loop deliberately has NO source pointer of its own. gcc's combine_givs
             * folds every `out + K` reference into ONE address giv based at out+0x12; adding a
             * `u8 *p = (u8*)out + 0x12` biv makes `*(s16*)p` use the biv directly, which
             * survives as a SECOND register (the +1-instruction LENGTH-DRIFT). The giv's base
             * is the LAST such reference in source order — hence the +8 (`vsum`) store sits
             * before the 0x10/0x12 stores here even though the scheduler sinks it back. */
            for (; j < 2; j++) {
                if (j == 0) {
                    if (guess_g_MenuPanelScrollTops[k] == 0) {
                        continue;
                    }
                    *((u8 *)out + 0xD) = 0x30;
                    y = D_801BC522 - 2;
                } else {
                    s32 k2 = k * 2;
                    if (((aMenuPanelSizes_s)[k2] - ((s8 *)guess_g_MenuPanelScrollTops)[k]) < 7) {
                        continue;
                    }
                    *((u8 *)out + 0xD) = 0x38;
                    y = D_801BC536 + 1;
                }
                *(s16 *)((u8 *)out + 0xA) = y;
                __asm__("" ::: "memory");   /* keeps the y store ahead of the 0x64808080 pair */  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-hoist-sink
                *(u32 *)out = 0x04000000;
                *((u8 *)out + 0xC) = 0x78;
                *(u32 *)((u8 *)out + 0x4) = 0x64808080;
                *(s16 *)((u8 *)out + 0xE) = 0x4056;
                vsum = ((Unkstruct_8018893C *)w)->unk8 + ((Unkstruct_8018893C *)w)->unkC - 0xC;
                *(s16 *)((u8 *)out + 0x8) = vsum;
                *(s16 *)((u8 *)out + 0x10) = eight;
                *(s16 *)((u8 *)out + 0x12) = eight;
                *(u32 *)out = ((*(u32 *)out) & mhi) | (LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) & m24);
                {
                    register u32 *op __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
                    op = ((u32 *)aFrontOrderingTables[*pb].unk4.v0.org);
                    op[2] = (op[2] & mhi) | (((u32)out) & m24);
                }
                out += 5;
            }
        }
    }
    return out;
}

extern int func_800D0F8C(int a0);
#define REC_S16(base, idx) (*(s16 *)((u8 *)&(base) + (s32)(idx) * 0xC))
#define REC_U16(base, idx) (*(u16 *)((u8 *)&(base) + (s32)(idx) * 0xC))
#define REC_U8(base, idx)  (*(u8  *)((u8 *)&(base) + (s32)(idx) * 0xC))

s32 func_80188C68(s32 arg0, s16 arg1)
{
    extern s16 D_8010EDEC;
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u8  D_8011514C;
    extern s16 D_8011514E;
    extern s16 D_801E23E4;
    extern s16 D_801E23EC;

    /* frame knob: the target's frame is 0x38 (vars=16); ours is vars=8 without
     * this 8-byte unreferenced local. Emits no code. */
    s32 unused_[2];

    switch ((s16)(arg0 - 1)) {
    case 0:
    case 1:
    case 3:
    case 5:
        if (arg1 == 2) {
            return -1;
        }
        guess_RequestSound(0x46F, 0);
        guess_g_MenuPanel = arg1 + 1;
        return 0;

    case 2:
        if (arg1 == 2) {
            return -1;
        }
        guess_g_MenuPanel = 2;
        guess_RequestSound(0x46F, 0);
        return 0;

    case 4:
        if (arg1 == 1) {
            D_801E1C88 = 1;
            guess_RequestSound(0x474, 0);
            return -1;
        }
        if (arg1 == 3) {
            return -1;
        }
        guess_RequestSound(0x46F, 0);
        if (arg1 != 0) {
            guess_g_MenuPanel = arg1;
        } else {
            guess_g_MenuPanel = 2;
        }
        return 0;

    case 11:
        guess_g_MenuPanel = 3;
        D_8011514E = 0;
        guess_RequestSound(0x46F, 0);
        return 0;

    case 12:
    {
        register s32 f13 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s32 i13;
        s32 c13;
        register u8 *q __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s16 d;
        i13 = D_801E2354[arg1];
        c13 = i13 + 0x62;
        f13 = ((u8 (*)(s32))guess_GetGameVarByte)(c13);
        if ((f13 & 0xF0) != 0x80) {
            goto bad472;
        }
        if (func_8018957C(-D_800A6586[i13]) != 0) {
        L801896C8:
            func_8018953C(3);
            goto bad472;
        }
        func_800291A0(c13, f13 | 0x40);
        func_8018654C();
        __asm__ __volatile__("" : "=r"(q) : "0"(&D_8011514C));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        d = (s8)q[0] - (s8)q[-0xA];
        if (d >= 6) {
            q[-0xA] = q[0] - 5;
        } else if (d < 0) {
            q[-0xA] = q[0];
        }
        func_8018953C(1);
        guess_RequestSound(0x5EE, 0);
        return 0;
    }

    case 13:
    {
        register s32 f14 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s32 i14;
        s32 n14;
        s32 t14;
        s32 c14;
        i14 = arg1;
        t14 = D_801E2410[i14];
        n14 = t14 + 1;
        __asm__("" : "=r"(t14) : "0"(t14)); /* stales (plus t14 1) in cse; dead output -> deleted by flow */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        c14 = n14 + 0x62;
        f14 = ((u8 (*)(s32))guess_GetGameVarByte)(c14);
        if ((f14 & 0xF0) != 0xC0) {
            goto bad472;
        }
        func_8018957C(D_800A6586[n14] * 9 / 10);
        func_800291A0(c14, f14 & 0xBF);
        func_8018654C();
        D_801E2410[i14] = 0xFF;
        func_8018953C(4);
        guess_RequestSound(0x5EE, 0);
        return 0;
    }

    case 9:
    {
        s32 b10 = D_801E234C[arg1];
        s32 m10;
        s32 w10;
        __asm__ __volatile__("" : "=r"(m10) : "0"(b10));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        if (m10 < 0x6F) {
            register s16 slot __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
            register s16 sraw __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
            s16 val;
            s16 x;
            if (m10 == 0xA) {
                if (func_800D0F8C(0xA) != 0) {
                    goto bad472;
                }
            }
            sraw = ((s16 (*)(void))func_800D0EC4)();
            slot = sraw;
            if (sraw == 0) {
                func_8018953C(2);
                guess_RequestSound(0x45F, 0);
                return 0;
            }
            x = D_801E23E4;
            if (x != 0) {
                if (D_80115126 == 0) {
                    val = REC_S16(D_8010EDEC, b10) * (100 - x) / 100;
                } else {
                    val = REC_U16(D_8010EDEC, b10) - x;
                }
            } else {
                val = REC_U16(D_8010EDEC, b10);
            }
            if (func_8018957C(-val) != 0) {
                func_8018953C(3);
                guess_RequestSound(0x472, 3);
                return 0;
            }
            guess_RequestSound(0x5EE, 0);
            __asm__("addu %0,%1,$zero" : "=r"(w10) : "r"(b10));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            func_800D0F0C(slot, w10);
            if (w10 == 0xA) {
                func_8018654C();
            }
        } else {
            if (func_8018957C(-REC_S16(D_8010EDEC, m10)) != 0) {
                goto L801896C8;
            }
            func_800D128C(b10, 0);
        }
        func_8018953C(1);
        return 0;
    }

    case 6:
    {
        s32 c7;
        s32 k7;
        s32 a7;
    L801899B0:
        c7 = (s32)arg1 + 0x2F;
        k7 = ((u8 (*)(s32))guess_GetGameVarByte)(c7);
        if (k7 == 0) {
            goto bad472;
        }
        a7 = REC_S16(D_8010EDEE, k7);
        if (a7 == 0 || D_80115126 != REC_U8(D_8010EDF2, k7)) {
            func_8018953C(5);
            goto bad472;
        }
        func_8018957C(a7);
        ((void (*)(s32))func_800D0FE0)(c7);
        if (k7 == 0xA) {
            func_8018654C();
        }
        func_8018953C(4);
        guess_RequestSound(0x5EE, 0);
        return 0;
    }

    case 7:
    {
        s32 k8;
        s32 f8;
        register s32 g8 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        register s32 t8 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        register s32 cv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        u8 *p8;
        u16 *c;
        if ((*(u8 *)guess_g_MenuPanelCursors) != 0) {
            goto L801899B0;
        }
        k8 = ((u8 (*)(s32))guess_GetGameVarByte)((s32)arg1 + 0x2F);
        if (k8 == 0) {
            goto bad472;
        }
        f8 = REC_S16(D_8010EDEC, k8);
        if (f8 >= 0) {
            D_801E2358 = (s32)&D_801E4160;
            goto bad472;
        }
        __asm__ __volatile__("" : "=r"(g8) : "0"(f8));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        t8 = g8 & 0x4000;
        if (t8 != 0) {
            p8 = ((u8 **)D_801DE7D8)[k8];
        } else {
            p8 = D_801DE908[(REC_U8(D_8010EDF1, k8) - 0x14) >> 1];
        }
        D_801E2358 = (s32)&D_801E40FC;
        func_80139A44(p8, 0);
        c = &guess_g_MenuStep;
        cv = *c;
        cv = cv + 1;
        *c = cv;
        return 0;
    }

    case 14:
    {
        register u16 f15 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        register s32 t15 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s32 c15;
        s32 k15;
        s32 n15;
        c15 = (s32)arg1 + 0x2F;
        k15 = ((u8 (*)(s32))guess_GetGameVarByte)(c15);
        f15 = REC_U16(D_8010EDEC, k15);
        n15 = REC_U8(D_8010EDF1, k15);
        t15 = f15 & 0x4000;
        if (t15 != 0) {
            s32 m15;
            __asm__ __volatile__("" : "=r"(m15) : "0"(n15));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            guess_SetGameFlag(m15, 1);
            ((void (*)(s32))func_800D0FE0)(c15);
            D_801E1C88 = n15 - 0x1C;
            if (m15 != 0x1F) {
                return 0;
            }
            func_80029514(0x64);
            guess_SetGameFlag(0xEB, 1);
            guess_SetGameFlag(0x91, 1);
            func_800291A0(0xCE, 1);
            return 0;
        }
        func_800D0F0C(c15, n15);
        return 0;
    }

    case 10:
    {
        extern Rec *D_801E23CC[];
        Rec **pp;
        Rec *r;
        Rec **pp2;
        register s32 dv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        Rec **base;
        Rec *r2;
        s32 t;
        s32 u;
        if (D_80115126 == 4) {
            if ((*(u8 *)guess_g_MenuPanelCursors) == 0) {
                s32 i11 = arg1;
                if (D_801E23CC[i11] != 0) {
                    goto bad472;
                }
                if (func_8018957C(D_801BCB68[i11]) != 0) {
                    goto L801896C8;
                }
                D_801E2358 = (s32)&D_801E73C0;
                guess_g_MenuStep = guess_g_MenuStep + 1;
                ((void (*)(s32, s32))func_80139A68)((s16)(arg1 + 1), 0);
                guess_RequestSound(0x5EE, 0);
                return 0;
            }
            base = D_801E23CC;
            pp = &base[arg1];
            r = *pp;
            if (r == 0) {
                goto bad472;
            }
            if (r->unk4 == 0) {
                goto bad472;
            }
            D_801E2358 = r->unk4;
            if (r->unkC != 0) {
                r->unkC();
            }
            ((void (*)(s32))func_8017ADE8)((*pp)->unk8);
            goto tail45D;
        }
        base = D_801E23CC;
        pp2 = &base[arg1];
        r2 = *pp2;
        if (r2 == 0) {
            goto bad472;
        }
        t = (*(Rec * volatile *)pp2)->unk8;
        __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        D_801E2358 = r2->unk4;
        ((void (*)(s32))func_8017ADE8)(t);
        u = D_801E2358;
        D_801E23EC = 0;
        if (u == (s32)&D_801E40C4) {
            D_801E23EC = 1;
        }
        if (u == (s32)&D_801E4488) {
            D_801E23EC = 2;
        }
    tail45D:
        guess_RequestSound(0x45D, 0);
        dv = guess_g_MenuStep;
        dv = dv + 1;
        guess_g_MenuStep = dv;
        return 0;
    }
    }
    goto done;

bad472:
    guess_RequestSound(0x472, 0);
done:
    return 0;
}

    void *func_80189504(s32 a0) {
        return (void *)D_801BCA2C[D_80115126 * 10 + (s16) a0];
    }

void func_8018953C(s32 a0)
{
    D_801E2358 = (s32) D_801BCA2C[D_80115126 * 10 + (s16) a0];
}

s16 func_8018957C(s32 a0) {
    s32 var;

    var = D_80078E8C + a0;
    if (var > 99999) {
        var = 99999;
    }
    if (var < 0) {
        return 1;
    }
    D_80078E8C = var;
    return 0;
}



/* func_801895C8 — ov_SC03_001 (133 ins), exemplar of a 5-member open-only
 * h_norm cluster.  Builds the full-screen fade overlay: a DR_MODE-style 8-byte
 * GP0 packet (0xE1000015), a 320x240 semi-transparent gouraud quad (POLY_G4,
 * code 0x3A), and a second 8-byte GP0 packet (0xE1000240), each linked into the
 * current OT with the psyq `addPrim` idiom.  The type shapes and the
 * `((PTag *)x)->addr = ((PTag *)ot)->addr; ((PTag *)ot)->addr = (u32)x;` pair
 * are copied VERBATIM from the already-matched neighbour func_8018BCD4 in this
 * same TU (§71) — Env_* / PTag_* there are the fleet-canonical shapes.
 *
 * Levers that were load-bearing (all byte-tested; the draft is PIN-FREE):
 *   §20  &guess_g_MenuPacketPtr / &guess_g_DoubleBufferIndex taken into pointer LOCALS -> each address is
 *        force_reg'd once (lui+addiu -> $t2 / $a3) instead of a %lo per use.
 *   §36  the 24-bit BITFIELD store, not a hand-written mask, is what emits
 *        0x00FFFFFF (lui+ori) ahead of 0xFF000000 (lui) while the body ANDs the
 *        destination first — expmed's store_fixed_bit_field signature.
 *   §37  asm-label aliases for D_801E2364/D_801E2368: the TU canon is u16/s16
 *        but the target does a bare `lbu %lo(sym)`, and a plain block-scope
 *        `extern u8` would be a conflicting redeclaration.
 *   ---  `volatile` on the OT index read keeps all SIX *pbh loads alive; a plain
 *        read cse-folds them and the function loses ~25 instructions.
 *   S1   the whole body is ONE branch-free basic block and every store ties at
 *        the same priority, so forward asm order == source statement order —
 *        the POLY_G4 block below is a literal transcription of the target.
 *   S2   `p` is destructively updated (multi-set -> no birthing boost) so its
 *        `addiu +8` floats up into the preceding load-delay gap, while `r` is a
 *        FRESH single-set local (boosted) so its `addiu +0x24` sinks to sit
 *        immediately before `sb 3($a0)`.  Both placements are the target's.
 *   ---  the bare `p = r;` before r's uses is a COMBINE BARRIER: without a SET
 *        of `p` between `r = p + 9` and r's first use, `can_combine_p` lets
 *        combine substitute `r` -> `p + 0x24` into every MEM offset and the
 *        `addiu` disappears entirely (and, at the tail, `p += 2` folds to
 *        `addiu $t3,$t3,0x2C` off the stale base instead of `addiu $t3,$a0,8`).
 *        It also fixes the register rotation for free — verified that adding or
 *        removing `register __asm__` pins on p/r/pbh is a byte no-op.
 */

/* ---- TU-visible spellings (file scope of ov_SC03_001_jr_8018A3A8.c) ---- */

void func_801895C8(void) {

    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 D_801E2364;
    extern s16 D_801E2368;
    /* §100/§120: draft-local, uniquely-named types — they live in the BODY so
     * they cannot collide with the TU's own Env_8018BCD4 / PTag_8018BCD4. */
   /* 0x14 stride */
                     /* -> 0x24 */

    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables
    extern u8 aD801EF1EC __asm__("D_801E2364");
    extern u8 aD801EF1F0 __asm__("D_801E2368");

    u32 **pp;
    volatile u16 *pbh;
    u32 *p;
    u32 *r;
    u8 c1, c2;

    pp  = (u32 **)&guess_g_MenuPacketPtr;
    pbh = &aD800B9A02;

    p = *pp;
    ((PTag_8018C960_801895C8 *)p)->b.len = 1;
    p[1] = 0xE1000015;
    ((PTag_8018C960_801895C8 *)p)->b.addr = ((PTag_8018C960_801895C8 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8018C960_801895C8 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    p += 2;
    ((PG4_8018C960_801895C8 *)p)->tag  = 0x08000000;
    ((PG4_8018C960_801895C8 *)p)->code = 0x3A;
    ((PG4_8018C960_801895C8 *)p)->x2 = -160;
    ((PG4_8018C960_801895C8 *)p)->x0 = -160;
    ((PG4_8018C960_801895C8 *)p)->x3 = 160;
    ((PG4_8018C960_801895C8 *)p)->x1 = 160;
    c1 = aD801EF1EC;
    ((PG4_8018C960_801895C8 *)p)->b1 = c1;
    ((PG4_8018C960_801895C8 *)p)->b0 = c1;
    ((PG4_8018C960_801895C8 *)p)->g1 = c1;
    ((PG4_8018C960_801895C8 *)p)->g0 = c1;
    ((PG4_8018C960_801895C8 *)p)->r1 = c1;
    ((PG4_8018C960_801895C8 *)p)->r0 = c1;
    c2 = aD801EF1F0;
    ((PG4_8018C960_801895C8 *)p)->y1 = -120;
    ((PG4_8018C960_801895C8 *)p)->b3 = c2;
    ((PG4_8018C960_801895C8 *)p)->b2 = c2;
    ((PG4_8018C960_801895C8 *)p)->g3 = c2;
    ((PG4_8018C960_801895C8 *)p)->g2 = c2;
    ((PG4_8018C960_801895C8 *)p)->r3 = c2;
    ((PG4_8018C960_801895C8 *)p)->r2 = c2;
    ((PG4_8018C960_801895C8 *)p)->y0 = -120;
    ((PG4_8018C960_801895C8 *)p)->y3 = 120;
    ((PG4_8018C960_801895C8 *)p)->y2 = 120;

    ((PTag_8018C960_801895C8 *)p)->b.addr = ((PTag_8018C960_801895C8 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8018C960_801895C8 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    r = p + 9;                          /* 0x24 */
    p = r;                              /* COMBINE BARRIER — see header */
    ((PTag_8018C960_801895C8 *)r)->b.len = 1;
    r[1] = 0xE1000240;
    ((PTag_8018C960_801895C8 *)r)->b.addr = ((PTag_8018C960_801895C8 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8018C960_801895C8 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)r;

    p += 2;
    *pp = p;
}

#define SHARED_FN func_801897DC
#define SHARED_SLOT D_801D52BC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: iv-combine
// @unstuck(P36): none — MATCH (49 ins). gcc folds (v0+0x1800)-0x1000 -> v0+0x800; re-tie barrier on the WORKING reg v0 (NOT a saved local) forces the target chain v0=base+0x1800; s2=copy; v0-=0x1000; s1=v0<<5. NO register pins (pins re-trigger the lhu/lh dual-load CSE collapse and shrink the frame; natural alloc gives s0-s3 + frame 0x38).

void func_80189818(s32 param_1, s32 param_2)
{
    int s3;
    unsigned short s0;
    int s1;
    s16 v0;
    int iVar3;

    s0 = D_801D529C[((Unkstruct_801202A0 *)param_1)->unkFC.h];
    s3 = param_2;
    if (((short *)D_801D529C)[((Unkstruct_801202A0 *)param_1)->unkFC.h] == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
        s0 = D_801D529C[0];
    }
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = ((Unkstruct_801202A0 *)param_1)->unkFC.h + 1;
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

#define SHARED_FN func_801898DC
#define SHARED_SLOT D_801D52D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_80189918(int param_1) {
    short uVar1;

    ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 1;
    uVar1 = *(unsigned short *)(param_1 + 0x70) & 7;
    ((Unkstruct_801202A0 *)param_1)->unkFE.h = (uVar1 < 2) ? 0x1e : 0xf;
    if (uVar1 != 0) {
        func_80189818(param_1, -0x80);
        func_80189818(param_1, -0x30);
        func_80189818(param_1, 0x20);
        func_80189818(param_1, 0x70);
        func_80189818(param_1, 0xc0);
    }
    if (1 < uVar1) {
        func_80189818(param_1, -0x58);
        func_80189818(param_1, -0x8);
        func_80189818(param_1, 0x48);
        func_80189818(param_1, 0x98);
        func_80189818(param_1, 0xe8);
    }
    ((void (*)(int))func_8012AD50)(param_1);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (param_1 naturally lands in $s0 across the call, mirrors sibling func_80184AEC)

void func_80189A00(s32 arg0) {
    if (guess_TickWaitTimer(arg0)) {
        ((Unkstruct_801202A0 *)arg0)->unk1C = (s32)((Unkstruct_801202A0 *)arg0)->unkFE.h;
        func_80189818(arg0, 0x110);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (expected)

void func_80189A40(int param_1)
{
    unsigned short uVar1;
    int iVar2;

    iVar2 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CB00(iVar2, &D_801D52C4, 0x280, 0x100);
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

#define SHARED_FN func_80189AC8
#include "../shared/ov/cls_158ee3996c2b.h"
#undef SHARED_FN


void func_80189B10(s32 arg0) {
    s32 flag;
    s32 r;

    r = guess_GetStoryProgress();
    flag = 0;
    switch (((Unkstruct_801202A0 *)arg0)->unk70) {
    case 0:
        if ((u32)(r - 0x64) < 0x1E) {
            flag = 1;
        }
        break;
    case 1:
        if ((u32)(r - 0x3B6) < 0x32) {
            flag = 1;
        }
        break;
    }
    if (flag != 0) {
        guess_SpawnActor(0x21, 1 - CAST_SIGN(u16, (s32)arg0, 2), arg0);
        guess_FreeActor((void *)arg0);
    } else if (CAST_SIGN(u16, (s32)arg0, 2) == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = CAST_SIGN(u16, (s32)arg0, 2) + 1;
    }
}

#define SHARED_FN func_80189BBC
#define SHARED_SLOT D_801DE38C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   engData_8017EF34    : TU declares `extern Unkstruct_80185680_2 engData_8017EF34[];` (block scope, L3467).
 *                   Conformed; `(s32)engData_8017EF34` == `(s32)&engData_8017EF34`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_801DE278, func_80189CF0, func_80189BF8 : no other
 *                   declaration anywhere in the TU (func_80189CF0 / func_80189BF8
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_80189BF8(s32 a0) {

    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_801DE278)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)engData_8017EF34);
        func_801788B8(s0, (s32)func_80189CF0);
    }
}


#define SHARED_FN func_80189C5C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80189C64(s32 *a0)
{

    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk70;
    v0 = v0 * 4;
    func_80178CBC(a0, *(s32 *)((s32)D_801DE368 + v0));
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x3;
}

#define SHARED_FN func_80189CB0
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8(void);

s32 func_80189CF0(a0)
void *a0;
{
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 2;
    func_80178BF8();
    return (s32)func_80172710;
}

s32 func_80189D4C(s32 a0, s16 a1, s16 a2) {
    s16 p1[3];
    s16 p2[3];
    s32 t;
    s32 result;

    p1[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    p1[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    p1[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
    p2[1] = p1[1];
    p2[0] = p1[0] - (t >> 12);

    t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
    p2[2] = p1[2] - (t >> 12);

    result = func_80133784(1, p1, (s32)p2);

    if ((result & 0x8000) && a2) {
        t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
        p1[1] = p2[1];
        p1[0] = p2[0] + (t >> 12);

        t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) * a1;
        p1[2] = p2[2] + (t >> 12);

        result = func_80133784(1, p2, (s32)p1);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = p1[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = p1[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = p1[2];

        if (!(CAST_SIGN(u16, a0, 0x84) & 2)) {
            CAST_SIGN(u16, a0, 0x84) |= 2;
        }
    } else {
        CAST_SIGN(u16, a0, 0x84) &= ~2;
    }

    return result;
}




/* func_80189F00 -- ov_SC03_107 / ov_SC03_107_jr_801789AC (212 ins)
 *
 * Decls chosen to agree VERBATIM with the destination TU
 * (src/ov_SC03_107/ov_SC03_107_jr_801789AC.c):
 *   guess_RequestSound  TU:168/3781/5786/5823/6444/8084 `extern void (s32,s32)`  (also `(int,int)` @999)
 *   guess_SnapActorToGround  TU:357/4991 `extern s32 (u8 *)`
 *   func_8012CBCC  TU:452 `extern void (s32)`, TU:631 `extern void (s32)`
 *                  -> VOID in the TU, so the return value is read through the
 *                     §161c function-pointer cast, never through a re-decl.
 *   func_80131C78  TU:565 `extern void (s32)`
 *   guess_SpawnActorType1C  TU:581/1143 `extern s32 (s32,s32)`
 *   func_800291C8  TU:983 `extern void (s32,s32)`
 *   func_80189D4C  DEFINED at TU:7981 as `s32 func_80189D4C(s32,s16,s16)` --
 *                  the definition is above this slot, so the decl below agrees.
 * D_801E2440 / D_801E2444 are declared nowhere in the TU (free choice).
 */

void func_80189F00(s32 a0) {

    /* §162i1 dead-local pad: target frame 0x28 = args 0x10 + vars 0x10 + 4*2 regs;
     * the raw draft compiles vars=0. Never read, never &-taken, >=2 elements. */
    s32 pad[4];

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_80131C78(a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 1;
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2) {
    case 0:
        D_801E2440 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (D_801E2440 & 0x6000) {
            if (D_801E2440 & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
                CAST_WIDTH(s16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x30;
                guess_RequestSound(0x531, 0);
                func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
                return;
            }
            guess_SpawnActorType1C(a0, 1);
            guess_RequestSound(0x754, 0);
            ((Unkstruct_801202A0 *)a0)->unkC2 = 1;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0;
            CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) >> 2;
            CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) >> 2;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x78) {
            func_80131C78(a0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C = 1;
        }
        break;

    case 1:
        D_801E2444 = ((Unkstruct_801202A0 *)a0)->unk14.val;
        D_801E2440 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (D_801E2440 & 0x6000) {
            if (D_801E2440 & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
                CAST_WIDTH(s16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x30;
                guess_RequestSound(0x531, 0);
                func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
                return;
            }
            {
                /* The read of D_801E2444 MUST precede the two pointer stores in the
                 * source: gcc-2.7.2's scheduler cannot hoist a symbol_ref load above a
                 * store through a register base (may-alias), so writing it inline in the
                 * `-D_801E2444` expression leaves the load-delay slot unfilled -> a nop,
                 * and the function is 1 instruction long. */
                s32 t;
                guess_RequestSound(0x754, 0);
                guess_SpawnActorType1C(a0, 1);
                t = D_801E2444;
                ((Unkstruct_801202A0 *)a0)->unkC2 = 2;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0;
                ((Unkstruct_801202A0 *)a0)->unk14.val = -t;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk1C += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x28) {
            func_80131C78(a0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C = 1;
        }
        break;

    case 2:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        D_801E2440 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (D_801E2440 & 0x6000) {
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
            if (D_801E2440 & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
                CAST_WIDTH(s16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x30;
                guess_RequestSound(0x531, 0);
                func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
                return;
            }
            if (!(CAST_SIGN(u16, a0, 0x84) & 1)) {
                CAST_SIGN(u16, a0, 0x84) |= 1;
                guess_RequestSound(0x754, 0);
            }
            if ((((Unkstruct_801202A0 *)a0)->unk1C & 3) == 3) {
                guess_SpawnActorType1C(a0, 1);
            }
            ((Unkstruct_801202A0 *)a0)->unk1C += 1;
            if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x11) {
                func_80131C78(a0);
                guess_SnapActorToGround((u8 *)a0);
                ((Unkstruct_801202A0 *)a0)->unk2 = 1;
                CAST_SIGN(u16, a0, 0x84) &= 0xFFFE;
            }
        }
        break;
    }

    func_80189D4C(a0, -0x28, 1);
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_801819C8.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_801819C8.unk108 - 1;
    if (CAST_SIGN(s16, a0, 0x108) == 0) {
        func_800291C8(0xA, ((Unkstruct_801202A0 *)a0)->unkFE.h);
    }
}

void func_8018A250(s32 a0) {
    s32 v0, v1;
    u8 *p = ((u8 *)guess_g_RenderWork);

    if (guess_InitActorModel(a0, (s32)&D_801DE454) != 0) {
        if ((u32)guess_GetStoryProgress() < 0x1D7) {
            v1 = func_800291DC(0xA);
            if ((v1 & 0x100) == 0 && (s16)v1 != currentLocationId) {
                guess_FreeActor((void *)a0);
                return;
            }
        } else {
            guess_FreeActor((void *)a0);
            return;
        }

        if (*(s16 *)(p + 0xA3D8) == 0x1052) {
            func_80029514(0x1D6);
        }
        v0 = *(u16 *)(p + 0xA3D8);
        ((Unkstruct_801202A0 *)a0)->unkFE.h = v0;
        func_800291C8(0xA, (s16)v0);
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = -0x489;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801DE49C;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = 1;
        guess_ClearVelocityAndSetGravity(a0);
        func_80143970(a0);
        guess_SnapActorToGround((u8 *)a0);

        v1 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        CAST_ALIAS(s16, a0, 0x2) = 1;
        CAST_ALIAS(s16, a0, 0xAE) = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        D_801DE494 = v1;
        D_801DE496 = CAST_ALIAS(u16, a0, 0xA);
        D_801DE498 = CAST_ALIAS(u16, a0, 0xE);

        if (*(s16 *)(p + 0xA3D8) == 0x1052) {
            func_8018A470(a0);
        }
    }
}


extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

void func_8018A3C8(s32 arg0) {
    s32 v0;
    s32 v1;

    if (((Unkstruct_801202A0 *)arg0)->unkFC.h != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.h -= 1;
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) ^= 0x80000000;
    }
    v0 = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s - 0x30;
    v1 = guess_g_PlayerPosY < v0;
    v0 = (s32)&D_801DE434;
    if (v1) {
        v0 = (s32)&D_801DE444;
    }
    v1 = 0x40000000;
    v0 |= v1;
    v1 = 0x20000000;
    do { v0 |= v1; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    ((Unkstruct_801202A0 *)arg0)->unk58 = v0;
    D_801DE4DC[((Unkstruct_801202A0 *)arg0)->unk2](arg0);
}

void func_8018A470(s32 arg0)
{

    s32 v1;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_SetObjectPosAndYaw(arg0, (s32)&D_801DE4EC);
    v1 = ((Unkstruct_801202A0 *)arg0)->unk68;
    *(short *)(v1 + 0xC) = 0x7FFF;
}

void func_8018A4B8(s32 arg0) {
    s32 s1;
    s32 val;
    u32 buf[2];

    s1 = func_8012E544(0x17E);
    switch (((Unkstruct_801202A0 *)arg0)->unk34) {
    case 0:
        break;
    case 1:
        if (s1 != 0) {
            if (func_80013328(s1 + 4, arg0 + 4) >= 0x60) {
                func_8012B0B4(buf, func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(s1 + 4)), 0x60);
                val = *(s32 *)buf;
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u + val;
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u + (val >> 16);
            }
        }
        break;
    case 2:
        guess_FreeActor(arg0);
        break;
    }
}


#define SHARED_FN func_8018A594
#include "../shared/ov/cls_fee86c351314.h"
#undef SHARED_FN


void func_8018A5B8(s32 arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C &= 0xFFFE;
    ((Unkstruct_801202A0 *)arg0)->unkC1 = 4;
    ((Unkstruct_801202A0 *)arg0)->unkC2 = 0;
    guess_SetLocalVelocity(arg0, (s32)&D_801DE488);
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC03_107_801819C8.unk108 = 0x28;
    func_80189D4C(arg0, -0x28, 1);
}


void func_8018A61C(s32 arg0)
{

    *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 4) &= 0x7FFFFFFF;
    ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
    func_800291C8(0xA, (s16)((u16)((Unkstruct_801202A0 *)arg0)->unkFE.h | 0x100));
    D_801DE494 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    D_801DE496 = CAST_ALIAS(u16, arg0, 0xA);
    D_801DE498 = CAST_ALIAS(u16, arg0, 0xE);
}

#define SHARED_FN func_8018A698
#include "../shared/ov/cls_0ac0e5e6754a.h"
#undef SHARED_FN

#define SHARED_FN func_8018A6B8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018A6C0(s32 a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    u16 v0;

    *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) - 0x30;

    v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 2;
    v1 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
    ((Unkstruct_801202A0 *)a0)->unk1C = v1;
    if (v1 == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
        CAST_ALIAS(s16, a0, 0x2) = 1;
        CAST_ALIAS(s32, a0, 0x1C) = 2;
        CAST_ALIAS(u16, a0, 0xFC) = 0x3C;
        CAST_ALIAS(u16, a0, 0x6) = D_801DE494;
        CAST_ALIAS(u16, a0, 0xA) = D_801DE496;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_801DE498;
        guess_SnapActorToGround((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8E10;
        if (((Unkstruct_801202A0 *)a0)->unk76 < 0x320) {
            ((Unkstruct_801202A0 *)a0)->unk76 = 0x384;
        }
    }
}

extern s16 D_8010EDEC;

void func_8018A788(void) {
    s16 i;

    D_801E2498.unk00 = 0;
    for (i = 0; i < 0xC; i++) {
        s32 slot = i + 0x2F;
        s32 id = guess_GetGameVarByte(slot) & 0xFF;
        if (id != 0) {
            register s32 tmp __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
            s32 t;
            register s32 rb __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
            s16 flags;
            s32 m;
            tmp = (id << 1) + id;
            t = tmp << 2;
            flags = *(s16 *)((u8 *)&D_8010EDEC + t);
            if (flags < 0) {
                rb = *(u8 *)((u8 *)&D_8010EDF1 + t);
                m = rb & 0xFF;
                if (flags & 0x4000) {
                    D_801E2498.unk08 = (&D_801DE84C)[id];
                    D_801E2498.unk0C = (&D_801DE860)[id];
                    guess_SetGameFlag(m, 1);
                    func_800D0FE0(slot);
                    D_801E2498.unk00 = 2;
                    return;
                } else {
                    register s32 sc __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
                    register s32 d __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
                    sc = slot;
                    __asm__("" : "=r"(sc) : "0"(sc));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
                    d = rb - 0x14;
                    D_801E2498.unk04 = (&D_801DE990)[d >> 1];
                    ((void (*)(s32))func_800D0F0C)(sc);
                    D_801E2498.unk00 = 1;
                    return;
                }
            }
        }
    }
}







