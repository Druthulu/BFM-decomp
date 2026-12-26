#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_015.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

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

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_c0e12145ac98.h"
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017CDD8(s32 param_1) {

    s32 obj = *(s32 *)(param_1 + 0x34);
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8017) */
    s32 dead[8]; /* T21.c16: reserved frame tail, unaccessed */
    short i;
    Unkstruct_8011D030 *e;
    s32 node;

    guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                  (s16)(*(u16 *)(param_1 + 0xA) - 0x10),
                  *(s16 *)(param_1 + 0xE), 0, 0);

    w[0].vx = *(u16 *)(param_1 + 6);
    w[0].vy = *(u16 *)(param_1 + 0xA);
    w[0].vz = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&w[0].vx, &w[1].vx, 10);
    *(s16 *)(param_1 + 6) = w[0].vx;
    *(s16 *)(param_1 + 0xE) = w[0].vz;
    w[1].vy = 0;
    func_800D23D0(&w[1].vx);

    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                          *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE), i, 0);
        if (e != 0) {
            e->unk10.i.hi.s = w[1].vx;
            e->unk14.i.hi.s = w[1].vy;
            e->unk18.i.hi.s = 0;
        }
        i = i + 1;
    } while (i < 3);

    node = func_800D222C(param_1, &D_80182474, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk10.u = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

#include "../shared/ov/func_8017CF9C__8592e16d.h"

void func_8017D030(void *a0) {
    D_80182494[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017D06C(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80182480, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        ((Unkstruct_800B5BD8 *)r)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk28.s = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

#include "../shared/ov/func_8017D110__8b1b28fc.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017D174(void)
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_80182698;
    D_801274CC = (void *)&D_8018274C;
    func_8017D7C8(0);
}

s32 func_8017D1BC(s32 a0) {
    func_8017D46C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D200
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017D224(void *a0) {
    D_80182544[((Dst *)a0)->unk15]();
}

s32 func_8017D260(s32 a0) {
    func_8017E554();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

void func_8017D2A4(void *a0) {
    D_8018254C[((Dst *)a0)->unk15]();
}

s32 func_8017D2E0(s32 a0) {
    func_8017D494();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D320
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D39C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D3BC
#include "../shared/ov/cls_13b3777141b9.h"
#undef SHARED_FN

#define SHARED_FN func_8017D3F8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D46C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182564, 0x1000000);
}

void func_8017D494(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182568, 0x1000000);
}

void func_8017D4BC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D554, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D554(((u8 *)guess_g_MainCamera));
}

void func_8017D554(void *a0) {
    D_80182570[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D590(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D590 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D590 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80182574[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D630(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D630
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC06_015 objdump */
int func_8017D7C8(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801825B8 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

#define SHARED_FN func_8017D7F8
#include "../shared/ov/cls_7996e15fd5d7.h"
#undef SHARED_FN



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8017D818(void)
{
    u32 i;
    u16 *p;
    u32 base;
    u16 *tbl;

    i = 0;
    tbl = D_80182578;
    base = D_80194860 >> 8;
    p = D_80194864;
    do {
        *p = tbl[(base + i) & 0xF] | 0x8000;
        i = i + 1;
        p = p + 1;
    } while (i < 0x10);
    guess_AllocRenderWorkRecord((s32)&D_80182598);
    D_80194860 = D_80194860 + 0x100;
}

#define SHARED_FN func_8017D8A4
#include "../shared/ov/cls_e84c333194e2.h"
#undef SHARED_FN


/* func_8017D8AC -- ov_SC06_015 (family of 5: also func_8017ED54/ov_SC06_014,
 * func_8017D9F0/ov_SC06_013, func_801830B4/ov_SC06_016, func_80181164/ov_SC06_030 -- all
 * byte-identical modulo per-overlay local static data addresses).
 *
 * Builds a 5-pointed symmetric star/cross set of screen coordinates around the projected
 * position of the object, then emits 4 Gouraud-shaded quads (POLY_G4, len=8, code=0x3A) whose
 * per-vertex colour/x/y are selected from that coordinate set via small per-overlay index
 * tables, and finally adds the sprite-header primitive itself to the OT.
 */

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C D_800A651C[];

extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* §37/§124 SELF-axis: the TU declares `extern void func_8017D8AC(void);` (called with zero
   args at func_8017E51C) while the byte-true definition takes an s32. Define under a private
   C name bound to the real symbol. */
void func_8017D8AC(param_1)
    s32 param_1;
{
    /* single raw local block; sp+0x18 .. sp+0x5B (verified via the outgoing-arg-area rounded
     * to 8 for func_8005A600's 5th argument, matching the sibling family's identical frame). */
    u8 buf[0x44];

    /* Loop-carried locals pinned to the exact callee-saved registers the target uses --
     * each is reused for TWO logical roles (early-phase / loop-phase), matching the target's
     * own register reuse across the two roles (§ "don't conclude unsteerable, try register
     * pins" -- these are loop/local values, never the incoming parameter, so S3 is respected). */
    s32 vVec; /* s1: RotTransSV/Pers vector ptr, then loop counter i */
    s32 vFlag; /* s2: RotTransSV/Pers flag ptr,  then grid anchor     */
    register u8 *p0     __asm__("$16"); /* s0: guess_g_CameraWsMatrix ptr, then prim-write pointer         */  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
    u8 *cur; /* s3: walking AddPrim arg (s4object+0xC, +=0x24)      */
    void *s4o; /* s4: func_80010A08(0x9C) result                       */
    s32 *ctab; /* s5: &D_8018F824 colour table                          */
    s32 s6; /* s6: OT-base + zcount, the AddPrim OT arg              */

    s32 zcount;
    s32 radius, inner;
    u16 cx, cy;
    s32 tpage;

    {
        s32 *p =
            (s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34);
        gte_SetRotTransMatrix(p);
    }

    {
        /* §gcc-2.7.2-map/sched.md rule 7: a single-SET pseudo gets a "birthing boost" that
         * sinks it to just before its first consumer, regardless of source order. A 2nd SET
         * that survives CSE (a zero-byte re-tie) disables the boost so it schedules at its
         * natural (early) priority instead. */
        void *vecAddr = &D_8018F81C;
        void *arg1;
        __asm__ __volatile__("" : "=r"(vecAddr) : "0"(vecAddr));  // !FAKE: launder — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
        vVec = (s32)(buf + 0x10);
        arg1 = (void *)vVec;
        __asm__ __volatile__("" : "=r"(arg1) : "0"(arg1));  // !FAKE: launder — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
        vFlag = (s32)(buf + 0x38);
        RotTransSV(vecAddr, arg1, (void *)vFlag);
    }

    p0 = &guess_g_CameraWsMatrix;
    SetRotMatrix(p0);
    SetTransMatrix(p0);

    zcount = RotTransPers(vVec, (s32)(buf + 0x3C), (s32 *)(buf + 0x40), (s32 *)vFlag);
    if (zcount <= 0) {
        return;
    }
    if (((Unkstruct_8017D8AC *)vFlag)->unk0 < 0) {
        return;
    }
    zcount = zcount << 2;

    radius = ((D_80126950 + 0x1F4) * 48) / zcount;

    cx = ((Unkstruct_8017D8AC *)buf)->unk3C;
    cy = ((Unkstruct_8017D8AC *)buf)->unk3E;

    {
        register s32 t1 __asm__("$9") =  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
            D_800A651C[(u16)guess_g_DoubleBufferIndex].a;
        s6 = t1 + zcount;
    }

    ((Unkstruct_8017D8AC *)buf)->unk1C = cx;
    ((Unkstruct_8017D8AC *)buf)->unk2C = cy;

    ((Unkstruct_8017D8AC *)buf)->unk18 = cx - radius;

    inner = (radius * 179) >> 8;

    ((Unkstruct_8017D8AC *)buf)->unk1A = cx - inner;
    ((Unkstruct_8017D8AC *)buf)->unk1E = cx + inner;
    ((Unkstruct_8017D8AC *)buf)->unk20 = cx + radius;
    ((Unkstruct_8017D8AC *)buf)->unk28 = cy - radius;
    ((Unkstruct_8017D8AC *)buf)->unk2A = cy - inner;
    ((Unkstruct_8017D8AC *)buf)->unk2E = cy + inner;
    ((Unkstruct_8017D8AC *)buf)->unk30 = cy + radius;

    s4o = func_80010A08(0x9C);
    if (s4o == 0) {
        return;
    }

    tpage = GetTPage(0, 1, 0, 0);
    func_8005A600((s32)s4o, 0, 0, (u16)tpage, 0);

    {
        register s32 t __asm__("$2") = (s32)((u8 *)s4o + 0xC);  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
        cur = (u8 *)t;
        ctab = D_8018F824;
        vFlag = (s32)buf;
        p0 = (u8 *)s4o + 0x2E;
        vVec = 0;

        ((Unkstruct_8017D8AC *)buf)->unk4 = (s32)((u8 *)s4o + 0x30);
        ((Unkstruct_8017D8AC *)buf)->unk8 = (s32)((u8 *)s4o + 0x54);
        ((Unkstruct_8017D8AC *)buf)->unk0 = t;
        ((Unkstruct_8017D8AC *)buf)->unkC = (s32)((u8 *)s4o + 0x78);
    }

    for (; vVec < 0x10;) {
        s32 color0, color1, color2, color3;
        u16 x0, x1, x2, x3;
        u16 y0, y1, y2, y3;

        color0 = ctab[D_8018F850[vVec]];
        *(s32 *)(p0 - 0x1E) = color0;
        color1 = ctab[D_8018F851[vVec]];
        *(s32 *)(p0 - 0x16) = color1;
        color2 = ctab[D_8018F852[vVec]];
        *(s32 *)(p0 - 0xE) = color2;
        color3 = ctab[D_8018F853[vVec]];
        *(u8 *)(p0 - 0x1F) = 8;
        *(u8 *)(p0 - 0x1B) = 0x3A;
        *(s32 *)(p0 - 0x6) = color3;

        x0 = *(u16 *)(vFlag + D_8018F830[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x1A) = x0;
        x1 = *(u16 *)(vFlag + D_8018F831[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x12) = x1;
        x2 = *(u16 *)(vFlag + D_8018F832[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0xA) = x2;
        x3 = *(u16 *)(vFlag + D_8018F833[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x2) = x3;

        y0 = *(u16 *)(vFlag + D_8018F840[vVec] * 2 + 0x28);
        *(u16 *)(p0 - 0x18) = y0;
        y1 = *(u16 *)(vFlag + D_8018F841[vVec] * 2 + 0x28);
        *(u16 *)(p0 - 0x10) = y1;
        {
            s32 argA0;
            u8 *argA1;

            y2 = *(u16 *)(vFlag + D_8018F842[vVec] * 2 + 0x28);
            argA0 = s6;
            __asm__ __volatile__("" : "=r"(argA0) : "0"(argA0));  // !FAKE: launder — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
            *(u16 *)(p0 - 0x8) = y2;
            argA1 = cur;
            {
                u8 idx3 = D_8018F843[vVec];
                cur += 0x24;
                y3 = *(u16 *)(vFlag + idx3 * 2 + 0x28);
                vVec += 4;
            }

            *(u16 *)(p0) = y3;

            AddPrim(argA0, argA1);
        }
        p0 += 0x24;
    }

    AddPrim(s6, s4o);
}

void func_8017DCD0(s32 param_1)
{

    s32 diff;
    s32 obj;
    s32 quotient;
    s16 sVar1;
    u16 uVar2;

    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u =
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u + ((Unkstruct_801202A0 *)param_1)->unkFC.u;

    obj = (s32)&guess_g_PlayerPosY;
    /* §137 zero-byte barrier: closes the $s2<->$s3 REGALLOC-PERM. global.c:allocno_compare
     * ranks pri = floor_log2(R)*R/L*1e4*size; without this, diff (R=7,L=46) = 3043 outranks
     * obj (R=11,L=109) = 3027 and takes $s2. This adds ONE reference to obj (R 11->12,
     * L 109->110 => 3272) with no emitted bytes, so obj wins $s2 and diff falls to $s3. */
    if (*(s16 *)obj < -0x4E0) {
        diff = (s32)(s16)guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (diff < 0x140) {
            uVar2 = ((Unkstruct_801202A0 *)param_1)->unkFC.u - 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = uVar2;
            if ((s16)uVar2 < 0) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            }
        } else {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
            if (sVar1 > 0x300) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
            }
            if ((diff < 0x900) && (func_800CF8B4() != 0) && (func_8014CB8C() == 0)) {
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x900 - diff)) / 0x900;
                if (func_801726C4((s32 *)(obj - 0xA)) != 0) {
                    quotient = quotient * 2;
                }
                guess_g_PlayerPosZ = guess_g_PlayerPosZ + quotient;
                guess_RequestSound(0x978, ((quotient * 0x7F / 0xD) | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
            }
        }
    } else {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
        if (sVar1 > 0x300) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
        }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    } else {
        if (CAST_SIGN(s16, param_1, 0xFC) > 0x40) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 3;
            obj = func_80143C74(param_1, 0);
            if (obj != 0) {
                ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s = rand() % 0x120 - 0xE0;
                do { ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = -(rand() & 0x3F) - 0x502; } while (0);
                diff = rand() % 0x560 + 0x140;
                ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + diff;
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x800 - diff)) / 0x800;
                ((Unkstruct_801202A0 *)obj)->unk18.i.hi.s = quotient * 2;
                ((Unkstruct_801202A0 *)obj)->unk44.w.unk48 = -((rand() & 0x1FF) << 7);
            }
        }
    }

    if (CAST_SIGN(s16, param_1, 0xFE) == 2) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 0;
        guess_RequestSound(4, 0x978);
    }
    if (CAST_SIGN(s16, param_1, 0xFE) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 2;
    }
}

void func_8017E044(void *a0) {
    D_8018F8A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E080(void *a0) {

    extern u8 D_8017EDB4[];
    if (guess_InitActorModel((s32)a0, (s32)D_8018F8BC) != 0) {
        u16 v1 = CAST_SIGN(u16, (s32)a0, 0x70);

        if (v1 & 0x10) {
            u16 v0 = v1 & ~0x10;
            ((Unkstruct_801202A0 *)a0)->unk70.s = v0;
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_8018F8F0[(s16)v0]);
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x60000040;
        } else {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_8018F8F0[(s16)v1]);
        }

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 8 || ((Unkstruct_801202A0 *)a0)->unk70.s == 0xA) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 9) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xB) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        }

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        guess_StartActorSequence((s32 *)a0, (s32)D_8017EDB4);

        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_011_8017F09C.unkAE = -1;
    }
}

void func_8017E1C8(void *a0) {
    u16 state = *(u16 *)((s32)a0 + 0x34);

    switch (state) {
    case 4:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_80191E2C);
                *(u16 *)((s32)a0 + 0x5C) = 0x8800;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 3;
            }
        }
        /* fall through */
    }
    case 0:
        if (D_80126CC8 == a0) {
            u16 t0 = *(u16 *)((s32)a0 + 0x88);
            u16 t1 = *(u16 *)((s32)a0 + 0x8A);
            u16 t2 = *(u16 *)((s32)a0 + 0x8C);

            *(s16 *)((s32)a0 + 0x34) = 1;
            *(s16 *)((s32)a0 + 0x5C) = 0;
            *(u16 *)((s32)a0 + 0x6) = t0;
            *(u16 *)((s32)a0 + 0xA) = t1;
            *(u16 *)((s32)a0 + 0xE) = t2;
            func_8017E640();
        }
        break;
    case 1:
        break;
    case 2:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_8019148C);
                *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x4) |= 0x60000040;
                *(u16 *)((s32)a0 + 0x5C) = 0x9000;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 0;
            }
        }
        break;
    }
    case 3:
        break;
    default:
        break;
    }
}

