#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_027.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"


#include "common.h"

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_5fd744e3b355.h"
#undef SHARED_FN

void func_8017CDBC(void *a0) {
    D_80181A10[((Dst *)a0)->unk15]();
}

s32 func_8017CDF8(s32 a0) {
    func_8017CFA8();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CE3C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CE60(void *a0) {
    D_80181A18[((Dst *)a0)->unk15]();
}

s32 func_8017CE9C(s32 a0) {
    func_8017D008();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CEDC
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_8017CF58(void) {
    if (func_800D1EBC() != 0) {
        func_80165A20((s32)&guess_g_PlayerActor);
        D_80078EC0 = 6;
        func_800CF804();
        return 1;
    }
    return 0;
}

void func_8017CFA8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80181A24, 0x1000000);
}

void func_8017CFD0(void *a0) {
    guess_SpawnActorNoArg(0x3BA, 0);
    ((void (*)(void *))func_80171928)(a0);
}

void func_8017D008(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80181A28, 0x1000000);
}


void func_8017D030(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D0C8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D0C8((void *)((u8 *)guess_g_MainCamera));
}

void func_8017D0C8(void *a0) {
    D_80181A30[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017D104(s32 param_1) {
    extern Blk8L_SC06_027_8017D104 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    SVECTOR pad; /* frame slot only */
    SVECTOR a;
    SVECTOR b;
    s32 ret;

    a = guess_g_CameraFollowPos;
    b = guess_g_CameraFollowPos;
    ret = ratan2(a.vx, a.vz) & 0xFFF;
    if (a.vy > -0x500) {
        a.vy = -0x500;
    }
    func_8017D1C0(param_1, &a, &b, ret);
}

extern s32 func_80012ABC(s16 arg0, s16 arg1, s32 arg2);
extern void ApplyMatrixSV(void*, void*, void*);

void func_8017D1C0(u8* arg0, s16* arg1, s16* arg2, s32 arg3) {
    s16 sp10[16];
    s16 sp30[4];
    u16 sp38[4];
    u16 sp40[4];

    *(s32*)(arg0 + 8) = (s16)((s32 (*)(s16, s16, s32))guess_EaseToward)(*(s16*)(arg0 + 8), *(s16*)(arg0 + 0xC), 4);
    *(s32*)(arg0 + 0x10) = (s16)((s32 (*)(s16, s16, s32))guess_EaseToward)(*(s16*)(arg0 + 0x10), *(s16*)(arg0 + 0x14), 4);
    *(s16*)(arg0 + 0x18) = (s16)func_80012ABC(*(s16*)(arg0 + 0x18), *(s16*)(arg0 + 0x20), 4);
    *(s16*)(arg0 + 0x1A) = (s16)func_80012ABC(*(s16*)(arg0 + 0x1A), *(s16*)(arg0 + 0x22), 4);
    *(s16*)(arg0 + 0x1C) = (s16)func_80012ABC(*(s16*)(arg0 + 0x1C), *(s16*)(arg0 + 0x24), 4);
    *(s16*)(arg0 + 0x28) = (s16)((s32 (*)(s16, s16, s32))guess_EaseToward)(*(s16*)(arg0 + 0x28), *(s16*)(arg0 + 0x2E), 0x10);
    *(s16*)(arg0 + 0x2A) = (s16)((s32 (*)(s16, s16, s32))guess_EaseToward)(*(s16*)(arg0 + 0x2A), *(s16*)(arg0 + 0x30), 0x10);
    *(s16*)(arg0 + 0x2C) = (s16)((s32 (*)(s16, s16, s32))guess_EaseToward)(*(s16*)(arg0 + 0x2C), *(s16*)(arg0 + 0x32), 0x10);
    *(s32*)(arg0 + 0x48) = *(s16*)(arg0 + 0x28) + arg2[0];
    *(s32*)(arg0 + 0x4C) = *(s16*)(arg0 + 0x2A) + arg2[1];
    *(s32*)(arg0 + 0x50) = *(s16*)(arg0 + 0x2C) + arg2[2];
    sp40[0] = *(u16*)(arg0 + 0x18);
    sp40[1] = *(u16*)(arg0 + 0x1A) + arg3;
    sp40[2] = *(u16*)(arg0 + 0x1C);
    func_8017DC3C(sp40, sp10);
    sp30[0] = 0;
    sp30[1] = 0;
    sp30[2] = *(s32*)(arg0 + 0x10);
    ((void (*)(s16*, s16*, s16*))ApplyMatrixSV)(sp10, sp30, sp38);
    *(s32*)(arg0 + 0x3C) = (sp38[0] << 16 >> 19) + *(s16*)(arg0 + 0x28) + arg1[0];
    *(s32*)(arg0 + 0x40) = (sp38[1] << 16 >> 19) + *(s16*)(arg0 + 0x2A) + arg1[1];
    *(s32*)(arg0 + 0x44) = (sp38[2] << 16 >> 19) + *(s16*)(arg0 + 0x2C) + arg1[2];
}



s32 func_8017D398(void) {
    return 129;
}


/* decl_prior fleet-modal spellings (wave law #2); none of these are declared at file
 * scope in the destination TU (src/ov_SC06_027/ov_SC06_027_jr_8017BEBC.c) -- the TU's
 * only relevant file-scope decls are "extern short guess_g_DoubleBufferIndex;" (2469) and
 * "extern s16 guess_g_DoubleBufferIndex;" (2471), and the s16 spelling below is copied verbatim from
 * the latter.  D_800A651C: see the OtBlk note below. */
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* engine_types.h:525 `OtBlk` == this struct VERBATIM ({s32 a; s32 b[4];}, 0x14 stride).
 * The real TU reaches the `OtBlk` NAME through engine_core.h -> engine_types.h, but
 * match_one's standalone -Iinclude compile cannot see that header -- and a second
 * file-scope `typedef ... OtBlk;` would be a C89 redefinition against engine_types.h
 * if it survived the merge.  So the restatement carries a UNIQUE name (house style:
 * OtBlk_8018A974_* / SVEC_8017FB50 in the banked siblings); identical layout, `.a`
 * still at offset 0, zero codegen difference.  The array-of-struct form is load-bearing:
 * the raw-word `extern s32 D_800A651C;` + &-arithmetic spelling costs the %lo fold
 * (lui $at/addu/lw %lo -> la + addu + lw) inside a loop. */

extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

/*
 * func_8017D3A0 -- allocate a 0x30-byte prim pair, tint it from a0->field_0x1C, and
 * queue both halves onto the current OT.
 *
 * Signature note: the destination TU already declares this function block-scoped at
 * line 3453 as `extern void func_8017D3A0(s32 a0);` (caller at 3456).  Copied EXACTLY;
 * the pointer is recovered by cast at each use -- identical codegen, since the prologue
 * moves $a0 to $s1 untyped.
 *
 * Layout (recovered from the store offsets): the block holds TWO prims. The second one
 * lives at p+0xC and is a POLY_G4 (p+0xF = tag len = 8 words, p+0x13 = code = 0x3A =
 * 0x38 POLY_G4 | 0x02 semi-transparent):
 *      p+0x10/0x11/0x12  r0,g0,b0     p+0x14/0x16  x0,y0 = (-160,-120)
 *      p+0x18/0x19/0x1A  r1,g1,b1     p+0x1C/0x1E  x1,y1 = ( 160,-120)
 *      p+0x20/0x21/0x22  r2,g2,b2     p+0x24/0x26  x2,y2 = (-160, 120)
 *      p+0x28/0x29/0x2A  r3,g3,b3     p+0x2C/0x2E  x3,y3 = ( 160, 120)
 * i.e. a full-screen 320x240 gouraud quad, every channel of every vertex set to the
 * same byte. The prim at p+0 is initialised by func_8005A600 (tpage from GetTPage).
 *
 * Two shape facts drive the byte-exact output:
 *
 * 1. The 12 colour bytes each RE-READ *(s32 *)((u8 *)a0 + 0x1C) (target: 12 separate
 *    "lw ...,0x1C($s1)"). Every read is separated from the next by a store through the
 *    unrelated pointer p, and cse's store-kill is unconditional there (S193-E/H), so
 *    each read is its own CSE-live interval. Caching the value in a C local would
 *    collapse all twelve into one load. The 12th read lands in $a2 on its own -- no pin
 *    needed, $v0 is busy with the literal churn and $v1 is taken (see 2).
 *
 * 2. The x0/x2 constant -160 is held in $v1 across the whole literal block while
 *    +160/-120/+120 cycle through $v0, and its "addiu $v1,$zero,-0xA0" is hoisted by
 *    sched2/reorg into the 11th colour load's delay slot. Written as a bare literal (or
 *    as a plain named local -- gcc folds it straight back) all four constants share one
 *    $v0 pseudo, so -160 can never be hoisted, the slot stays a nop and the function
 *    comes out at 91 instructions. Giving it its own hard register with a register pin
 *    is what buys the distinct live range; the pin must be a DECLARATION with a
 *    SEPARATE assignment ("register s32 c1 __asm__("$3"); ... c1 = -0xA0;") -- the
 *    initialiser form "register s16 c1 __asm__("$3") = -0xA0;" makes cc1 drop the set
 *    entirely (no li is emitted at all, and the function silently stores whatever $v1
 *    happens to hold). A zero-byte __asm__ re-tie also creates the live range but plants
 *    an APP block that eats the 9th load's delay slot -> 4 residual instructions.
 */
void func_8017D3A0(s32 a0)
{
    u8 *p;
    s32 ot;
    s32 tp;
    register s32 c1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority

    ot = ((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org);

    p = (u8 *)func_80010A08(0x30);
    if (p != 0) {
        tp = GetTPage(0, 1, 0, 0);
        func_8005A600((s32)p, 0, 0, (u16)tp, 0);

        /* r0,r1,r2,r3 then g0..g3 then b0..b3 -- one load each */
        ((Unkstruct_801813E8_2 *)p)->unk10 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk18 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk20 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk28 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk11 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk19 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk21 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk29 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk12 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk1A = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk22 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801813E8_2 *)p)->unk2A = ((Unkstruct_801202A0 *)a0)->unk1C.s;

        ((Unkstruct_801813E8_2 *)p)->unkF = 8;      /* tag len  */
        ((Unkstruct_801813E8_2 *)p)->unk13 = 0x3A;  /* code     */

        ((Unkstruct_801813E8_2 *)p)->unk1C = 0xA0;   /* x1 */
        ((Unkstruct_801813E8_2 *)p)->unk2C = 0xA0;   /* x3 */
        ((Unkstruct_801813E8_2 *)p)->unk16 = -0x78;  /* y0 */
        ((Unkstruct_801813E8_2 *)p)->unk1E = -0x78;  /* y1 */
        c1 = -0xA0;
        ((Unkstruct_801813E8_2 *)p)->unk14 = c1;     /* x0 */
        ((Unkstruct_801813E8_2 *)p)->unk24 = c1;     /* x2 */
        ((Unkstruct_801813E8_2 *)p)->unk26 = 0x78;   /* y2 */
        ((Unkstruct_801813E8_2 *)p)->unk2E = 0x78;   /* y3 */

        AddPrim(ot, p + 0xC);
        AddPrim(ot, p);
    }
}

#define SHARED_FN func_8017D508
#include "../shared/ov/cls_ffd29a8c26ea.h"
#undef SHARED_FN

void func_8017D544(void *a0) {
    D_80181A80[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017D580
#include "../shared/ov/cls_d8302c0edf7d.h"
#undef SHARED_FN

void func_8017D5BC(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x2)) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 5;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        /* fall through */
    case 1:
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x7F;
            func_80178B18((s32)a0, (s32)D_80181AB0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        }
        break;
    case 2:
        break;
    default:
        return;
    }
    if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        guess_FreeActor(a0);
    }
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017D688(s32 arg0)
{
    void *p = &guess_g_PlayerActor;

    if (((Unkstruct_801202A0 *)arg0)->unk2.u == 0) goto body0;
    if (((Unkstruct_801202A0 *)arg0)->unk2.u == 1) goto body1;
    goto end;
body0:
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x7F;
    ((Unkstruct_801202A0 *)arg0)->unk2.u = 1;
    func_8014706C(p);
    func_8014708C(p);
    func_801472C8(p);
    goto end;
body1:
    func_8017D3A0(arg0);
end:
    ;
}


