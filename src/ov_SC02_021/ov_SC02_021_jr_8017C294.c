#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_021.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017C294 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017C294__t67f11bf2.h"

#define SHARED_FN func_8017D174
#define SHARED_SLOT D_8018352C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_8017D1B0
#define SHARED_SLOT func_8017D418
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017D1F4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D218
#define SHARED_SLOT D_80183534
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_8017D254
#define SHARED_SLOT func_8017D440
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D294(u8 *a0) {
    if (--(((Dst *)a0)->unk28) == -1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_800D1E28();
        guess_RequestSound(4, 0x574);
        guess_RequestSound(0x20, 0);
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}


#define SHARED_FN func_8017D328
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D348
#define SHARED_SLOT D_80183540
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D384(u8 *a0) {
    if (--(((Dst *)a0)->unk28) == -1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C74(1);
        func_800D1E28();
        guess_RequestSound(4, 0x574);
        guess_RequestSound(0x20, 0);
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017D418
#define SHARED_SLOT D_8018354C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D440
#define SHARED_SLOT D_80183558
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




#include "../shared/ov/func_8017D468__f3b49c43.h"

#define SHARED_FN func_8017D500
#define SHARED_SLOT D_8018356C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017D53C__94735cda.h"



/* Local address-suffixed clones of the PSX MATRIX/SVECTOR layouts (cookbook: match_one's isolated
 * compile only has -Iinclude, so "../shared/engine_core.h" can't resolve from its scratch dir --
 * the host TU (src/ov_SC02_015/ov_SC02_015_jr_8017AE2C.c) already includes engine_core.h and
 * therefore already has the real MATRIX/SVECTOR in scope; these local names exist ONLY to let this
 * file compile standalone under match_one and carry zero risk of colliding with the host's globals
 * at integration time). Layout: m[3][3] (18B) + 2B pad + t[3] s32 (12B) = 0x20; vx/vy/vz/pad s16 = 8B. */

void func_8017D5C8(s32 param_1, s16 *param_2) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    MATRIX_8017D5C8_8017D5C8 m1;
    SVECTOR_8017D5C8_8017D5C8 svec_in;
    SVECTOR_8017D5C8_8017D5C8 svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0x14) = engData_80181CEC[t];
    }

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}

void func_8017D7A4(void) {
    if (engData_801A5860 == 0) {
        guess_RequestSound(0x1F, 0);
        engData_801A5860 = 1;
    }
}

#define SHARED_FN func_8017D7E0
#define SHARED_SLOT D_80183594
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D81C(void *a0)
{
    s32 v;
    s32 s1;
    u8 *p;
    s32 x;
    s32 y;
    register s32 z asm("a0");  // !FAKE: pin a0 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority

    v = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v;
    if (v == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C2C4(v);
    p = D_80192D28;
    s1 = 0;
    x = -0x680;
    y = -0xE80;
    z = -0x350;
    __asm__ __volatile__("" : "=r"(x) : "0"(x));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
    __asm__ __volatile__("" : "=r"(y), "=r"(z) : "0"(y), "1"(z));  // !FAKE: launder — REFUSED launder with 2 outputs (P36 rung B t8_tus2) wall:cse-const-addr
    D_80192CF0 = 0x68;
    D_80192CF2 = 0xB;
    D_80192CF4 = 0x36A;
    D_80192CF6 = 0x36A;
    D_80192D00 = 1;
    D_80192D14 = 0x1F4;
    D_80192D16 = 0x291;
    D_80192CE0 = x;
    D_80192CE4 = y;
    D_80192CE8 = z;
    D_80192CEC = x;
    D_80192CFC = 0;
    D_80192D04 = x;
    D_80192D08 = y;
    D_80192D0C = z;
    D_80192D10 = x;
    D_80192D18 = 0x23D;
    D_80192D1A = 0x23D;
    D_80192D20 = 0;
    D_80192D1C = 0;
    D_80192D24 = 0;
    do {
        p[3] = 0;
        guess_BuildCircle12Points(p, 0x40);
        s1++;
        p += 0x40;
    } while (s1 < 0x20);
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (s32)a0, 2) + 1;
}


