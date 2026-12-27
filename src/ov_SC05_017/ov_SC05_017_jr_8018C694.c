#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_017.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void func_80178BF8(void);
extern void func_80178BF8(void);   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */
extern void func_80178BF8(void);      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

/* ov_SC04_018 :: func_8018C694  — actor state machine, jump-table switch on the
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

void func_8018C694(void *a0)
{
    s32 *p;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            func_80178CBC(a0, D_801E9860);
            ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        } else {
            func_80178CBC(a0, D_801E9878);
            ((Unkstruct_801202A0 *)a0)->unk34 = 3;
        }
        break;
    case 2:
        if (func_80178970(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        }
        break;
    case 3:
        func_80178970(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
        break;
    case 4:
        func_80178970(a0);
        p = CAST_SIGN(s32 *, (char *)a0, 0x20);
        *(u16 *)((char *)p + 0x12) = *(u16 *)((char *)p + 0x12) - 0x20;
        t = ((Unkstruct_801202A0 *)a0)->unk1C + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = t;
        if (t >= 0x30) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 5;
        }
        break;
    case 5:
        if (func_80178970(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            func_8018C360(a0);
        }
        break;
    }
}

void func_8018C7C8(void *a0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    {
        u16 *p = (u16 *)((Unkstruct_801202A0 *)a0)->unk20.val;

        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + 0x20;
        if (((s32 (*)(void))guess_TickWaitTimer)()) {
            ((void (*)(void *))func_8018C390)(a0);
        }
    }
}


#define SHARED_FN func_8018C830
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8018C838
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8018C840
#define SHARED_SLOT D_801E9A58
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
 *   guess_InitActorModel, D_801E9944, func_8018C974, func_8018C87C : no other
 *                   declaration anywhere in the TU (func_8018C974 / func_8018C87C
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8018C87C(s32 a0) {

    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_801E9944)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)engData_8017EF34);
        func_801788B8(s0, (s32)func_8018C974);
    }
}


#define SHARED_FN func_8018C8E0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018C8E8(s32 *a0)
{

    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk70;
    v0 = v0 * 4;
    func_80178CBC(a0, *(s32 *)((s32)D_801E9A34 + v0));
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x3;
}

#define SHARED_FN func_8018C934
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8(void);

s32 func_8018C974(a0)
void *a0;
{
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 2;
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_8018C9D0
#define SHARED_SLOT D_801E9B20
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: iv-combine
// @unstuck(P36): none — MATCH (49 ins). gcc folds (v0+0x1800)-0x1000 -> v0+0x800; re-tie barrier on the WORKING reg v0 (NOT a saved local) forces the target chain v0=base+0x1800; s2=copy; v0-=0x1000; s1=v0<<5. NO register pins (pins re-trigger the lhu/lh dual-load CSE collapse and shrink the frame; natural alloc gives s0-s3 + frame 0x38).

void func_8018CA0C(s32 param_1, s32 param_2)
{
    int s3;
    unsigned short s0;
    int s1;
    s16 v0;
    int iVar3;

    s0 = D_801E9B00[((Unkstruct_801202A0 *)param_1)->unkFC.h];
    s3 = param_2;
    if (((short *)D_801E9B00)[((Unkstruct_801202A0 *)param_1)->unkFC.h] == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
        s0 = D_801E9B00[0];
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

#define SHARED_FN func_8018CAD0
#define SHARED_SLOT D_801E9B34
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8018CB0C(int param_1) {
    short uVar1;

    ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 1;
    uVar1 = *(unsigned short *)(param_1 + 0x70) & 7;
    ((Unkstruct_801202A0 *)param_1)->unkFE.h = (uVar1 < 2) ? 0x1e : 0xf;
    if (uVar1 != 0) {
        func_8018CA0C(param_1, -0x80);
        func_8018CA0C(param_1, -0x30);
        func_8018CA0C(param_1, 0x20);
        func_8018CA0C(param_1, 0x70);
        func_8018CA0C(param_1, 0xc0);
    }
    if (1 < uVar1) {
        func_8018CA0C(param_1, -0x58);
        func_8018CA0C(param_1, -0x8);
        func_8018CA0C(param_1, 0x48);
        func_8018CA0C(param_1, 0x98);
        func_8018CA0C(param_1, 0xe8);
    }
    ((void (*)(int))func_8012AD50)(param_1);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (param_1 naturally lands in $s0 across the call, mirrors sibling func_80184AEC)

void func_8018CBF4(s32 arg0) {
    if (guess_TickWaitTimer(arg0)) {
        ((Unkstruct_801202A0 *)arg0)->unk1C = (s32)((Unkstruct_801202A0 *)arg0)->unkFE.h;
        func_8018CA0C(arg0, 0x110);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (expected)

extern unsigned char D_801E9B28;

void func_8018CC34(int param_1)
{
    unsigned short uVar1;
    int iVar2;

    iVar2 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CB00(iVar2, &D_801E9B28, 0x280, 0x100);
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

#define SHARED_FN func_8018CCBC
#include "../shared/ov/cls_158ee3996c2b.h"
#undef SHARED_FN

void func_8018CD04(s32 param_1) {
    s32 v;
    s32 flag;
    s16 t;

    v = guess_GetStoryProgress();
    flag = 0;
    t = ((Unkstruct_801202A0 *)param_1)->unk70;
    switch (t) {
    case 0:
        if ((u32)(v - 100) < 30) {
            flag = 1;
        }
        break;
    case 1:
        if ((u32)(v - 950) < 50) {
            flag = 1;
        }
        break;
    }
    if (flag != 0) {
        guess_SpawnActor(0x21, 1 - CAST_SIGN(u16, param_1, 2), param_1);
        guess_FreeActor(param_1);
    } else if (CAST_SIGN(u16, param_1, 2) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
    }
}

extern s16 D_8010EDEC;

void func_8018CDB0(void) {
    s16 *p;
    s32 *q;
    s32 *r;
    s16 i;

    p = &D_801ED838;
    p[0] = 0;
    i = 0;
    q = (s32 *)(p + 4);
    r = (s32 *)(p + 2);

    for (; i < 0xC; i++) {
        s32 slot = i + 0x2F;
        s32 ret;
        register s32 tmp __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
        s32 t;
        register s32 rb __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
        s16 flags;
        s32 m;

        ret = guess_GetGameVarByte(slot) & 0xFF;
        if (ret == 0) {
            continue;
        }
        tmp = (ret << 1) + ret;
        t = tmp << 2;
        flags = *(s16 *)((u8 *)&D_8010EDEC + t);
        if (flags < 0) {
            rb = *(u8 *)((u8 *)&D_8010EDF1 + t);
            m = rb & 0xFF;
            if (flags & 0x4000) {
                q[0] = (&D_801E9B9C)[ret];
                q[1] = (&D_801E9BB0)[ret];
                guess_SetGameFlag(m, 1);
                func_800D0FE0(slot);
                ((s16 *)q)[-4] = 2;
                return;
            } else {
                register s32 sc __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
                register s32 d __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
                sc = slot;
                __asm__("" : "=r"(sc) : "0"(sc));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-argcopy-hoist
                d = rb - 0x14;
                *(s32 *)r = (&D_801E9CE0)[d >> 1];
                ((void (*)(s32))func_800D0F0C)(sc);
                ((s16 *)r)[-2] = 1;
                return;
            }
        }
    }
}








