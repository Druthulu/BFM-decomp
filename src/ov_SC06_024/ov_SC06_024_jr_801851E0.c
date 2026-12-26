#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_024.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_801851E0(s32 p)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s16 v18[4];   /* sp+0x18 */
    s32 mat[8];   /* sp+0x20 - MATRIX: 3x3 s16 + pad, 3 s32 at +0x14 */
    s32 s0;

    switch (((Unkstruct_801202A0 *)p)->unk34.u) {
    case 0:
        s0 = guess_TurnStepToTarget(p, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += s0;
        if (guess_TickWaitTimer(p) == 0 && s0 != 0) {
            return;
        }
        guess_StartActorSequence(p, D_801BBFF8);
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
        break;

    case 1:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801D3634);
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
        }
        break;

    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            if (func_8012E778(p, 0xA000C8) == 0) {
                ((Unkstruct_801202A0 *)p)->unk2.s = 0x14;
                if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s & 0x400) == 0) {
                    ((Unkstruct_801202A0 *)p)->unk34.u = 1;
                    guess_StartActorSequence(p, D_801D35CC);
                } else {
                    ((Unkstruct_801202A0 *)p)->unk34.u = 0;
                    guess_StartActorSequence(p, D_801BBFF8);
                }
                return;
            }
            s0 = guess_DistSqToPlayer(p);
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s & 0x400) == 0) {
                if (0x63FFF < s0) {
                    ((Unkstruct_801202A0 *)p)->unk2.s = 0x14;
                    if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s & 0x400) == 0) {
                        ((Unkstruct_801202A0 *)p)->unk34.u = 1;
                        guess_StartActorSequence(p, D_801D35CC);
                    } else {
                        ((Unkstruct_801202A0 *)p)->unk34.u = 0;
                        guess_StartActorSequence(p, D_801BBFF8);
                    }
                    return;
                }
            } else if (0xA0000 < (u32)(s0 - 0x24000)) {
                guess_StartActorSequence(p, D_801D39BC);
                ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
                break;
            }
        }

        if (((Unkstruct_801202A0 *)p)->unk94.s < 8) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
        }
        if (((Unkstruct_801202A0 *)p)->unk94.s != 7) {
            return;
        }

        func_8012EA90(p, 0xB, mat);
        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_801BC210, v18);
        ((void (*)(s32, void *))func_8018A6DC)(p, v18);

        /* gte_SetRotMatrix */
        gte_SetRotMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34);

        /* column 0: gte_ldclmv / gte_rtir / gte_stclmv */
        gte_ldclmv((s16 *)mat);
        gte_rtir();
        gte_stclmv((s16 *)mat);

        /* column 1 */
        gte_ldclmv((s16 *)mat + 1);
        gte_rtir();
        gte_stclmv((s16 *)mat + 1);

        /* column 2 */
        gte_ldclmv((s16 *)mat + 2);
        gte_rtir();
        gte_stclmv((s16 *)mat + 2);

        /* gte_SetTransMatrix */
        gte_SetTransMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34);

        /* gte_ldlvl / gte_rt / gte_stlvnl on the translation vector */
        gte_ldlv0(&mat[5]);
        gte_rtv0tr();
        gte_stlvnl(&mat[5]);

        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_801BC210, v18);
        func_80189888(p, v18, 0x282, 2, -0x120, 0);
        func_80189888(p, v18, 0x282, 2, 0, 0);
        func_80189888(p, v18, 0x282, 2, 0x120, 0);
        ((s32 (*)())func_8018A3CC)(p, 0x8BD);
        return;

    case 3:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801D3904);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x12;
        }
        return;

    case 4:
        if (guess_TickWaitTimer(p) != 0) {
            guess_StartActorSequence(p, D_801D3634);
            ((Unkstruct_801202A0 *)p)->unk34.u = 2;
        }
        break;
    }
}


