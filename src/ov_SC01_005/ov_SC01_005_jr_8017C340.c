#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_005.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
















#define SHARED_FN func_8017C340
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017D220(void) {
    if (guess_GetStoryProgress() < 10) {
        func_8014BD98((s32)&guess_g_PlayerActor, 100);
        func_8014BB0C();
        func_8014BE78();
    }
}

#define SHARED_FN func_8017D26C
#define SHARED_SLOT D_80185EAC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D2A8
#define SHARED_SLOT func_8017D5D4
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D2EC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D310
#define SHARED_SLOT D_80185EB4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D34C
#define SHARED_SLOT func_8017D5FC
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D38C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D408
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D428
#define SHARED_SLOT D_80185EC0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D464
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D480
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D4FC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D51C
#define SHARED_SLOT D_80185ECC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D558
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN


#define SHARED_FN func_8017D5CC
#include "../shared/ov/cls_98ab17e54d84.h"
#undef SHARED_FN

#define SHARED_FN func_8017D5D4
#define SHARED_SLOT D_80185ED8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D5FC
#define SHARED_SLOT D_80185EE4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D624(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    s32 val;

    D_80126954 = 300;
    D_8012695C = 700;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraYawTarget = 0x850;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    val = -130;
    guess_g_MainCameraRefOffsetTargetY = val;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D7A4, 0);
    *(s16 *)&D_801274E8 = 13;
    D_801274EA = val;
    D_801274EC = 138;
    func_8017D7A4(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
}