#include "common.h"

extern Unkstruct_801202A0 *aFunc_8012C588(s32 a0, Unkstruct_801202A0 *a1) __asm__("guess_SpawnActorNoArg");

void func_8017D708(void *a0)
{
    s32 ret;

    if (guess_InitActorModel((s32)a0, (s32)D_80181A44) != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0x800;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x800;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->extE.kcls_ffd29a8c26ea.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk2.s  = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;

        ret = aFunc_8012C588(0x392, (s32)a0);
        if (ret != 0) {
            *(u16 *)(ret + 0xA) -= 0x40;
            *(u16 *)(ret + 0x6) += 0x10;
            *(u16 *)(ret + 0xE) -= 0x10;
            *(u16 *)(*(s32 *)(ret + 0x20) + 0x12) = 0xC00;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = ret;
        }

        ret = aFunc_8012C588(0x393, (s32)a0);
        if (ret != 0) {
            *(u16 *)(ret + 0xA) -= 0x40;
            *(u16 *)(ret + 0x6) -= 0x10;
            *(u16 *)(ret + 0xE) += 0x10;
            *(u16 *)(*(s32 *)(ret + 0x20) + 0x12) = 0xC00;
            ((Unkstruct_801202A0 *)a0)->unkD0.val = ret;
        }
    }
}