/* Host TU: src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c
 * Insertion point replaces the INCLUDE_ASM at line 6996, in scope after the
 * decl block that begins at line 6786 (#include "common.h"). That block
 * ALREADY declares (in scope, do not redeclare):
 *   extern s32  guess_TickWaitTimer();                       (line 6789)
 *   extern void guess_StartActorSequence(s32 a0, void *a1);        (line 6790)
 *   extern u8   D_801D3904[];                           (line 6803)
 * and elsewhere earlier in the SAME TU (still in scope, file-scope extern):
 *   extern void func_80013350(s32 a0, void *a1);        (line 6647)
 *     -- loose prototype (real callee takes/returns s32,s32->s32); per
 *        cookbook §161c do NOT add a conflicting extern here, cast at the
 *        call site instead (matches the TU's own sibling func_8018457C).
 * New decls needed for this function (not yet declared in this TU's scope
 * at the insertion point):
 *   func_8012B6D4, guess_GetAngleStepToward, guess_SetForwardVelocity, func_80187BC8,
 *   guess_FreeActor, func_8001C924, D_801D4184[], D_801C312C[]
 * (func_8012B6D4/B608/B178/8765C signatures copied verbatim from this TU's
 * other declarations of the same symbols, e.g. lines 6643-6646/7043-7045;
 * guess_FreeActor/func_8001C924 copied from lines 6639-6640.)
 */

void func_80185660(s32 p)
{

    s32 s1;
    s32 r;

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        s1 = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (s1 == 0 || CAST_SIGN(s16, s1, 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x23;
            CAST_SIGN(u32, p, 0xE0) |= 0x800;
            return;
        }

        r = func_8012B6D4((s16 *)(p + 4), (s16 *)(s1 + 4));
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;

        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r;

        guess_SetForwardVelocity(p, 0xFFF8D000);
        func_80187BC8(p);

        r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            guess_StartActorSequence(p, D_801D4184);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98.s != 0) {
            return;
        }
        ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
        ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, D_801C312C);
        guess_StartActorSequence(p, D_801D3904);
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
        ((Unkstruct_801202A0 *)p)->unk2.s = 0x12;
        CAST_SIGN(u32, p, 0xE0) &= ~4;
    }
}



/* func_801857D4 — randomised state entry (state word 0x19):
 * set the state at 0x02, push command list D_801D383C, seed the timer at
 * 0x1C with rand()%64 + 0x80, nudge the value at 0xE8 by a random 0..1023
 * in a random direction, then park 18000 at 0x48.
 *
 * §71 sibling-first: func_80183CDC / func_8018598C (same TU, MATCHed) are the
 * same `if ((rand() & 1) != 0) v = base + off; else v = base - off;` idiom.
 */

void func_801857D4(s32 param_1) {

    s32 r;
    s32 off;
    s32 base;
    s32 nv;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x19;
    guess_StartActorSequence(param_1, D_801D383C);

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = r % 0x40 + 0x80;

    r = rand();
    off = r % 0x400;
    base = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8;
    if ((rand() & 1) != 0) {
        nv = base + off;
    } else {
        nv = base - off;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = nv;

    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 18000;
}

void func_8018588C(s32 p) {

    s32 buf10[2];
    s32 r_b608;

    r_b608 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12),
                           ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r_b608;
    guess_SetForwardVelocity(p, 0xFFFBD000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_80187BC8(p) == 0) {
        func_80187D50(p);
    }

    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801BC200, buf10);
    if (func_801897F0(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0x1A;
    }
}


extern short D_801D33F4;

void func_8018596C(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 27;
    guess_StartActorSequence(a0, &(*(u8 *)&D_801D33F4));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
}

void func_801859AC(s32 p) {
    s32 buf10[2];

    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801BC200, buf10);
    if (func_801897F0(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0x18;
    }
}

    extern short D_801D33F4;
    void func_80185A2C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1D;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xf;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (int)&D_801D33F4);
    }


/* simulated CURRENT-TU prefix at the splice point (line ~3200) of
   src/ov_SC06_024/ov_SC06_024_jr_801851E0.c, including the newly banked
   func_801859AC sibling's declaration layer */

extern short D_801D33F4;                       /* line 3159 */

/* ==== candidate body spliced at the INCLUDE_ASM slot ==== */
extern short D_801D33F4;