void func_8017E378(void *a0) {
    D_8018F920[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E3B4(void *a0) {
    D_8018F95C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern u8 D_8017EDB4[];

void func_8017E3F0(a0)
void *a0;
{
    if (guess_InitActorModel((s32)a0, (s32)&D_8018F870) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_013_8017E534.unkAE = -1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8017EDB4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0xE00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xE00;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xE00;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x300;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}

extern u8 D_8017EDB4[];

void func_8017E498(arg0)
s32 arg0;
{

    s32 s0 = arg0;

    if (guess_InitActorModel(s0, (s32)D_8018F928) != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)s0, (s32)D_8017EDB4);
        ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = 0xAAA;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0xAAA;
    }
}

    void func_8017E51C(s32 arg0) {
        s32 temp_v0;
        KR_AS(void, func_8017D8AC)();
        temp_v0 = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = temp_v0;
    }

void func_8017E554(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80191E34, 0x1000000);
}

void func_8017E57C(u8 *a0) {
    D_80191E4C[a0[0x216]]();
}


void func_8017E5B8(s32 a0) {
    s32 self = a0;
    s32 v;

    func_8017E8CC(self);
    v = ((Unkstruct_80126B58 *)self)->unk210.s;
    if (v >= 0) {
        ((Unkstruct_80126B58 *)self)->unk210.s = 0x30;
    } else {
        ((Unkstruct_80126B58 *)self)->unk210.s = -0x30;
    }
    func_80171990((u8 *)self);
}

void func_8017E600(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017E9A8)() != 0) {
        guess_RequestSound(0x8B1, 0);
        func_80171928(s0);
    }
}