/* func_8017D980 — ov_SC02_021 / src/ov_SC02_021/ov_SC02_021_jr_8017C294.c
 *
 * Two identical halves, one per bar object (D_80192CE0 / D_80192D04), then a
 * shared sound tail.  Three levers were needed:
 *
 * 1. ADDRESS-IN-A-REGISTER FOR THE else ARM (§153/§276 class).  The target
 *    reads/writes D_80192CE0 as `lw/sw 0($v0)` after a lui+addiu, not as a
 *    %lo-folded global access.  A fresh block-scope `s32 *` in the else arm
 *    (`r = &D_80192CE0; *r += 0x20;`) is what emits that; a plain
 *    `D_80192CE0 += 0x20;` emits the folded pair and misses 7 ins per half.
 *
 * 2. THE `q = &D_80126B96` POINTER IDIOM, WITH THE LOAD SPLIT OUT.  The
 *    fleet-wide idiom (cookbook precedent: ov_SC03_006_jr_8017AE2C.c L6951,
 *    ov_SC03_014_jr_801848E4.c L4154) gives lui+addiu then `lhu 0($v0)`.  But
 *    the plain `*q |= 0x400;` keeps load+store fused, so the D_80126B98 store
 *    cannot land between them and a load-use `nop` appears.  The target has
 *    `lhu` / `lui $at` / `sh` / `ori` / `sh`, so the read is its own statement
 *    (`t = *q;`) and the write is `t |= 0x400; *q = t;` (sharing t's register
 *    is what produces `ori $v1,$v1,0x400` rather than a second pseudo).
 *
 * 3. BLOCK-SCOPE q/t = LOCAL-ALLOC, NOT GLOBAL-ALLOC.  Declared at function
 *    scope, q and t are referenced from two basic blocks, so local_alloc skips
 *    them and global_alloc hands out $a0/$v1 after the hoisted `li 0x14` has
 *    already taken $v0.  Declaring them inside each if-body makes each a
 *    single-block pseudo: local_alloc takes them first ($v0/$v1) and the 0x14
 *    temp — born in the predecessor block, since its `li` is what fills the
 *    beqz delay slot — falls to $a0, exactly as the target has it.  This is
 *    the whole of the last 12-instruction residual; nothing else moved.
 *
 * Callee prototypes are the verbatim spellings of their definitions further
 * down this same TU (law 2); the D_80192Cxx/D_80192Dxx externs are the
 * verbatim block-scope spellings func_8017D81C uses above.
 */