void func_8017D824(void *param_1) {
    s32 v1;
    u16 t;

    t = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = t - 2;
    v1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    if (v1 != 0) {
        *(u16 *)(v1 + 0xA) = t - 0x42;
    }
    v1 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
    if (v1 != 0) {
        *(u16 *)(v1 + 0xA) = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x40;
    }
    if (CAST_SIGN(s16, (s32)param_1, 0xA) < -0xD00) {
        guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val);
        guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkD0.val);
        guess_FreeActor(param_1);
    }
}

void func_8017D8B8(s32 param_1)
{
    s32 obj;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj = guess_AllocModelObject();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(obj, (s32)&D_801954A4);
        guess_StartActorSequence(param_1, &D_80199A94);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        D_8019D2B8 = 0;
    }
}

void func_8017D92C(s32 param_1)
{
    if (D_8019D2B8 == 1) {
        D_8019D2B8 = 0;
        guess_StartActorSequence(param_1, &D_80199B1C);
    }
}

void func_8017D96C(s32 param_1)
{
    s32 obj;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj = guess_AllocModelObject();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(obj, (s32)&D_801989E8);
        guess_StartActorSequence(param_1, &D_8019A074);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    }
}


void func_8017D9D8(void) {
}

void func_8017D9E0(void) {
    u8 *v1;
    s32 a0;
    u16 v0;

    D_8019D2B8 = 1;
    v1 = guess_g_ObjectTable;
    for (a0 = 0; a0 < 0x60; a0++, v1 += 0x10C) {
        v0 = ((Unkstruct_801202A0 *)v1)->unk0;
        if (v0 == 0x392) {
            s16 *a1 = &D_80181AA2;
            v0 = ((Unkstruct_801202A0 *)v1)->unk8.i.hi.u;
            *a1 = v0 - 0x100;
        }
    }
}