void func_8017E640(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80191E54, 0x1000000);
}

void func_8017E668(void *a0) {
    D_80191E60[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017E6A4(void *a0)
{
    void *s2 = *(void **)((s32)a0 + 0x20);
    void *p;
    s32 rot;
    s32 flag;
    s32 angle;
    s32 a;
    s32 b;

    func_8017E8CC(a0);
    p = (void *)D_80194888;
    if (p != 0) {
        rot = *(u16 *)((s32)s2 + 0x12) + 0x800;
        p = ((Unkstruct_801202A0 *)p)->unk20.p;
        flag = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u & 0x400;
        angle = rot & 0xFFF;
        if (flag) {
            a = func_80012A60(angle, 0x400);
            b = func_80012A60(angle, 0xC00);
            if ((s16)a <= (s16)b) {
                *(u16 *)((s32)s2 + 0x12) = 0x400;
            } else {
                *(u16 *)((s32)s2 + 0x12) = 0xC00;
            }
        } else {
            a = func_80012A60(angle, 0);
            b = func_80012A60(angle, 0x800);
            if ((s16)a <= (s16)b) {
                *(u16 *)((s32)s2 + 0x12) = 0;
            } else {
                *(u16 *)((s32)s2 + 0x12) = 0x800;
            }
        }
    }
    func_80171990((u8 *)a0);
}

void func_8017E7AC(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017E9A8)() != 0) {
        guess_RequestSound(0x8B1, 0);
        ((void (*)(void *))func_80171990)(s0);
    }
}