void func_80185A64(s32 p) {
    s32 buf58[8];
    s32 g38[4];
    u16 g28[4];
    u16 out[4];
    s32 buf18[2];
    s32 i;
    Unkstruct_8011DB30 *e;

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        if (guess_TickWaitTimer(p) == 0) return;
        guess_StartActorSequence(p, D_801D346C);
        ((Unkstruct_801202A0 *)p)->unk34.u += 1;
    }
    if (((Unkstruct_801202A0 *)p)->unk94.s < 0xe) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
    }
    if (((Unkstruct_801202A0 *)p)->unk94.s == 0xe) {
        func_801898EC(p, D_801BC218, out, 0xb);
        func_80189888(p, out, 0x282, 0, 0, 0);
        e = func_80132EF4(p, 0x22);
        if (e != 0) {
            e->unk34.i.lo.u = 0x7002;
            e->unk4.i.hi.u = out[0];
            e->unk8.i.hi.u = out[1];
            e->unkC.i.hi.u = out[2];
            *(u16 *)(e->unk20.val + 0x2c) = 0xc006;
        }
        g28[0] = 0x40;
        g28[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u;
        g28[2] = 0;
        RotMatrixZYX((s32)g28, (s32)buf58);
        i = 0;
        do {
            e = func_80132EF4(p, 0x22);
            if (e != 0) {
                g38[1] = 0;
                g38[0] = 0;
                g38[2] = (rand() % 5 + 4) << 16;
                ApplyMatrixLV((s32)buf58, (s32)g38, (u8 *)e + 0x10);
                e->unk34.i.lo.u = ((rand() % 2 + 2) << 12) | 1;
                *(u16 *)(e->unk20.val + 0x2c) = 0xc006;
                func_801898EC(p, D_801BC228 + i * 8, out, 0xb);
                e->unk4.i.hi.u = out[0];
                e->unk8.i.hi.u = out[1];
                e->unkC.i.hi.u = out[2];
            }
            i++;
        } while (i < 5);
        ((s32 (*)())func_8018A3CC)(p, 0x8be);
    }
    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        guess_RotTransSVWithObjMatrix(p, (s32)D_801BC200, (s32)buf18);
        if (0x63fff < guess_DistSqToPlayer(p) ||
            func_801897F0(buf18, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) == 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x1b;
            guess_StartActorSequence(p, &D_801D33F4);
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0x20;
        }
    }
}



/* §160g sibling search: callee set {guess_TickWaitTimer, func_8012B6D4, guess_GetAngleStepToward,
 * guess_SetForwardVelocity, func_80187BC8, func_80013350, guess_StartActorSequence, guess_FreeActor,
 * func_8001C924} matches the ALREADY-MATCHED func_8018457C in this exact TU
 * (src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c, lines 6654-6733) almost verbatim --
 * that function's case 0 (the s1=*(p+0xCC) null/field-0x36-vs-0xEC/guess_TickWaitTimer
 * mismatch guard, then func_8012B6D4 + the guess_GetAngleStepToward/guess_SetForwardVelocity/
 * func_80187BC8/func_80013350 tail with the same D_801D4184 transition) is a
 * structural template for our "state==0" branch. The "state!=0" branch's tail
 * (set +2=0x1D, +0x34=0, +0x1C=0xF, call guess_StartActorSequence) is verbatim the body of
 * the tiny already-MATCHED func_801854C0 a few lines above ours in the same TU
 * (it uses a function-pointer cast only because ITS param is `short *`; ours is
 * already `s32 param_1` so a plain call suffices, mirroring func_801854F8's own
 * plain `guess_StartActorSequence(p, aD801D33F4_80185D38);` two lines before our INCLUDE_ASM slot).
 * The `*(u32*)(p+0xE0) &= 0xFFFFFFFB;` mask is byte-identical to func_8018457C's
 * case 1 mask. All extern decls below are copied verbatim from these matched
 * siblings' own decl blocks (same TU, same file-scope conventions).
 */