void func_8017D980(s32 param_1) {
    s32 *pa;
    s32 *pb;
    s32 *pc;
    s32 *pd;
    s32 *ra;
    s32 *rb;

    pa = &D_80192CE0;
    if (func_8017DC10(pa) != 0 && D_80192CE8 + 0x200 < D_80192CE4) {
        *pa = -0x680;
        D_80192CE4 = -0xF01;
    } else {
        ra = &D_80192CE0;
        *ra += 0x20;
        D_80192CE4 += 0x20;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk48 = 0xB;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk4C = -0x680;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk50 = 0x36A;
    pb = &D_80192CE0;
    if (func_8017E4DC(param_1, (s32)D_80183574, pb) != 0) {
        u16 *q = &D_80126B96;
        u16 t = *q;
        D_80126B98 = 0x14;
        t |= 0x400;
        *q = t;
    }
    if (D_80192CFC != 0) {
        func_8017E734((s32)pb);
        func_8017E824((s32)pb);
    }

    pc = &D_80192D04;
    if (func_8017DC10(pc) != 0 && D_80192D0C + 0x200 < D_80192D08) {
        *pc = -0x708;
        D_80192D08 = -0xF89;
    } else {
        rb = &D_80192D04;
        *rb += 0x20;
        D_80192D08 += 0x20;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk48 = 0x1F4;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk4C = -0x680;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk50 = 0x23D;
    pd = &D_80192D04;
    if (func_8017E4DC(param_1, (s32)D_80183584, pd) != 0) {
        u16 *q = &D_80126B96;
        u16 t = *q;
        D_80126B98 = 0x14;
        t |= 0x400;
        *q = t;
    }
    if (D_80192D20 != 0) {
        func_8017E734((s32)pd);
        func_8017E824((s32)pd);
    }

    if (D_80192CFC == 1 || D_80192D20 == 1) {
        guess_RequestSound(0x574, 0);
    }
    if (D_80192CFC == 0 && D_80192D20 == 0) {
        guess_RequestSound(4, 0x574);
    }
}


/* func_8017DC10 - ov_SC02_021, TU src/ov_SC02_021/ov_SC02_021_jr_8017C294.c
 * MATCH: match_one 512/512, closeness 0 (reloc_identity AGREE, 9 relocs).
 *
 * Shape: a[0]=top a[1]=bot a[2]=y a[3]=stop a[4..7 halves]=x0/x1/z0/z1
 *        a[7]=state a[8]=flag.  One PEELED partial POLY_FT4 quad (stride 0x28)
 *        then a for(;;) ladder of full quads: func_8017E410(mode, buf[6]) ->
 *        RTPT/RTPS -> x/y min-max screen cull -> stszotz -> OT insert.
 *
 * SIX BYTE-MEASURED LEVERS (this went 89 -> 0; each number is the closeness
 * after applying that one change on top of the previous):
 *
 *  1. A DEAD MULTIPLY IS REAL CODE (kept from the prior attempt, cookbook
 *     RC-11 / §164-33): the target's `lw a[2]; lw buf[5]; subu; mult; mflo $t1`
 *     with $t1 never read only survives as an operand of a zero-byte
 *     `__asm__ __volatile__ ("" :: "r"(...))`.  __volatile__ is load-bearing:
 *     it is also the scheduling barrier that keeps the following
 *     `addiu $v0,$sp,0x10` out of the mult->mflo window.
 *
 *  2. THE OT-LINK MASK MUST BE BORN BEFORE THE ADDRESS ARITHMETIC, BUT THE
 *     `and w,$s1,mask` MUST NOT BE (89 -> 65).  Only ONE of the two link
 *     constants gets hoisted to a callee-saved reg ($s4), and loop.c picks the
 *     one whose def comes FIRST in the loop's pre-sched RTL.  The prior draft
 *     bought the right hoist with `w = (u32)p & 0xFFFFFF;` before `idx *= 4`,
 *     but that also put the `and` at the top of the join block, where dbr
 *     stole it into the `beqz` delay slot the target leaves as a nop (-1 ins).
 *     FIX, loop only: birth the constant with a named local + a zero-byte asm
 *         msk = 0xFFFFFF;  __asm__ __volatile__ ("" :: "r"(msk));
 *     which materialises `lui/ori` early (so 0xFFFFFF wins $s4) while the
 *     `and` stays at its source position, after the first `sw`.  The pre-block
 *     is NOT in a loop, so it keeps the plain `w = (u32)p & 0xFFFFFF;` form.
 *
 *  3. VERTEX SETUP: THE 0x16 LOAD GOES BEFORE THE z STATEMENTS (65 -> 51 pre,
 *     51 -> 31 loop).  Source order vx0, vx1, vz0, *vz1*, z, vy... .  With the
 *     0x16 statement last (the "natural" order) the scheduler fills the 0x14
 *     load-delay slot with the z arithmetic instead of leaving the target's
 *     nop, and the whole store block transposes.  Emitting the second lhu
 *     early gives the scheduler the load it actually hoisted.
 *
 *  4. ARM 2 OF THE PRE-BLOCK LADDER IS A PLAIN else-if, NOT THE HOISTED FORM
 *     (51 -> 45).  `mode1 = 1; if (!C) {...}` puts `set mode,1` BEFORE the slt
 *     that reads y, so mode1 and y conflict in global.c and cannot share $a0
 *     (verified in the -dg dump: `80 conflicts: ... 75 76`).  Written as
 *     `if (C) mode1 = 1; else {...}` the set lands after the compare, y is
 *     already dead, reorg still emits the 2-slot inverted `bnez/li`, and the
 *     allocation collapses onto the target's y=$a0 / bot=$a2 / mode=$a0.
 *     (The INNER 2-vs-3 test keeps the hoisted spelling - jump.c produces it.)
 *
 *  5. THE OT INDEX AND THE OT POINTER ARE PINNED TO $a0 (45 -> 19 -> 5).
 *     Local-alloc runs before global-alloc and hands the two link constants
 *     $a0/$a1 in both blocks, so the (global) idx/otp allocnos get pushed to
 *     $v1/$a2 and every register in the 18-insn addPrim tail shifts by one.
 *     `register s32 idx __asm__("$4"); register u32 *otp __asm__("$4");`
 *     reserves $a0 for them, the constants slide up to $a1/$a2, and both
 *     addPrim blocks fall into place.  (Two variables, same pin: idx dies in
 *     the `addu` that defines otp, exactly as in the target.)
 *
 *  6. THE LOOP'S `top` IS A SEPARATE LOCAL FROM THE PRE-BLOCK'S (5 -> 2).
 *     Reusing one `top` gives it $a1; the target reloads a[0] into the plain
 *     temp $v1 each iteration, which only happens with its own variable.
 *
 *  7. `otp = (u32 *)(idx * 4 + ot);` AS ONE STATEMENT, NOT `idx *= 4;` FIRST
 *     (2 -> 0).  The last residual was the adjacent pair
 *     `addiu $s0,$s0,0x28` / `sll $a0,$a0,2` in the loop's join block: the
 *     second induction variable's bump is a scheduling TIE with the shift
 *     (both depth 0), broken by RTL order, and loop.c inserts the bump right
 *     after the standalone `idx *= 4` insn.  Folding the shift into the
 *     address expression moves the shift behind the bump and the tie resolves
 *     the target's way.
 */
#include "common.h"

extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 *D_800A5E60;







s32 func_8017DC10(s32 *a)
{

    SVEC8 v[4];
    u32 buf[6];
    s32 otz;

    s32 z;
    s32 y, bot;
    s32 zb;
    s32 top;
    s32 top2;
    s32 mode;
    s32 mode1;
    s32 cull;
    s32 xa, xb, t;
    s32 mx, mn, my, mny;
    register s32 idx __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-value-forward
    register u32 *otp __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-value-forward
    u32 w;
    u32 msk;
    u32 ot;
    POLY_FT4 *p;

    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);

    p = (POLY_FT4 *)D_800A5E60;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    bot = a[1];
    y = a[2];
    if (y < bot) {
        a[7] = 0;
        return 1;
    }

    top = a[0];
    if (y < top) {
        z = y + (top - y) % 128;
        if (top + 0x80 < y) {
            mode1 = 0;
        } else {
            if (y < bot - 0x80) {
                mode1 = 1;
            } else {
                zb = z + 0x80;
                if ((top - zb) / 128 == 0) mode1 = 2; else mode1 = 3;
            }
        }
        v[0].vx = v[2].vx = *(u16 *)((s32)a + 0x10);
        v[1].vx = v[3].vx = *(u16 *)((s32)a + 0x12);
        v[0].vz = v[2].vz = *(u16 *)((s32)a + 0x14);
        v[1].vz = v[3].vz = *(u16 *)((s32)a + 0x16);
        z -= 0x80;
        v[0].vy = v[1].vy = z;
        v[2].vy = v[3].vy = *(u16 *)((s32)a + 0x8);
        func_8017E410(mode1, buf);
        __asm__ __volatile__ ("" :: "r"((a[2] - z) * buf[5]));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:flow-unused-result

        gte_ldv3c(&v[0]);
        gte_rtpt();
        gte_stsxy3(&p->x0, &p->x1, &p->x2);
        gte_ldv0(&v[3]);
        gte_rtps();
        gte_stsxy(&p->x3);

        xa = p->x0; xb = p->x1;
        if (xb < xa) { mx = xa; mn = xb; } else { mn = xa; mx = xb; }
        t = p->x2;
        if (mx < t) mx = t; else if (t < mn) mn = t;
        t = p->x3;
        if (mx < t) mx = t; else if (t < mn) mn = t;
        xa = p->y0; xb = p->y1;
        if (xb < xa) { my = xa; mny = xb; } else { mny = xa; my = xb; }
        t = p->y2;
        if (my < t) my = t; else if (t < mny) mny = t;
        t = p->y3;
        if (my < t) my = t; else if (t < mny) mny = t;
        cull = 0;
        if (mx < -0xA0 || !(mn < 0xA1)) cull = 1;
        if (my < -0x78 || !(mny < 0x79)) cull = 1;
        gte_stszotz(&otz);
        if (otz > 0 && cull == 0) {
            LOWU(p->r0) = 0x808080;
            ((u8 *)p)[3] = 9;
            ((u8 *)p)[7] = 0x2E;
            LOWU(p->u0) = buf[1] | (buf[3] << 8) | buf[2];
            LOWU(p->u1) = buf[0] | (buf[3] << 8) | (buf[2] + buf[4]);
            LOWU(p->u2) = ((buf[3] + buf[5]) << 8) | buf[2];
            LOWU(p->u3) = ((buf[3] + buf[5]) << 8) | (buf[2] + buf[4]);
            idx = otz;
            if (a[8]) idx -= 0x40;
            if (idx < 0) idx = 0;
            w = (u32)p & 0xFFFFFF;
            idx *= 4;
            otp = (u32 *)(idx + ot);
            p->tag = (p->tag & 0xFF000000) | (*otp & 0xFFFFFF);
            *otp = (*otp & 0xFF000000) | w;
            p++;
        }
        if (a[7] == 0) a[7] = 1;
        else if (a[7] == 1) a[7] = 2;
    } else {
        z = top;
    }

    for (;;) {
        mode = 0;
        top2 = a[0];
        if (!(top2 - 0x80 < z)) {
            mode = 1;
            if (!(z < a[1] + 0x80)) {
                zb = z + 0x80;
                if ((((top2 - zb) / 128) & 1) == 0) mode = 2; else mode = 3;
            }
        }
        func_8017E410(mode, buf);
        if (z < a[3]) break;
        if (z < a[1]) break;
        v[0].vx = v[2].vx = *(u16 *)((s32)a + 0x10);
        v[1].vx = v[3].vx = *(u16 *)((s32)a + 0x12);
        v[0].vz = v[2].vz = *(u16 *)((s32)a + 0x14);
        v[1].vz = v[3].vz = *(u16 *)((s32)a + 0x16);
        v[0].vy = v[1].vy = z - 0x80;
        v[2].vy = v[3].vy = z;

        gte_ldv3c(&v[0]);
        gte_rtpt();
        gte_stsxy3(&p->x0, &p->x1, &p->x2);
        gte_ldv0(&v[3]);
        gte_rtps();
        gte_stsxy(&p->x3);

        xa = p->x0; xb = p->x1;
        if (xb < xa) { mx = xa; mn = xb; } else { mn = xa; mx = xb; }
        t = p->x2;
        if (mx < t) mx = t; else if (t < mn) mn = t;
        t = p->x3;
        if (mx < t) mx = t; else if (t < mn) mn = t;
        xa = p->y0; xb = p->y1;
        if (xb < xa) { my = xa; mny = xb; } else { mny = xa; my = xb; }
        t = p->y2;
        if (my < t) my = t; else if (t < mny) mny = t;
        t = p->y3;
        if (my < t) my = t; else if (t < mny) mny = t;
        cull = 0;
        if (mx < -0xA0 || !(mn < 0xA1)) cull = 1;
        if (my < -0x78 || !(mny < 0x79)) cull = 1;
        gte_stszotz(&otz);
        if (otz > 0 && cull == 0) {
            LOWU(p->r0) = 0x808080;
            ((u8 *)p)[3] = 9;
            ((u8 *)p)[7] = 0x2E;
            LOWU(p->u0) = buf[1] | (buf[3] << 8) | buf[2];
            LOWU(p->u1) = buf[0] | (buf[3] << 8) | (buf[2] + buf[4]);
            LOWU(p->u2) = ((buf[3] + buf[5]) << 8) | buf[2];
            LOWU(p->u3) = ((buf[3] + buf[5]) << 8) | (buf[2] + buf[4]);
            idx = otz;
            if (a[8]) idx -= 0x40;
            msk = 0xFFFFFF;
            otp = (u32 *)(idx * 4 + ot);
            p->tag = (p->tag & 0xFF000000) | (*otp & msk);
            *otp = (*otp & 0xFF000000) | ((u32)p & msk);
            p++;
        }
        z -= 0x80;
    }

    D_800A5E60 = (u8 *)p;
    return 0;
}


void func_8017E410(s32 param_1, u32 *param_2) {
    switch (param_1) {
    case 0:
        param_2[0] = 0x850000;
        param_2[1] = 0x79C00000;
        param_2[2] = 0x40;
        param_2[3] = 0xE0;
        break;
    case 1:
        param_2[0] = 0x850000;
        param_2[1] = 0x79C00000;
        param_2[2] = 0x20;
        param_2[3] = 0xE0;
        break;
    case 2:
        param_2[0] = 0x880000;
        param_2[1] = 0x79C00000;
        param_2[2] = 0x60;
        param_2[3] = 0xA0;
        break;
    case 3:
        param_2[0] = 0x880000;
        param_2[1] = 0x79C00000;
        param_2[2] = 0x60;
        param_2[3] = 0x80;
        break;
    default:
        return;
    }
    param_2[4] = 0x1F;
    param_2[5] = 0x1F;
}


s32 func_8017E4DC(s32 arg0, s32 arg1, s32 *arg2)
{
    s16 r;
    s32 x;
    s32 i1;
    s32 i2;
    s32 mx;
    s32 d;

    x = *(u16 *)((s32)arg2 + 0x10);
    r = x - *(u16 *)((s32)arg2 + 0x12);
    if ((r << 16) < 0) {
        r = -r;
    }
    ((Unkstruct_80135EB0 *)arg1)->unk6.s = r;
    i1 = arg2[1];
    if (i1 <= arg2[2]) {
        mx = arg2[0];
        d = arg2[3];
        if (mx < d) {
            mx = d;
            i2 = d;
        } else {
            if (arg2[7] != 0) {
                mx = arg2[2];
            }
            if (d > i1) {
                i2 = d;
            } else {
                i2 = i1;
            }
        }
    } else {
        i2 = arg2[2];
        mx = i2;
    }
    ((Unkstruct_80135EB0 *)arg1)->unk8.u = i2 - ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->unk34.f.unk4C;
    ((Unkstruct_80135EB0 *)arg1)->unkA.u = mx - ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->unk34.f.unk4C;
    if (func_8017E608(arg0, arg1, CAST_SIGN(s16, (s32)arg1, 0xC))) {
        return 1;
    }
    if ((((Unkstruct_80135EB0 *)arg1)->unkC.u << 16) != 0) {
        if (func_8017E608(arg0, arg1, (((Unkstruct_80135EB0 *)arg1)->unkC.u << 16) >> 17)) {
            return 1;
        }
        if (func_8017E608(arg0, arg1, ((Unkstruct_80135EB0 *)arg1)->unkE.s)) {
            return 1;
        }
    }
    return 0;
}

s32 func_8017E608(s32 a0, s32 a1, s16 a2) {
    Vec4h_8017E608 p1;
    Vec4h_8017E608 p2;
    s32 p2addr;

    p2addr = (s32)&p2;
    p1.vx = p2.vx = CAST_SIGN(u16, a1, 0x4);
    p1.vz = p2.vz = a2;
    p1.vy = ((Unkstruct_80135EB0 *)a1)->unk8.u;
    p2.vy = ((Unkstruct_80135EB0 *)a1)->unkA.u;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    p1.vx = p2.vx = (((Unkstruct_80135EB0 *)a1)->unk4.s + ((Unkstruct_80135EB0 *)a1)->unk6.s) >> 2;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    p1.vx = p2.vx = (((Unkstruct_80135EB0 *)a1)->unk4.s + ((Unkstruct_80135EB0 *)a1)->unk6.s) >> 1;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    p1.vx = p2.vx = ((((Unkstruct_80135EB0 *)a1)->unk4.s + ((Unkstruct_80135EB0 *)a1)->unk6.s) >> 2) * 3;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    p1.vx = p2.vx = CAST_SIGN(u16, a1, 0x6);
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }
    return 0;
}