s32 func_8017DA3C(s32 arg0)
{
    s32 var;

    func_8017D3A0(arg0);
    var = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 3;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = var;
    return var < 1;
}



/* func_8017DA78 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8017DADC((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017DA78(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8017DADC)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8017DADC(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_8017DEDC(s0);
    sin_val = func_8017DE20(s0);

    /* Build rotation matrix on stack */
    v1 = 0x7FF8;
    ((MATRIX *)matrix_stack)->m[0][2] = sin_val;
    ((MATRIX *)matrix_stack)->m[0][0] = cos_val;
    ((MATRIX *)matrix_stack)->m[0][1] = 0;
    ((MATRIX *)matrix_stack)->m[1][0] = 0;
    ((MATRIX *)matrix_stack)->m[1][1] = v1;
    ((MATRIX *)matrix_stack)->m[1][2] = 0;
    ((MATRIX *)matrix_stack)->m[2][0] = -sin_val;
    ((MATRIX *)matrix_stack)->m[2][1] = 0;
    ((MATRIX *)matrix_stack)->m[2][2] = cos_val;

    gte_lwx2_ctc2x2_lwx3_ctc2x3_2c4d(s1, s1);
}



void func_8017DC3C(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_8017DEDC(r[0] & 0xFFF);
    sx = func_8017DE20(r[0] & 0xFFF);
    cy = func_8017DEDC(r[1] & 0xFFF);
    sy = func_8017DE20(r[1] & 0xFFF);
    cz = func_8017DEDC(r[2] & 0xFFF);
    sz = func_8017DE20(r[2] & 0xFFF);

    cxsz = (cx * sz) >> 15;
    cxcz = (cx * cz) >> 15;
    sxsy = (sx * sy) >> 15;

    m[0] = (cz * cy) >> 15;
    m[1] = ((sxsy * cz) >> 15) - cxsz;
    m[2] = ((cxcz * sy) >> 15) + ((sx * sz) >> 15);
    m[3] = (sz * cy) >> 15;
    m[4] = ((sxsy * sz) >> 15) + cxcz;
    m[5] = ((cxsz * sy) >> 15) - ((sx * cz) >> 15);
    m[6] = -sy;
    m[7] = (cy * sx) >> 15;
    m[8] = (cy * cx) >> 15;
}