void func_80185D38(s32 param_1)
{

    extern u8 aD801D33F4_80185D38[] __asm__("D_801D33F4");
    s32 s1;
    s32 uVar4;
    s32 sVar1;
    s32 r;

    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        s1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        if (s1 == 0 || CAST_SIGN(s16, s1, 0x36) != ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x23;
            CAST_SIGN(u32, param_1, 0xE0) |= 0x800;
            return;
        }

        uVar4 = func_8012B6D4((s16 *)(param_1 + 4), (s16 *)(s1 + 4));
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = uVar4;

        sVar1 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), uVar4, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + sVar1;

        guess_SetForwardVelocity(param_1, 0xFFF8D000);
        func_80187BC8(param_1);

        r = ((s32 (*)(s32, s32))func_80013350)(param_1 + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            guess_StartActorSequence(param_1, D_801D4184);
        }
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk98.s != 0) {
        return;
    }
    ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = 0;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801C2D14);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x1D;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xF;
    guess_StartActorSequence(param_1, aD801D33F4_80185D38);
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFFB;
}

void func_80185EB0(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x20;
    guess_StartActorSequence(a0, (s32)&D_801D3784);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x4650;
}




/* holds a pointer value */

extern s32  func_80013478(s32 a0, s32 a1);

void func_80185EF8(s32 param_1) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    u8  auStack_38[8];
    s16 sp20[3];
    u8  auStack_28[8];
    Unkstruct_80126B58 *b58 = &guess_g_PlayerActor;   /* $s4 */
    short *psVar7 = (short *)(param_1 + 0xec);
    s32 sVar1;
    s32 r_b608;

    if (guess_TickWaitTimer(param_1) != 0) {
        unsigned int *p28 = (unsigned int *)auStack_28; /* $s5 */
        s32 r0 = rand();
        s32 coord;
        s32 s2v;
        s32 r3;
        s32 tmp;

        coord = r0 % 0x400;
        sVar1 = CAST_NONSTRUCT(s16, (*(s32 *)&(*(s32 *)&guess_g_PlayerModelPtr)), 0x12);
        s2v   = sVar1 + 0x800;
        if ((rand() & 1) == 0) {
            coord = s2v - coord;
        } else {
            s32 c = coord;   /* fresh pseudo so gcc keeps s2v first in the addu (§10 A1) */
            coord = s2v + c;
        }

        func_8012B0B4(p28, coord, rand() % 0x200 + 0x200);

        tmp = *(s32 *)auStack_28;
        psVar7[0] = b58->unk4.i.hi.u + tmp;
        psVar7[1] = b58->unk8.i.hi.u;
        psVar7[2] = b58->unkC.i.hi.u + (tmp >> 16);

        r3 = rand();
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x80;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80183A00.unk100 = r3 % 9 + 8;
    }

    if ((CAST_SIGN(u32, param_1, 0xe0) & 0x40) == 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = guess_YawToPoint((void *)(param_1 + 4), psVar7);
    }

    r_b608 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                           ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8,
                           (s32)((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80183A00.unk100);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + r_b608;
    guess_SetForwardVelocity(param_1, 0xfffa0000);

    CAST_SIGN(u32, param_1, 0xe0) &= 0xffffffbf;
    if (func_80187BC8(param_1) == 0) {
        func_80187D50(param_1);
        sp20[1] = 0;
        sp20[0] = 0;
        sp20[2] = -0x100;
        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34,
                                                 (s32)sp20, (s32)psVar7);
    }

    if (((u32)guess_g_FrameCounter % 0x28 == 0) && ((CAST_SIGN(u32, param_1, 0xe0) & 0x80) == 0)) {
        ((void (*)(s32, s32, s32, s32))func_801898EC)(param_1, (s32)&D_801BC220, (s32)auStack_38, 0xb);
        ((void (*)(s32, s32, s32, s32, s32, s32))func_80189888)(param_1, (s32)auStack_38, 0x282, 1, 0, 0);
        CAST_SIGN(u32, param_1, 0xe0) |= 0x80;
    }

    if (func_80013478(param_1 + 4, (s32)psVar7) < 0x400) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    }
}



/* Sibling-search hit (cookbook §160g): src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c:6654
 * func_8018457C (already banked) is the SAME structural family — its case 0 (the
 * s0==0||mismatch||guess_TickWaitTimer() guard + call_b6d4/LAB_80184738 tail) and case 3
 * (guess_FreeActor/func_8001C924/guess_StartActorSequence teardown chain) are literally this
 * function's two branches with different field offsets/globals. Types/signatures below
 * mirror that TU's existing extern decls exactly (host TU already declares all of
 * these at file scope before this insertion point, e.g. lines 6639-6652, 7203-7213).
 */