/* ==== func_8017E734 ==== */

void func_8017E734(s32 arg0) {
    u8 *ptr;
    s32 i;
    s16 scale;
    s32 t;

    if ((D_800B99D8 & 3) == 0) {
        scale = ((D_800B99D8 & 4) == 0) << 9;
        for (i = 0; i < 4; i++) {
            ptr = func_8012913C(0x22);
            if (ptr != NULL) {
                t = (*(s16 *)(arg0 + 0x12) - *(s16 *)(arg0 + 0x10)) * scale >> 12;
                ((Unkstruct_8011DB30 *)ptr)->unk4.i.hi.u = *(s16 *)(arg0 + 0x10) + t;
                ((Unkstruct_8011DB30 *)ptr)->unk8.i.hi.u = *(s32 *)(arg0 + 8);
                t = (*(s16 *)(arg0 + 0x16) - *(s16 *)(arg0 + 0x14)) * scale >> 12;
                ((Unkstruct_8011DB30 *)ptr)->unkC.i.hi.u = *(s16 *)(arg0 + 0x14) + t;
                ((Unkstruct_8011DB30 *)ptr)->unk34.i.lo.u = (rand() & 0x7F0) + 0x2C00;
                ((Unkstruct_800B5BD8 *)*(s32 *)(ptr + 0x20))->head.unk2C.u = 0xC010;
            }
            scale += 0x400;
        }
    }
}