/* func_8017DE20 — quadrant-folded sine lookup over a 0x400-entry u16 table.
 *
 * asm evidence:
 *   Q0 (a<0x400)          : lh   tbl[a]
 *   Q1 (a-0x400 < 0x400)  : lh   tbl[0x7FF - a]
 *   Q2 (a-0x800 < 0x400)  : lhu  tbl[a - 0x800], negu, sll/sra 16
 *   Q3 (a-0xC00 < 0x400)  : lhu  tbl[0xFFF - a],  negu, sll/sra 16
 *   else                  : NO value is produced at all (see below)
 *
 * The `lhu` + `negu` + 16-bit sign-extend in Q2/Q3 pins BOTH types:
 *   - the table element is UNSIGNED (zero-extending load feeding the negate), and
 *   - the result is truncated back to 16 bits => the function returns s16.
 * (An s16 table would give `lh`; an s32 return would drop the sll/sra pair.)
 *
 * Q2's base is D_801990DC == D_8019A0DC - 0x1000: gcc folded the `- 0x800`
 * element offset into the symbol addend and indexes with the raw parameter
 * (`sll $v0, $a0, 1`). Writing `tbl[a0 - 0x800]` reproduces that exactly.
 *
 * LOAD-BEARING: there is deliberately NO trailing `return 0;`.  The original
 * falls off the end of a non-void function, so the out-of-range path returns
 * whatever `$v0` happens to hold — which is the failing `sltiu` result, i.e. 0.
 * That is why the target's last test is `beqz $v0, .L8018BA04` + a bare `nop`
 * delay slot (gcc may not clobber $v0 on the taken edge) with no `move $v0,
 * $zero` anywhere.  Adding `return 0;` costs 2 instructions AND lets
 * find_cross_jump tail-merge the Q2/Q3 `negu; sll; sra` tails (cookbook §5a):
 * 45 ins / 19 mismatched instead of MATCH.
 */


s16 func_8017DE20(u32 a0)
{

    if (a0 < 0x400) {
        return D_8019A0DC[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_8019A0DC[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_8019A0DC[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_8019A0DC[0xFFF - a0];
    }
}



/* func_8017DEDC — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_8019A0DC); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_8019A0DC)[a - 0x400]  ->  base ((s16 *)D_8019A0DC)-0x800 = D_801998DC, index a*2
 *   ((s16 *)D_8019A0DC)[a - 0xC00]  ->  base ((s16 *)D_8019A0DC)-0x1800 = D_801988DC, index a*2
 * so no extra externs are needed for D_801998DC / D_801988DC.
 *
 * Types: the positive quadrants return the `lh` value straight through (already
 * sign-extended, no sll/sra); the negative quadrants take an explicit (s16) cast on
 * the negation, which forces the truncate -> the return's sign-extend becomes the
 * `sll 16 / sra 16` pair, and combine downgrades those loads to `lhu`.  Writing the
 * arms as four flat `return`s (not one shared s16 local) keeps the extension OFF the
 * positive quadrants; cross-jump then merges the two `sll/sra` tails.
 *
 * The tail has NO `return 0`.  A trailing `return 0` costs an extra `move $v0,$zero`
 * block AND lets dbr steal `sll $v0,$a0,1` into the final beqz delay slot (target has
 * a `nop` there).  Falling off the end keeps `expand_function_end`'s `(use $v0)` live
 * over the epilogue, so the delay slot stays empty and the branch lands straight on
 * the shared `jr $ra` with the `sltiu` zero already in $v0 — which IS the 0 the
 * caller observes.  Same shape as the sibling func_8018B950.
 */


s32 func_8017DEDC(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_8019A0DC)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_8019A0DC)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_8019A0DC)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_8019A0DC)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}