void func_8017D6E4(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 400;
    D_8012695C = 400;
    guess_g_MainCameraYawTarget = 0x850;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x82;
    guess_g_MainCameraRefOffsetTargetZ = -0x180;
    guess_SetMainCameraHandler((s32)func_8017D7A4, 0);
    (*(s16 *)&D_801274E8) = 0xD;
    D_801274EA = -0x82;
    D_801274EC = 0x8A;
    func_8017D7A4(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D7A4
#define SHARED_SLOT D_80185EF8
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017D7E0__ee6ee2e0.h"

#define SHARED_FN func_8017D808
#include "../shared/multi/cls_89463c3facc6.h"
#undef SHARED_FN


s32 func_8017D9A0(void) {
    s32 *p;

    p = &guess_g_CdReadList;
    *p = 0x3E;
    guess_g_CdReadListDest = &D_800A2E20;
    return guess_RequestResourceLoad(0, 0, &D_800AE9F0, 0, p);
}


s32 func_8017D9F4(s32 arg0) {
    extern struct { s32 word0; s32 word4; } cdFileLocTable[];
    s32 *p;
    u16 t;
    s32 w;
    s32 x;

    t = *(u16 *)((s8 *)D_80185EFC + arg0 * 4);
    w = *(s16 *)((s8 *)D_80185EFE + arg0 * 4);
    guess_g_CdReadListDest = &D_800A2E20;
    p = &guess_g_CdReadList;
    *p = w;
    x = (s16)t;
    if (x <= 0) {
        return 1;
    }
    return guess_RequestResourceLoad(0, 0, (u8 *)&cdFileLocTable[x], engData_801A3234, p);
}


#include "../shared/ov/func_8017DA84__7438ad3e.h"


s16 func_8017DA9C(void) {

    return D_801CD870;
}


#include "common.h"

#include "../shared/ov/func_8017DAAC__2dcb64ae.h"


void func_8017DB00(void *a0) {
    void *func_ptr;

    D_800B9A15 = 1;
    guess_g_MenuStep = 7;
    guess_g_ActiveMenu = 1;
    func_ptr = func_8013E5E8;
    guess_g_OpenMenuId = 0;
    D_80115126 = (s16)a0;
    D_801CD878 = 0;
    D_8011DB24 = func_ptr;
}

void func_8017DB50(void) {
    u16 i;
    func_80029444();
    func_801754A8();
    i = guess_g_MenuStep;
    D_801BBA40[i]();
    func_80141C04();
    guess_g_MenuFrameCounter++;
}


void func_8017DBC0(void) {
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u32 D_801CD9B0;
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

    func_800D24A0(4);
    func_8017DC48();
    if (D_801CD878 == 0) {
        guess_g_MenuPanel = 0;
    } else {
        guess_g_MenuPanel = D_801CD878;
    }
    D_801CD9B0 = 0;
    D_801CD9A8 = 0;
    guess_g_MenuHelpText = 0;
    D_801CD878 = 0;
    guess_g_MenuStep++;
}



/* Declarations reconciled against src/ov_SC01_004/ov_SC01_004_jr_8017BE9C.c:
 *   guess_GetStoryProgress  TU:31   (file scope, ABOVE the splice) -> same shape
 *   guess_GetGameVarByte  TU:61   (file scope, ABOVE the splice) -> same shape
 *   D_801CD870     TU:3345 (file scope, ABOVE the splice) -> s16
 *   D_80115138 / guess_g_MenuPanelScrollTops  TU:3402/3403 (file scope, BELOW) -> u8 []
 *   guess_g_MenuPanelCursors / guess_g_MenuPanelSizes  TU:3759/3760 (block scope)       -> u8 []
 *   func_8017DEFC  TU:3410 (file scope, BELOW)                -> void(void)
 * Everything is block-scoped so nothing constrains the rest of the TU. */

void func_8017DC48(void) {
    extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s16 guess_g_MenuPanelCursors[][1]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
    extern u8  guess_g_MenuPanelSizes[]; extern s16 aMenuPanelSizes_hs __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u16 D_8011514A;
    extern u16 D_8011514C;
    extern u16 D_8011515A;

    /* COMPONENT_REF -> unconditional MEM_IN_STRUCT_P on the base store, so the
       fixed-address D_80115126 load may hoist above it (sched.c true_dependence
       escape: /s + varying vs non-/s + fixed). */

    u8 *base;
    u16 *q;
    s16 i;

    i = 0;
    base = (u8 *)&guess_g_MenuTransitionTimer;
    ((Hd4a4_8017DC48 *)base)->h = 0;
    D_80115134 = D_801BB8B0[D_80115126];
    D_801CD870 = 0;
    q = (u16 *)(base + 0x40);

    for (; i < 3; i++) {
        D_80115138[i] = *(u16 *)(D_80115134 + i * 0x20);
        /* q[i]: INDIRECT_REF of a top-level PLUS_EXPR through a TYPED pointer
           -> /s, so the D_801CD878 load hoists above this store. */
        q[i] = *(u16 *)(D_80115134 + i * 0x20 + 2);
        if (D_801CD878 == 0) {
            guess_g_MenuPanelCursors[i][0] = 0;
            if (*(s16 *)((u8 *)q - 0x32) == 0) {
                guess_g_MenuPanelScrollTops[i] = 0;
            }
        }
    }

    if (D_80115126 == 0) {
        if ((u32)guess_GetStoryProgress() > 0x3B5) {
            aMenuPanelSizes_hs = 0x106;
        }
    }

    if (D_80115126 == 3) {
        s16 found;
        s16 got;
        s16 j;
        u8 *p;

        found = 0;
        for (i = 0; i < 7; i++) {
            D_801CD9B4[i] = 0;
        }
        for (i = 0; i < 7; i++) {
            got = 0;
            p = D_801BB904[i];
            for (j = 0; j < D_801BB8FC[i]; j++) {
                if ((guess_GetGameVarByte(*p++ + 0x62) & 0x40) != 0) {
                    got = 1;
                    break;
                }
            }
            if (got != 0) {
                D_801CD9B4[found++] = i;
            }
        }
        D_8011515A = found | 0x100;
        if (D_801CD878 != 0) {
            guess_g_MenuPanelCursors[0][0] = 1;
            D_8011514A = D_801CD87C;
            D_8011514C = D_801CD880;
        }
        D_801CD874 = 0;
    }
    func_8017DEFC();
}


#include "common.h"

/* func_8017DEFC -- ov_SC01_005 (@0x8017DEFC, 124 ins).  Called at the tail of
 * func_8017DC48 (same TU, already matched).  Rebuilds the two on-screen name
 * tables after a menu-mode change: mode 7 just re-publishes the cached
 * count/table pair, mode 9 blanks the 7x36 row buffer and re-fills the
 * per-slot strings for every enabled entry.
 *
 * ---- structural facts read off the asm (do NOT "simplify" these away) ----
 *  - the dispatch is a real `switch (D_80115139)` over {7, 9}: gcc emits the
 *    compare chain `beq 7 / beq 9 / j end`, and `i = 0` is stolen into the
 *    second beq's delay slot from case 9's own preheader.
 *  - BOTH arms carry their own copy of `if (D_801CD878 == 0) D_8011514C = 0;`
 *    -- the default arm jumps straight to the epilogue, so the tail cannot be
 *    common code after the switch.  jump.c cross-jumps the two `sb $zero`
 *    blocks into case 9's (later) copy; case 7 reaches it by a forward `j`
 *    (cookbook 162g: the surviving copy is always the LATER one).
 *  - D_8010F468 is spelled as a 2-D array so its address folds INTO the mem
 *    (`lw $s1,%lo(D_8010F468)($v1)`).  A 1-D `SYM[idx]` / `*(T**)(SYM + k)` is
 *    an ARRAY_REF/INDIRECT_REF of a PLUS_EXPR: expand emits `la`+`addu` and
 *    loop.c HOISTS the `la` into the preheader, costing a 7th callee-saved
 *    register.  With the constant inner index, expand_expr takes the
 *    get_inner_reference path and builds `(mem (plus (symbol) (reg)))`
 *    directly, so there is no movable to hoist.  D_801BB750 is deliberately
 *    left 1-D: its `la` IS the target's `$s5` preheader hoist.
 *  - `s` and `d` are ONE pair of function-scope pointers reused across both
 *    loops (s = row base / entry name, d = blank string / row pointer).  Two
 *    separate pairs push `i` off $s0 (global-alloc priority) and permute every
 *    callee-saved register.
 *  - loop 1's row address is written in INTEGER space so the add comes out
 *    `addu $a0,$a0,$s1` (index + base).  Written `&s[i*36]`, c-typeck's
 *    pointer_int_sum always builds ptr+int and emits `addu $a0,$s1,$a0`.
 *  - case 7 reuses ONE temp `t` for the D_801BB730 value AND the D_801CD878
 *    value.  That anti-dependence is the only thing that stops sched from
 *    hoisting the `lh` to the top of the block; without it the `lh` lands in
 *    the lbu's load-delay slot and the target's `nop` disappears (-1 ins).
 *    The store must be `D_8011515C[0] = t` (ARRAY_REF => MEM_IN_STRUCT_P), or
 *    true_dependence's /s-vs-fixed escape lets the D_801BB73C load hoist over
 *    it and the lw/sh pair comes out swapped.
 *  - `sel = D_8011514A; sel = D_801CD9B4[sel];` -- the in-place reload keeps
 *    sel in $v0 (one pseudo), which is what pushes the count load onto $a0.
 *  - the loop-2 shape is a `for` with a folded entry test, NOT a do/while:
 *      * `count = 1` before the loop makes gcc's entry test `0 < 1`, which
 *        folds away entirely (so the only guard is the source `if (n != 0)`
 *        -> `beqz $a0` + `i = 0` in its delay slot);
 *      * `count = n` INSIDE the body (before the conditional jump) is a plain
 *        invariant copy, so loop.c hoists it into the preheader AFTER the
 *        `la $s5` movable -- that is the target's `addu $s4,$a0,$zero`.  A
 *        pre-loop `count = n` lands before the guard, and the RC-12 `$0`-add
 *        form is NOT invariant (reg 0 is call-used, loop.c:invariant_p) so it
 *        never hoists;
 *      * the `for` (not do/while) is also what makes reorg fill the inner
 *        `beqz`'s delay slot from the TAKEN thread -- the duplicated
 *        `addiu $v0,$s0,0x1`.  A do/while fills it from the fall-through with
 *        `addu $a0,$s2,$zero` and comes out 1 instruction short.
 *
 * Declarations reconciled against src/ov_SC01_005/ov_SC01_005_jr_8017C340.c:
 *   guess_GetGameVarByte  TU:62   (file scope, ABOVE) -> s32(s32), same shape
 *   func_8017DEFC  TU:3410 (block scope in func_8017DC48) -> void(void), same
 *   D_801CD878 / D_801CD9B4 / D_801BB8FC / D_801BB904 -> same types as
 *     func_8017DC48's block-scoped externs
 *   D_8011514A / D_8011514C are `u16` in func_8017DC48's block scope but are
 *     accessed here as BYTES (lbu / sb), so they are declared u8 in THIS
 *     block.  Both declarations are block-scoped, so they never meet.
 */

void func_8017DEFC(void) {
    extern u8    D_8011514A;
    extern u8    D_8011514C;
    extern s16   D_8011515C[];

    s16 i;
    char *s;
    char *d;

    d = D_801CC494;

    switch (D_80115139) {
    case 7:
        {
            s32 sel = D_8011514A;
            s32 t;
            s32 u;

            t = D_801BB730[sel];
            D_8011515C[0] = t;
            u = D_801BB73C[sel];
            D_801BB82C = u;
            t = D_801CD878;
            if (t == 0) {
                D_8011514C = 0;
            }
        }
        break;

    case 9:
        {
            s32 sel;
            s32 n;
            s32 count;
            s32 b;
            u8 *table;

            s = D_801CD884;
            for (i = 0; i < 7; i++) {
                strcpy((char *)(i * 36 + (s32)s), d);
            }

            sel = D_8011514A;
            sel = D_801CD9B4[sel];
            n = D_801BB8FC[sel];
            table = D_801BB904[sel];
            D_801CD9A4 = table;
            D_8011515C[0] = n | 0x100;

            i = 0;
            if (n != 0) {
                count = 1;               /* folds the for's entry test away */
                for (; i < count; i++) {
                    b = table[i];
                    d = D_801BB750[i];
                    count = n;           /* hoisted invariant: addu $s4,$a0,$0 */
                    s = D_8010F468[b][0];
                    if ((guess_GetGameVarByte(b + 0x62) & 0x40) != 0) {
                        strcpy(d, s);
                    }
                }
            }

            if (D_801CD878 == 0) {
                D_8011514C = 0;
            }
        }
        break;
    }
}


#define SHARED_FN func_8017E0EC
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN


void func_8017E108(void)
{
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

    s32 b;
    s32 r;
    s16 c;
    s32 p;
    s32 *p30;
    u16 *p12;
    s32 frame_pad[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[aD800B9A02];
    r = func_8017E3DC();
    func_8017E6BC();
    c = guess_GetMenuPanelCursorIndex(*(s16 *)&guess_g_MenuPanel);
    b = D_80115138[guess_g_MenuPanel];
    if (D_80115126 != 4) {
        if (D_801CD9A8 != 0) {
            p = D_801CD9A8;
        } else {
            p = func_8017ED5C(b, c);
        }
        if (p != 0) {
            p30 = &guess_g_MenuHelpText;
            if (p != *p30) {
                *p30 = p;
                guess_CloseTextWindow0();
                D_801CD9AC = guess_OpenTextWindowCenteredAt(p, (s32)D_801BBA3C);
            }
        }
        func_80137B80();
    }
    if ((s16)r < 0) {
        guess_CloseTextWindow0();
        D_800B9A15 = 0;
        if ((s16)r == -1) {
            guess_RequestSound(0x474, 0);
        }
        p12 = &guess_g_MenuStep;
        *p12 += 2;
    }
}


void func_8017E258(void) {
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel

    s32 flags;
    s32 pad[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[aD800B9A02];

    if (D_801CD9A8 != 0) {
        if (guess_GetTextWindowResult(D_801CD9AC) != 0) {
            D_801CD9A8 = 0;
        }
    } else {
        flags = func_80014ED4(0);
        if ((flags & 0x50) != 0) {
            u16 t;
            t = guess_g_MenuPanel;
            if (D_80115138[t] == 8) {
                func_8017F2D4(0xF, guess_GetMenuPanelCursorIndex(t));
            }
            if (D_801CD870 != 0) {
                guess_CloseTextWindow0();
                D_800B9A15 = 0;
                guess_RequestSound(0x474, 0);
                guess_g_MenuStep++;
            } else {
                guess_g_MenuStep--;
            }
        }
    }

    func_8017E6BC();
    func_80137B80();
}


extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017E384(void) {
    u16 v0 = (aD800B9A02);
    u16 v1 = D_80115114;

    v0 ^= 0x1;

    if (v1 == v0) {
        func_800D2624();
    } else {
        guess_g_MenuStep++;
    }
}

s32 func_8017E3DC(void) {

    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    s32 flags;
    s32 val;
    u16 *p11a;
    s16 c;
    s16 ret;
    s16 changed;
    u8 *pb;
    u8 *pe;
    s32 d;
    s32 nz;
    s32 off;

    changed = 0;
    flags = func_80014ED4(0);
    if ((u16)flags != 0) {
        D_801CD9A8 = 0;
    }
    val = func_80015018(0);
    p11a = &guess_g_MenuPanel;
    ret = guess_GetMenuPanelCursorIndex(*(s16 *)p11a);
    c = D_80115138[*p11a];

    if (flags & 0x40) {
        ret = func_8017F2D4(c, ret);
        nz = ret != 0;
        return ret & -nz;
    }

    if (flags & 0x10) {
        if (c < 6) {
            if (c != 1) {
                return -1;
            }
        } else {
            guess_RequestSound(0x473, 0);
            *p11a = *p11a - 1;
        }
        return 0;
    }

    off = (s32)(*p11a) * 2;
    {
        u8 *base1 = (u8 *)p11a + 0x2E;
        pb = base1 + off;
    }
    {
        u8 *base2 = (u8 *)p11a + 0x3E;
        pe = base2 + off;
    }

    if ((u16)val != 0) {
        if ((u16)val == D_80115120) {
            if (--guess_g_MenuPadRepeatTimer == 0) {
                flags = val & 0xF000;
                guess_g_MenuPadRepeatTimer = 3;
            }
        } else {
            D_80115120 = val;
            guess_g_MenuPadRepeatTimer = 8;
        }
    } else {
        D_80115120 = 0;
        guess_g_MenuPadRepeatTimer = 0xC;
    }

    if (flags & 0x1000) {
        u8 b2 = *pb;
        *pb = b2 - 1;
        changed = 1;
        if ((u8)(b2 - 1) > 0x7F) {
            if (c < 6) {
                *pb = *pe - 1;
            } else {
                *pb = 0;
                changed = 0;
            }
        }
    }

    if (flags & 0x4000) {
        u8 b2 = *pb;
        u8 b4 = b2 + 1;
        *pb = b4;
        changed = 1;
        if (*pe <= b4) {
            if (c < 6) {
                *pb = 0;
            } else {
                *pb = b2;
                changed = 0;
            }
        }
    }

    {
        u8 b2 = *pb;
        d = (s16)((s8)b2 - (s8)guess_g_MenuPanelScrollTops[guess_g_MenuPanel]);
        if (d >= 6) {
            guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = b2 - 5;
        } else if (d < 0) {
            guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = b2;
        }
    }

    if (changed != 0) {
        guess_RequestSound(0x45A, 0);
        if (guess_g_MenuPanel != 1) {
            return 0;
        }
        if (c == 9) {
            D_80115142 = 0;
        }
        func_8017DEFC();
    }

    return 0;
}



/* func_8017E6BC — ov_SC01_004 — "emit the HUD frame + per-panel draw loop"
 * (175 ins, frame 0x30, $s0-$s3 + $ra saved).  MATCH (175/175), verified:
 *   .venv/bin/python tools/match_one.py func_8017E6BC \
 *       --c scratch:s36/ov_SC01_004/func_8017E6BC.c \
 *       --asm-subdir asm/ov_SC01_004/nonmatchings/ov_SC01_004_jr_8017BE9C
 * The spliced TU (src/ov_SC01_004/ov_SC01_004_jr_8017BE9C.c) compiles clean and
 * emits BYTE-IDENTICAL text for this function (checked by diffing the cc1 .s of
 * the in-TU compile against the standalone one) — no hidden declaration conflict.
 *
 * Expression forms come from the byte-matched structural twin
 *   src/ov_SC03_099/ov_SC03_099_jr_8013F350.c  func_8013FAF8
 * (same author): `func_80137D08(ot, &guess_g_FrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex], 2)`, the
 * `f4 + 2` OT-link argument, and the whole `*ot = 0x2000000` / 24-bit OT-splice
 * tail.  The in-TU sibling func_8017E804 supplied the `pb = (u16 *)&guess_g_DoubleBufferIndex`
 * pointer-local form for the tail (T6).
 *
 * ---------------------------------------------------------------------------
 * FIVE FORMS, all byte-measured on the pinned cc1 (do not re-derive):
 *
 * [1] `((s32)i << 1)` NOT `[i]` / `* 2` — the table load.  Target is
 *     `sll $v0,$a2,1 ; lh $v0, guess_g_MenuPanelSizes($v0)` (a gas macro, i.e. the MEM
 *     address is `(plus (symbol_ref) (reg))`, which mips.h's
 *     GO_IF_LEGITIMATE_ADDRESS explicitly accepts).  With `guess_g_MenuPanelSizes[i]` or
 *     `+ (s32)i * 2`, expr.c expands the index with EXPAND_SUM and MULT_EXPR
 *     returns a *MULT rtx*, so the address is `(plus (mult ..) (symbol))` —
 *     code0 != REG => NOT legitimate => memory_address() force_operand()s the
 *     symbol into its own pseudo, which loop.c then hoists to the preheader
 *     (`la $s4,SYM`, +1 callee-saved reg — the cookbook-index symptom "extra
 *     `la` hoisted into a callee-saved register").  LSHIFT_EXPR goes through
 *     expand_shift and yields a plain REG, so the symbol stays inside the MEM.
 *     Measured: 149 mismatches -> 74.
 *
 * [2] `func_8017F730` takes NO argument.  With `(2, ot)` gcc puts the
 *     `addu $a1,$s0,$zero` arg-setup immediately before the `jal`, so reorg's
 *     fill_simple_delay_slots(non_jumps_p=1) — calls are filled BEFORE jumps —
 *     eats it into the jal's delay slot, and the preceding `beq` then has to
 *     steal a *second* copy from the join at .L8017E028.  The target has a
 *     `nop` in the jal slot: its backward scan hit the `beq` (stop_search_p)
 *     with nothing in between, i.e. the call has no register argument at all.
 *     Its `$a0 = 2` comes from the shared join constant at 8017DFA8.
 *
 * [3] The `n -> cnt -> lim` chain.  The target spends THREE pseudos on the
 *     panel count: constants into $v1, a copy to $v0 (the `beqz` guard) and a
 *     copy to $s2 (the loop bound).  Plain `cnt = n;` coalesces the pair away
 *     (score 3, the `move v0,v1` copy merges); `cnt = (s16)n; lim = (s16)cnt;`
 *     keeps each copy its own pseudo (T11 RM3x, the G31y func_8017DEF0 recipe).
 *
 * [4] The empty `do { } while (0);` as the call arm's last statement.
 *     Without it reorg's fill_eager_delay_slots takes the fall-through's
 *     `addu $a0,$s0,$zero` into the `beqz`'s delay slot; the target instead
 *     copies `addiu $v0,$s1,1` out of the TAKEN thread and redirects the label
 *     one insn forward (hence the increment appearing twice).  The empty loop
 *     stops reorg's fall-through scan, so reorg falls back to the taken thread
 *     (score 4 without it).
 *
 * [5] §137 ALLOCNO PRICING for the $s2/$s3 grant, plus the tail store order.
 *     From `cc1 -dl -dg` (plain chain):  panel = 7 refs / 87 insns ->
 *     floor_log2(7)*7*1e4/87 = 1609;  lim = 3 refs / 19 insns -> 1*3*1e4/19 =
 *     1578, so panel wins $s2 where the target wants lim.  The [3] form gets
 *     the target grant (score 0, 175/175).
 *     Separately, `guess_g_MenuPacketPtr` is read and written as
 *     `aMenuPacketPtr[0]` (block-scope `s32 []` asm alias; an E4 view until T18.c20): MEM_IN_STRUCT_P like
 *     `guess_g_FrontOrderingTables[..].f4[2]` (`mem/s`), so sched2 does not disambiguate them
 *     and the final store stays after the OT read-modify-write (as a plain
 *     scalar it is hoisted above it: score 4).
 *
 * Declaration surface (one pass over the whole TU + engine_core.h):
 *   - func_8017E978 is DEFINED below the splice point taking a file-local
 *     struct pointer, and func_8017F730 is an INCLUDE_ASM with no prototype.
 *     Both are reached through the S35 SELF-axis form — a private C name bound
 *     with `__asm__("func_....")` — so nothing at file scope is touched.
 *   - guess_g_DoubleBufferIndex (`extern short`, TU:2470/2472), guess_g_MenuPanel / D_801CD9A8
 *     (`extern u16`/`extern u32`, TU:3398/3399) and func_800D27DC (TU:3599)
 *     are re-declared here at BLOCK scope in their exact TU shapes.
 *   - Every other symbol has no other declaration in this TU; the
 *     Rec20_8017DF18_8017E6BC typedef and the guess_g_FrontOrderingTables extern are function-local so
 *     they cannot collide (func_8017E804 keeps its own copy the same way).
 *   - guess_g_FrontOrderingTables[i].f4 is the same object the .s calls guess_g_FrontOrderingTablesOrg: the reloc is
 *     `%lo(guess_g_FrontOrderingTables+4)`, numerically identical.  Same form as the banked
 *     ov_SC03_099 twin.
 */

void func_8017E6BC(void) {
    extern s32 aMenuPacketPtr[] __asm__("guess_g_MenuPacketPtr"); /* one-word view without a struct cast (T18.c20, was E4) */

             /* 0x14 stride */

    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u8  guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes

    extern s32  func_80137D08(s32, void *, s16);
    extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
    extern s32  xf8017EF8C(void) __asm__("func_8017F730");
    extern s32 *xf8017E1D4(s32 *, s32, s32) __asm__("func_8017E978");

    s32 *ot;
    s32 panel;
    void *label;
    s32 n;
    s32 cnt;
    s32 lim;
    s16 i;
    u16 *pb;

    ot = (s32 *)aMenuPacketPtr[0];
    panel = D_80115134;

    if (D_80115126 != 4) {
        ot = (s32 *)func_80137D08((s32)ot,
                                  &guess_g_FrontOrderingTables[aD800B9A02], 2);
        if ((D_80115126 == 0) || (D_80115126 == 3)) {
            label = &D_801BB2F0;
        } else {
            label = &D_801BB2DC;
            if ((D_80115126 == 1) && (guess_g_MenuPanel != 0) &&
                (D_801CD9A8 != (u32)&D_801C3C70) &&
                (D_801CD9A8 != (u32)&D_801C3C94) &&
                (D_801CD9A8 != (u32)&D_801C3CD4) &&
                (D_801CD9A8 != (u32)&D_801C3D20) &&
                (RET_AS(s16, xf8017EF8C, (void))() == 0)) {
                label = &D_801BB2F0;
            }
        }
        ot = (s32 *)func_8013AB54(func_800D27DC(2, ot, label, 1, 0),
                                  (s32)(guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0 + 2),
                                  (s32)&D_801BBA34, 0);
    }

    if (guess_g_MenuPanel != 0) {
        u32 t = *(u16 *)&D_80115126;
        if (t - 2 < 2) {
            n = 3;
        } else {
            n = 2;
        }
    } else {
        n = 1;
    }

    cnt = (s16)n;
    i = 0;
    if (cnt != 0) {
        lim = (s16)cnt;
        do {
            if (CAST_ALIAS(s16, (u8 *)guess_g_MenuPanelSizes, ((s32)i << 1)) != 0) {
                ot = xf8017E1D4(ot, panel, (s32)i);
                do { } while (0);  // !FAKE: do-while
            }
            i = i + 1;
            panel = panel + 0x20;
        } while ((s32)i < lim);
    }

    func_8005A600((s32)ot, 0, 0, 0x15, 0);

    pb = &aD800B9A02;
    ot[0] = 0x2000000;
    ot[0] = (guess_g_FrontOrderingTables[*pb].unk4.v1.unk0[2] & 0xFFFFFF) | 0x2000000;
    guess_g_FrontOrderingTables[*pb].unk4.v1.unk0[2] =
        (guess_g_FrontOrderingTables[*pb].unk4.v1.unk0[2] & 0xFF000000) | (((u32)ot) & 0xFFFFFF);
    ot += 10;
    aMenuPacketPtr[0] = (s32)ot;
}


#include "common.h"

/* func_8017E978 — "draw one HUD panel" (family exemplar), 115 ins, frame 0x88.
 *
 * Re-derived from the .s (the earlier DIFF verdict was on a different draft shape).
 * Banked structural sibling (same author, expanded form):
 *   src/ov_SC06_008/ov_SC06_008_jr_8013F350.c  func_8013FAF8
 *     u8 sp18[72]; s32 sp60[2];  ->  sp18 @0x18, sp60 @0x60, frame 0x88
 *     flag != 0 ? 0x585858 : 0x808080   /   sp60[0] += -0x282828
 *     func_800D29F8(flagN, func_800D27DC(flagN != 0, ...), ...)
 *
 * Three levers were needed; all three are byte-verified by tools/match_one.py:
 *
 *  1. The flag is BRANCHLESS here (xor/sltu/negu/andi), unlike the sibling's
 *     if/else — that is `-(a != b) & 0xFF`, i.e. store_flag normalized to -1
 *     then truncated to u8.
 *
 *  2. RC-12 ($0-ADD OPAQUE COPY, docs/gcc-2.7.2-map/regalloc.md).  The target
 *     keeps the flag in TWO live regs — `beqz $s0` (ternary 1) reads the andi's
 *     own dest while `$s4` (the copy) feeds everything after it.  A plain
 *     `flag2 = flag;` is destroyed by cse.c make_regs_eqv head-promotion: the
 *     longer-lived copy becomes canonical and canon_reg rewrites ternary 1 to
 *     read $s4 (the single residual instruction in every plain-C spelling).
 *     `flag2 = flag + zr;` with `register s32 zr __asm__("$0")` is a (plus rA
 *     (reg 0)) — not a reg-reg set, so no qty merge and no canon — and
 *     assembles to the byte-identical `addu $s4, $s0, $zero`.  The same lever
 *     materializes the tail copy `addu $s0, $s4, $zero`.
 *
 *  3. `w` must be pinned to $18: unpinned, global.c's density order hands $s1
 *     to `w` and $s2 to `ot` (the target's grant is the other way round).  The
 *     pin lands on a LOCAL fed from the parameter, never on the parameter
 *     itself (S3).  Pin-free spellings (plain local, $0-add copy, routing `ot`
 *     through a local instead) were all tried and all leave the 22-diff swap.
 */



extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);

s32 *func_8017E978(s32 *ot, Panel_8017E978 *w0, s16 idx) {
    Panel_8017E978 *w;
    u8 sp18[72];
    s32 sp60[2];
    s32 flag;
    s16 flag2;
    s16 flag3;
    s16 flag4;
    s16 i;
    DVECTOR *p;
    s32 r;

    w = w0;
    flag = -(guess_g_MenuPanel != idx) & 0xFF;
    guess_SjisToGlyphCodes(w->f14, sp18);
    flag2 = flag;
    ot = func_800D2650(ot, sp18, w->f10, w->f12, 1,
                       flag != 0 ? 0x585858 : 0x808080);
    ot = func_8017EFA8(ot, w->f18, idx, w->f8,
                       flag2 != 0 ? 0x585858 : 0x808080);
    i = 0;
    flag3 = flag2;
    p = w->f18;
    for (;;) {
        r = func_8017EB44(w->f1C, w->f0, idx, i++, sp60);
        if (r == 0) {
            break;
        }
        if (r < 0) {
            guess_SjisToGlyphCodes((void *)r, sp18);
            if (flag3 != 0) {
                sp60[0] += -0x282828;
            }
            ot = func_800D2650(ot, sp18, p->vx, p->vy, 1, sp60[0]);
        }
        p++;
    }
    flag4 = flag2;
    ot = func_800D27DC(flag4 != 0, ot, w->f4, w->fC, 0);
    return func_800D29F8(flag4, ot, w->f8, w->fE, 0);
}