void func_80186198(s32 p)
{

    s32 s0;
    s32 r;

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        s0 = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (s0 == 0 || CAST_SIGN(s16, s0, 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x23;
            CAST_SIGN(u32, p, 0xE0) |= 0x800;
        } else {
            r = func_8012B6D4((s16 *)(p + 4), (s16 *)(s0 + 4));
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;

            r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r;

            guess_SetForwardVelocity(p, 0xFFF8D000);

            func_80187BC8(p);

            r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s0 + 4);
            if (r < 0x900) {
                ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
                guess_StartActorSequence(p, D_801D4184);
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98.s == 0) {
            ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
            ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
            func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801C3530);
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x20;
            guess_StartActorSequence(p, D_801D3784);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFB;
        }
    }
}

    void func_80186314(void *a0) {
        if (*(s16 *)((s32)a0 + 0x98) == 0) {
            ((void (*)(void))func_801875A4)();
        }
    }



/* Sibling-search (§160g) findings, kept for the integration note:
 * - func_8018598C (same TU, ov_SC06_018_jr_8017C24C.c:7215, MATCHED/banked already) shares
 *   guess_TickWaitTimer/guess_GetAngleStepToward/guess_SetForwardVelocity/func_80187BC8/func_80187D50 with identical
 *   argument shapes -- confirms every extern signature below except func_8012B8A4/guess_WorldToScreenFlag.
 * - func_8018457C (same TU, :6654) uses the SAME guess_GetAngleStepToward(*(s16*)(*(s32*)(p+0x20)+0x12),
 *   *(s32*)(p+0xE8), 8) / field += pattern and the SAME guess_SetForwardVelocity(p, 0xFFF8D000) magic
 *   literal -- confirms the b608/b178 idiom byte-for-byte.
 * - func_8012B8A4 canonical decl (many matched TUs): extern s32 func_8012B8A4(s16 *a0);
 * - guess_WorldToScreenFlag's byte-true body (src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:1106) is
 *   `s32 guess_WorldToScreenFlag(void *param_1, void *param_2)` -- TWO pointers, s32 return -- but the
 *   fleet-canon extern in THIS TU (line 335: `extern void guess_WorldToScreenFlag(s32 a0);`, file scope,
 *   already in effect before this function) conflicts on both arity and return axis. Per §161c,
 *   do NOT add a second extern; cast the existing symbol at the call site instead.
 * - Ghidra seed at scratch:ghidra_c/func_80186344.c confirms the callee set and control flow
 *   (verified address-matched: FUN_80185dd8, calls FUN_8012be54/bee8/b8a4/b608/b178/8765c/877e4/
 *   efb8/c098) -- used only to cross-check, not copied verbatim (Ghidra's decompile is
 *   -O0-shaped and not reg-alloc-accurate).
 *
 * INTEGRATION SURFACE (for the banking step): every extern below is checked against this TU's
 * (ov_SC06_018_jr_8017C24C.c) own file-scope decls already in effect before line 7301:
 *   func_8012BE54 -> void(s32) EXACT match (host decl at :4212/:5193; cast to (s32(*)(s32)) at
 *     the one call site, mirroring the host's own existing call-site casts at :4363/:5291).
 *   guess_TickWaitTimer -> s32(s32) EXACT match (:7203).
 *   guess_GetAngleStepToward -> s32(s32,s32,s32) EXACT match (:6644).
 *   guess_SetForwardVelocity -> void(s32,s32) EXACT match (:6645/:7044/:7207).
 *   func_80187BC8 -> s32(s32) EXACT match (:6646/:7045/:7208).
 *   func_80187D50 -> void(s32) EXACT match (:7046/:7209).
 *   guess_WorldToScreenFlag -> declared void(s32) to match the host's loose file-scope decl (:335); the
 *     real (void*,void*)->s32 body is invoked through a cast at the call site (§161c), so no
 *     second/conflicting extern is introduced.
 *   func_8012C098 -> void(void*) EXACT match (:5603).
 *   func_8012B8A4 -> NOT declared anywhere in this TU before this point; the draft's
 *     `extern s32 func_8012B8A4(s16 *a0);` is the canonical signature used fleet-wide and
 *     introduces no conflict.
 * Net: zero declaration conflicts predicted against the host TU.
 */