#include "common.h"

void func_8017E824(s32 arg0) {
    u8 *ptr;
    s16 diff;

    if ((D_800B99D8 & 3) == 0) {
        ptr = func_8012913C(0x37);
        if (ptr != NULL) {
            ((Unkstruct_8011DB30 *)ptr)->unk4.i.hi.u = (*(s16 *)(arg0 + 0x10) + *(s16 *)(arg0 + 0x12)) >> 1;
            ((Unkstruct_8011DB30 *)ptr)->unk8.i.hi.u = *(s32 *)(arg0 + 0x8);
            ((Unkstruct_8011DB30 *)ptr)->unkC.i.hi.u = (*(s16 *)(arg0 + 0x14) + *(s16 *)(arg0 + 0x16)) >> 1;
            diff = *(u16 *)(arg0 + 0x10) - *(u16 *)(arg0 + 0x12);
            if (diff < 0) {
                diff = -diff;
            }
            ((Unkstruct_8011DB30 *)ptr)->unk2C.i.lo.u = diff;
        }
    }
}

#define SHARED_FN func_8017E8CC
#define SHARED_SLOT D_8018359C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


u8 *func_8017E908(void) {
    s32 a0;
    s32 v1;
    v1 = (s32)D_80192D28;
    for (a0 = 0; a0 < 0x20; a0++, v1 += 0x40) {
        if (((Unkstruct_8017E908 *)v1)->unk3 == 0) {
            return (u8 *)v1;
        }
    }
    return 0;
}