void func_8017E7EC(void *arg0) {
    void *s5;
    u8 *s4;
    s32 best;
    s32 k;
    u8 *s0;

    s5 = arg0;
    s4 = NULL;
    best = 0x7FFFFFFF;
    for (k = 0; k < 0x60; k++) {
        s0 = (u8 *)guess_g_ObjectTable + k * 0x10C;
        if (((Unkstruct_801202A0 *)s0)->unk0 != 0 && (((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u & 0x80)) {
            s16 ret = func_80013328((s32)s5 + 4, (s32)s0 + 4);
            if (ret < best) {
                best = ret;
                s4 = s0;
            }
        }
    }
    if (s4 != NULL) {
        func_800D1724(*(s32 *)(s4 + 0xDC));
    }
    func_80171928(s5);
}


#include "common.h"

void func_8017E8CC(void *arg0) {
    void *s3;
    s32 best;
    s32 k;
    u8 *s0;
    s32 sp10[2];

    s3 = arg0;
    best = 0x7FFFFFFF;
    D_80194888 = NULL;
    for (k = 0; k < 0x60; k++) {
        s0 = (u8 *)guess_g_ObjectTable + k * 0x10C;
        if (*(u16 *)s0 == 0x26E) {
            s16 ret = func_80013328((s32)s3 + 4, (s32)s0 + 4);
            if (ret < best) {
                best = ret;
                D_80194888 = (s32)s0;
            }
        }
    }
    *(u16 *)((s32)s3 + 0x208) = 0;
    guess_CopyVec3HighHalves((s32)s3 + 4, sp10);
    func_8012F2E8(D_80194888, (s32)sp10, (s32)s3 + 0x20C);
    *(s32 *)((s32)s3 + 0x204) = D_80194888;
    guess_RequestSound(0x8B0, 0);
}

extern void func_80015954(SVECTOR *a0, s32 a1);

s32 func_8017E9A8(s32 param_1) {
    s32 sp10[2];
    u16 w;
    s32 t;
    s32 e;

    t = ((Unkstruct_80126B58 *)param_1)->unk204.s;
    e = *(s32 *)(t + 0x20);
    if (t != 0) {
        *(u16 *)(e + 0x12) += 0x80;
        guess_RotTransSVWithMatrix(e + 0x34, (s32)param_1 + 0x20C, (s32)sp10);
        func_80015954((s32)sp10, (s32)param_1 + 4);
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + 0x80;
    ((Unkstruct_80126B58 *)param_1)->unk208.i.lo = w = ((Unkstruct_80126B58 *)param_1)->unk208.i.lo + 0x80;
    return (s16)w == 0x800;
}