void func_80186344(s32 a0) {
    s32 r;
    s16 vecA[4];
    s16 vecB[4];
    s32 x;

    if ((CAST_SIGN(u32, a0, 0xE0) & 0x40) == 0) {
        s32 ret = ((s32 (*)(s32))func_8012BE54)(a0);
        if (ret <= 0x63FFF) {
            if (guess_TickWaitTimer(a0) != 0) {
                s32 t;
                s32 rr;

                t = func_8012B8A4((s16 *)a0);
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = (t + 0x800) & 0xFFF;
                rr = rand();
                ((Unkstruct_801202A0 *)a0)->unk1C.s = rr % 0x40 + 0x40;
            }
        }
    }

    r = guess_GetAngleStepToward((s32) * (s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;

    CAST_SIGN(u32, a0, 0xE0) &= 0xFFFFFFBF;
    guess_SetForwardVelocity(a0, 0xFFF8D000);

    if (func_80187BC8(a0) == 0) {
        func_80187D50(a0);
    }

    vecA[0] = CAST_SIGN(s16, a0, 0x6);
    vecA[1] = CAST_SIGN(s16, a0, 0xA);
    vecA[2] = CAST_SIGN(s16, a0, 0xE);
    ((s32 (*)(void *, void *))guess_WorldToScreenFlag)(vecA, vecB);

    x = vecB[0];
    if (x < 0) {
        x = -x;
    }
    /* |z| tested per sign inside the jump context: each arm of the ?: is its own compare-and-branch,
     * so the two `slti 201` tails are not one value-converged abs (the x test above is). */
    if (x >= 0x105 || (vecB[1] >= 0 ? vecB[1] >= 0xC9 : -vecB[1] >= 0xC9)) {
        func_8012C098((void *)a0);
    }
}



/* func_801864C4 (ov_SC06_018_jr_8017C24C) — MATCH 198/198, relocation-masked.
 * @class: regalloc-copy + schedule
 * @unstuck(P36): none. Three load-bearing idioms:
 *  1. ONE shared scratch `t` for all three `sll 16` compares. Three separate temps let
 *     local-alloc TIE the short temp to `iVar1` (no `addu $s1,$v0,$zero` at all, 197 ins);
 *     the shared `t` conflicts with `iVar1` so the copy survives.
 *  2. `t = t << 16; if (t <= 0)` instead of `if ((s16)t <= 0)` at the FIRST site only.
 *     With the natural cast the shift lands in a fresh pseudo, so local-alloc's
 *     `optimize_reg_copy_1` (local-alloc.c:700, called at :1007 — MIPS never defines
 *     SMALL_REGISTER_CLASSES so pins cannot block it) finds `t` dying there and rewrites the
 *     use to the copy's destination -> `sll $v0,$s1,16`. Shifting IN PLACE makes the insn
 *     SET `t`, which trips the `reg_set_p (src, p)` break in the forward scan (and flow emits
 *     no REG_DEAD when a reg is set in the insn that last uses it, cookbook §45 Lever B)
 *     -> the scan aborts, the use stays on `$v0`: `sll $v0,$v0,16`. Cookbook §25 triage tell.
 *     Sites 2 and 3 (0xFE / 0x76) have no copy insn, so `(s16)t <= 0` is correct there.
 *  3. case 8 assigns `ptr` AFTER the guess_StartActorSequence call. Assigning it first gives the
 *     `la $s1,D_801BC268` a low enough LUID to win the `lhu 0x70` load-delay slot, which
 *     eats the target's `nop` (-1 ins). $s1 is callee-saved, so sched1 still hoists the
 *     `la` back above the call — just not into the delay slot.
 * Also: `D_801BC200 + 8` (not a separate D_801B516C symbol) is what produces the CSE'd
 * `addiu $a1,$s2,0x8` off the $s2 base; two symbols would emit a second lui/addiu pair.
 * The `| 0x40000000 | 0x20000000` must stay as TWO ors — gcc-2.7.2 fold has no associate
 * step for BIT_IOR_EXPR, and a folded `| 0x60000000` emits only one lui/or.
 */

extern u8  D_801BC278[];

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8002A790(s32 a0);
extern void func_80131E00(s32 a0, s32 a1);

void func_801864C4(s32 p) {
    s32 buf20[2];
    s32 iVar1;
    s32 iVar2;
    s32 t;
    void *ptr;

    func_8012E9C0(p);
    ((Unkstruct_801202A0 *)p)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u & 0xFFFE;
    guess_ClearVelocityAndSetGravity(p);

    t = (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * *(s16 *)((u8 *)((Unkstruct_801202A0 *)p)->unk78 + 0x30)) >> 12;
    iVar1 = t;
    t = t << 16;
    if (t <= 0) {
        iVar1 = 1;
    }

    if (CAST_SIGN(u32, p, 0xE0) & 1) {
        ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801BC200, buf20);
        if (func_801897F0(buf20, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) != 0) {
            guess_SpawnSmallObject(6, (void *)p, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E,
                          ((Unkstruct_801202A0 *)p)->unk7C.w.unk80, 0, 0);
            t = CAST_SIGN(u16, p, 0xFE) - iVar1;
            ((Unkstruct_801202A0 *)p)->unkFE.s = t;
            if ((s16)t <= 0) {
                func_801898EC(p, D_801BC200 + 8, buf20, 0xC);
                func_80189888(p, buf20, 0x27F, 0, 0, 0);
                ((Unkstruct_801202A0 *)p)->unk58.s = (s32)D_801BC120 | 0x40000000 | 0x20000000;
                ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s = CAST_SIGN(u32, p, 0xE0) & 0xFFFFFFFE;
                func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801C2718);
            }
            guess_SetLocalVelocity(p, (s32)D_801BC288);
            ((Unkstruct_801202A0 *)p)->unk34.u = 3;
            return;
        }
    }

    if (CAST_WIDTH(u16, p, 0x5E) != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_80183A00.unkC8 != 0) {
            func_8002A520(p);
        }
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_80183A00.unkC9 != 0) {
            func_8002A790(p);
        }
    }

    t = CAST_SIGN(u16, p, 0x76) - iVar1;
    ((Unkstruct_801202A0 *)p)->unk76.s = t;
    if ((s16)t <= 0) {
        func_80131E00(p, 0xC);
        return;
    }

    ((Unkstruct_801202A0 *)p)->unk98.s = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)p)->unk5C.h.unk62 + 0x800) & 0xFFF;
    iVar2 = ((Unkstruct_801202A0 *)p)->unk20.p;
    CAST_WIDTH(s16, iVar2, 0x14) = 0;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = 0;
    guess_UpdateActorModelMatrix(p);
    ((s32 (*)())func_8018A3CC)(p, 0x9B7);

    switch (CAST_WIDTH(u16, p, 0x5E)) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 0xB:
    case 0xC:
    case 0x10:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x28:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
        ((Unkstruct_801202A0 *)p)->unk34.u = 4;
        guess_StartActorSequence(p, D_801BC3E8[CAST_SIGN(u16, p, 0x70) & 0xF]);
        return;
    case 8:
        guess_StartActorSequence(p, D_801BC3E8[CAST_SIGN(u16, p, 0x70) & 0xF]);
        ptr = D_801BC268;
        break;
    case 5:
    case 0x1D:
    case 0x20:
    case 0x26:
    case 0x2A:
        ptr = D_801BC278;
        guess_StartActorSequence(p, D_801D3E04);
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s = CAST_SIGN(u32, p, 0xE0) | 8;
        ((Unkstruct_801202A0 *)p)->extE.kSC06_018_80183A00.unkAE.s = CAST_SIGN(u16, p, 0xAE) | 1;
        func_80187A50(p, -0x8000);
        break;
    default:
        ptr = D_801BC258;
        break;
    }
    guess_SetLocalVelocity(p, (s32)ptr);
    ((Unkstruct_801202A0 *)p)->unk34.u = 0;
}