void func_8017E940(s32 a0) {
    s32 *s1;
    u8 *s0;
    s32 *p1, *p2, *p3, *p4, *p5;

    s1 = (s32 *)a0;
    s0 = (u8 *)func_8017E908();
    if (s0 != 0) {
        func_8001CD50(((Unkstruct_8011DB30 *)s1)->unk20.val, (s32)s0);
        *(CVECTOR *)(s0 + 0) = D_80191968;
        *(CVECTOR *)(s0 + 4) = D_8019196C;

        p1 = CAST_SIGN(s32 *, (s32)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p1)->head.unk10.w.unk10.u = 0x400;
        p2 = CAST_SIGN(s32 *, (s32)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p2)->head.unk18.w.unk18.u = (CAST_SIGN(s16, (s32)s1, 0x2C) << 12) / 96;
        p3 = CAST_SIGN(s32 *, (s32)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p3)->head.unk18.w.unk1A.u = (CAST_SIGN(s16, (s8 *)p3, 0x18) >> 2) * 3;
        p4 = CAST_SIGN(s32 *, (s32)s1, 0x20);
        CAST_WIDTH(s32, (s8 *)p4, 0x4) |= 0x50000000;
        p5 = CAST_SIGN(s32 *, (s32)s1, 0x20);
        *(s16 *)((s8 *)p5 + 0x1E) = 0xC00;
        CAST_SIGN(u16, (s32)s1, 2) += 1;
    } else {
        func_801292C8((u8 *)a0);
    }
}

void func_8017EA5C(s32 a0) {
    s32 *p1, *p2, *p3;

    p1 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    ((Unkstruct_800B5BD8 *)p1)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)p1)->head.unk18.w.unk18.u + 0x280;
    p2 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    p3 = CAST_SIGN(s32 *, (s32)p1, 0x20);
    ((Unkstruct_800B5BD8 *)p2)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)p2)->head.unk18.w.unk1A.u + 0x280;
    if (*(u8 *)((s8 *)p3 + 1) >= 8) {
        *(u8 *)((s8 *)p3 + 1) = *(u8 *)((s8 *)p3 + 1) - 8;
    }
    if (CAST_WIDTH(u8, (s8 *)p3, 2) >= 8) {
        CAST_WIDTH(u8, (s8 *)p3, 2) = CAST_WIDTH(u8, (s8 *)p3, 2) - 8;
    }
    if ((s16)((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u > 0x3800) {
        *(u8 *)((s8 *)p3 + 3) = 0;
        func_801292C8((u8 *)a0);
    }
}
