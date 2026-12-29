#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */

void func_8017FCB0(void *a0) {
    s32 t;

    t = (s8)(CAST_SIGN(u16, (s32)a0, 0x70) >> 8);
    switch (t) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        KR_AS(s32, func_8012C098)();
        break;
    case 4:
        D_801270CC -= 1;
        /* fallthrough into the shared tail (jtbl cases 3 and 7 enter here) */
    case 3:
    case 7:
        guess_FreeActor(a0);
        break;
    }
}


#define SHARED_FN func_8017FD2C
#include "../shared/ov/cls_53f78442410d.h"
#undef SHARED_FN



#define SHARED_FN func_8017FD44
#include "../shared/ov/cls_4105883f012a.h"
#undef SHARED_FN



// @class: other
// @unstuck(P36): none — MATCH (26 ins, match_one confirmed)

void func_8017FD80(Unkstruct_801202A0 *param_1) {
    param_1->unk5C.h.unk5C = 0;
    param_1->unk2 = 6;
    guess_StartActorSequence(param_1, ((u8 *)&D_801A6F44));
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);
    ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, ((u8 *)&D_8018E6EC));
    param_1->unk1C = 0;
    param_1->unkC2 = 0;
    param_1->unkC3 = 0;
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (straight-line stores + 4 calls; delay-slot 0x2 store of 6 schedules into first jal)

void func_8017FDE8(Unkstruct_801202A0 *param_1)
{
    param_1->unkC1 = 7;
    param_1->unk5C.h.unk5C = 0;
    param_1->unk2 = 6;
    guess_StartActorSequence(param_1, &D_801A6F44);
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);
    ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, &D_8018E6EC);
    param_1->unk1C = 0;
    param_1->unkC2 = 0;
    param_1->unkC3 = 0;
    ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, &D_8018E6F8);
    return;
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (straight-line stores + 5 calls; sibling func_801823A0 is the matched twin)

void func_8017FE68(Unkstruct_801202A0 *param_1)
{
    param_1->unk5C.h.unk5C = 0;
    param_1->unk76 = 0;
    param_1->unk5C.h.unk5C = 0;
    param_1->unk2 = 6;
    guess_StartActorSequence(param_1, &D_801A6F44);
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);
    ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, &D_8018E6EC);
    param_1->unk1C = 0;
    param_1->unkC2 = 0;
    param_1->unkC3 = 0;
    param_1->unk20.m->head.unk10.m.vx = 0x300;
    param_1->unk8.val = param_1->unk8.val - 0x240000;
    ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, &D_8018E704);
    guess_UpdateActorModelMatrix(param_1);
    guess_RequestSound(0x6aa, 0);
    return;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (181 ins). switch(bVar1) dispatch; counters as *p+=1;if(*p<K) (store-to-load
//   CSE keeps value in $v0, nop in branch delay); *p = *p*15/16 in-place (no temp → immediate store);
//   C3&1 if inverted (!= 0 puts CBA4 inline / CBF4 out-of-line); gcc reuses $s2(==2) for the ==2 compare.

extern s32 func_8012CC64(s32 a0, void *a1);

void func_8017FF18(Unkstruct_801202A0 *param_1)
{

    u8 bVar1;
    s32 uVar3;
    s32 uVar4;

    func_8012DBD0(param_1, 0x50, param_1->unk20.m->head.unk10.m.vy + 0x800, 0x1D);
    bVar1 = param_1->unkC2;
    switch (bVar1) {
    case 0:
        param_1->unk20.m->head.unk10.m.vx -= 0x100;
        param_1->unk1C += 1;
        if (param_1->unk1C < 0x29) {
            if (param_1->unk14.val < 1)
                uVar3 = func_8012CBF4(param_1);
            else
                uVar3 = func_8012CC64(param_1, &D_8018E710);
            if ((uVar3 & 0x2000) == 0)
                return;
            if ((uVar3 & 0xFF) != 2) {
                param_1->unkC2 = 1;
                guess_SpawnActorType1C(param_1, 1);
                param_1->unk14.val = 0xFFF30000;
                param_1->unk1C = 0;
                return;
            }
            goto LAB_80182750;
        }
        goto LAB_80182780;
    case 1:
        param_1->unk20.m->head.unk10.m.vx -= 0x100;
        param_1->unk1C += 1;
        if (param_1->unk1C < 0x29) {
            uVar4 = param_1->unk14.val;
            uVar3 = func_8012CC64(param_1, &D_8018E710);
            if ((uVar3 & 0x2000) == 0)
                return;
            if ((uVar3 & 0xFF) != 2) {
                guess_SpawnActorType1C(param_1, 1);
                param_1->unk14.val = uVar4;
                param_1->unkC2 = 2;
                param_1->unk1C = 0;
                param_1->unk20.m->head.unk10.m.vx = 0;
                return;
            }
            goto LAB_80182750;
        }
        goto LAB_80182780;
    case 2:
        param_1->unk10.val = param_1->unk10.val * 15 / 16;
        param_1->unk18.val = param_1->unk18.val * 15 / 16;
        if ((param_1->unkC3 & 1) != 0) {
            uVar3 = func_8012CBA4(param_1);
            if ((uVar3 & 0x2000) == 0)
                goto LAB_80182780;
            if ((uVar3 & 0xFF) == 2)
                goto LAB_80182750;
        } else {
            uVar3 = func_8012CBF4(param_1);
            if ((uVar3 & 0x2000) != 0)
                param_1->unkC3 |= 1;
        }
        if ((param_1->unk1C & 3) == 3)
            guess_SpawnActorType1C(param_1, 1);
        param_1->unk1C += 1;
        if (param_1->unk1C < 0x11)
            return;
        if ((uVar3 & 0x2000) == 0)
            goto LAB_80182780;
        if ((uVar3 & 0xFF) != 2)
            goto LAB_80182760;
    LAB_80182750:
        func_80180A18(param_1);
        return;
    LAB_80182760:
        if (param_1->unk76 <= 0)
            goto LAB_80182780;
        ((void (*)(void *))func_80180878)(param_1);
        return;
    LAB_80182780:
        ((void (*)(void *))func_80180394)(param_1);
        return;
    default:
        return;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH (30 ins)

void func_801801EC(Unkstruct_801202A0 *param_1)
{
    param_1->unk2 = 8;
    ((int (*)(void *, void *))guess_StartActorSequence)(param_1, &D_801A6E7C);
    ((int (*)(void *))guess_ClearVelocityAndSetGravity)(param_1);
    param_1->unk1C = 0x78;
    ((int (*)(void *))func_80143CD4)(param_1);
    ((int (*)(int, int))guess_RequestSound)(0x47b, 0);
    ((int (*)(int, int))guess_RequestSound)(0x478, 0);
    func_800CB0E8(param_1);
    param_1->unkC1 = 6;
}



// @class: struct
// @unstuck(P36): none — MATCH (76 ins). jtbl forced via explicit case 4/6 (count>=5 over MIPS tablejump threshold); case-5 block placed between if-block and default via goto so the if-block emits j default w/ e2=0 in the delay slot

extern u8 D_8018E68C[];
extern u8 D_801A648C[];

void func_80180264(Unkstruct_801202A0 *param_1)
{
    int iVar1;
    u32 uVar2;

    ((void (*)(void))func_8012CBA4)();
    if ((((int)((u32)(u16)param_1->unk70 << 0x10) >> 0x18 != 4) ||
         (D_801270D4 == 0)) &&
        (iVar1 = guess_TickWaitTimer(param_1), iVar1 != 0)) {
        param_1->unkC1 = 0;
        param_1->unk2 = 1;
        param_1->unk34 = 0;
        uVar2 = rand();
        param_1->unk1C = (uVar2 & 0x1f) + 0x46;
        param_1->unkE0.i.lo = 0;
        param_1->unkE0.i.hi = param_1->unk20.h->unk10.m.vy;
        switch ((int)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (((u16)param_1->unkFE.h & 2) != 0) {
                param_1->unkE0.i.hi = 0;
            }
            goto do_default;
        case 5:
            ((void (*)(void *))func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        do_default:
            CAST_WIDTH(short, (u8 *)param_1, 0xe4) = 0x1e;
            param_1->unk5C.h.unk5E = 0;
            param_1->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, &D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
    }
}

#define SHARED_FN func_80180394
#include "../shared/ov/cls_93666547fd3c.h"
#undef SHARED_FN


#include "../shared/ov/func_801803B0__c0330a34.h"

void func_801803D0(Unkstruct_801202A0 *param_1)
{
    param_1->unk2 = 0xb;
    param_1->unk34 = 1;
    param_1->unk5C.h.unk5E = 0;
    param_1->unk5C.h.unk5C = 0xaa10;
    guess_StartActorSequence(param_1, ((u8 *)&D_801A72C4));
    param_1->unk100.kSC07_004_801A7604.unk102.b.lo = 0;
    param_1->unk1C = 0x1e;
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (param_1 lives in $s0 across the call; a0 reused as first arg)

void func_80180428(Unkstruct_801202A0 *param_1)
{
    param_1->unk2 = 0xB;
    param_1->unk34 = 2;
    guess_StartActorSequence(param_1, &D_801A73BC);
    param_1->unk100.kSC07_004_801A7604.unk102.b.lo = 0;
}


// @class: struct
// @stuck: none — MATCH (158/158). Structural twin of the banked ov_SC01_077 func_80182A24
//   (src/ov_SC01_077/ov_SC01_077_jr_80182268.c:3365), remapped symbol-for-symbol against THIS .s:
//   func_8018301C->func_80180A64, func_80182988->func_801803D0, func_801829E0->func_80180428,
//   func_80184ED8->func_8018A660, D_8018AA6C->D_8018E66C, D_801AFDD0->D_801A6344. The only reason
//   the prior stranded draft was cc1-FAIL is that it inherited the twin's *enclosing TU* decl
//   environment implicitly: `struct Prim`, rand, func_801803D0, func_80180428 were undeclared.
//   Levers carried from the twin's note: (1) switch(s32 st34) {0,1,2} -> beq==1/slti<2/beq==2
//   decision tree; (2) struct Prim {s16 f0..fE; s32 f10} + s16 buf[4] gives prim@sp+0x10,
//   buf@sp+0x28 byte-exact, store order f6,f8,fA,f10,fE,f0,f2,f4,fC; (3) the uninitialised $s0
//   flag CFG needs the explicit compute/flag_zero goto labels (p==0 leaves flag live-undefined);
//   (4) `d=-d; flag=d<0x20` written twice so bgez keeps slti in its delay slot and retargets past
//   the copy; (5) 0xAA10 stored through u16 -> ori (an s16 store gives addiu -22000);
//   (6) the zero-byte __asm__ memory barrier after the 0x102 store forces `c & 0xff` (not the sb)
//   into the `jal rand` delay slot.
#include "common.h"

void func_8018046C(Unkstruct_801202A0 *arg0) {
    s32 cond;
    s32 flag;
    s32 d;
    u16 mode;
    s32 st34;

    mode = (u16)arg0->unk70;
    cond = 1;
    if ((u32)(mode - 0x505) >= 2) {
        cond = ((mode & 0xff00) == 0x700);
    }
    if (cond == 0) {
        goto flag_zero;
    }
    cond = func_8012E544(0x298);
    if (cond == 0) {
        goto lab_ab0;
    }
    if (CAST_SIGN(u16, cond, 2) == 2) {
        goto compute;
    }
flag_zero:
    flag = 0;
    goto lab_ab0;
compute:
    d = CAST_SIGN(s16, cond, 0xe) - arg0->unkC.i.hi.s;
    flag = (d < 0x20);
    if (d < 0) {
        d = -d;
        flag = (d < 0x20);
    }
lab_ab0:
    if (flag != 0) {
        func_80180A64(arg0);
        return;
    }

    st34 = arg0->unk34;
    switch (st34) {
    case 0:
        if (arg0->unk72 & 0x4000) {
            s32 c = arg0->unk100.kSC07_004_801A7604.unk102.b.lo + 1;
            s32 m;
            arg0->unk100.kSC07_004_801A7604.unk102.b.lo = c;
            m = c & 0xff;
            if ((((s32(*)())rand)() & 1) < m) {
                ((void(*)(void *))func_801803D0)(arg0);
            }
        }
        break;
    case 1: {
        s32 s1c = arg0->unk1C;
        if (s1c == 0xc) {
            Prim_SC02_000_8017FCB0 sp;
            s16 buf[4];
            Unkstruct_801202A0 *tv0;
            guess_RotTransSVWithObjMatrix(arg0, D_8018E66C, (s32)buf);
            sp.unk6.s = 0x20;
            sp.unk8.s = 2;
            sp.unkA.s = 0;
            sp.unk10 = 0;
            sp.unkE.s = 0;
            sp.unk0.s = buf[0];
            sp.unk2.s = buf[1];
            sp.unk4.s = buf[2];
            sp.unkC.s = arg0->unk20.m->head.unk10.m.vy;
            tv0 = (Unkstruct_801202A0 *)func_8012C51C(&sp, arg0);
            if (tv0 != 0) {
                tv0->unk20.m->head.unk10.m.vy = arg0->unk20.m->head.unk10.m.vy;
                guess_UpdateActorModelMatrix(tv0);
            }
        } else if (s1c == 0xf) {
            func_8018A660(arg0, D_8018E66C);
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            s32 c = arg0->unk100.kSC07_004_801A7604.unk102.b.lo + 1;
            arg0->unk100.kSC07_004_801A7604.unk102.b.lo = c;
            if ((u32)(c & 0xff) >= 3) {
                ((void(*)(void *))func_80180428)(arg0);
                return;
            }
            arg0->unk1C = 0x1e;
            return;
        }
        break;
    }
    case 2:
        if (arg0->unk72 & 0x4000) {
            arg0->unk2 = 0xb;
            arg0->unk34 = 0;
            arg0->unk5C.h.unk5E = 0;
            arg0->unk5C.h.unk5C = 0xaa10;
            guess_StartActorSequence(arg0, &D_801A6344);
            arg0->unk100.kSC07_004_801A7604.unk102.b.lo = 0;
        }
        break;
    }
}

extern u8 D_801A6534[];

void func_801806E4(Unkstruct_801202A0 *p)
{
    switch (p->unk34) {
    case 0:
        guess_SetForwardVelocity(p, 0xfff40000);
        guess_ApplyAccelAndVelocity(p);
        if (guess_TickWaitTimer(p) == 0) return;
        p->unk34 = 1;
        guess_StartActorSequence(p, D_8018E724);
        return;
    case 1:
        if (p->unk98 != 0) return;
        p->unk34 = 2;
        guess_StartActorSequence(p, D_801A6534);
        p->unk1C = 4;
        return;
    case 2:
        p->unk20.h->unk10.m.vy =
            (u16)p->unk20.h->unk10.m.vy - 0x200;
        if (guess_TickWaitTimer(p) == 0) return;
        p->unk1C = 0x3c;
        p->unk34 = 3;
        return;
    case 3:
        guess_SetForwardVelocity(p, 0xfff40000);
        guess_ApplyAccelAndVelocity(p);
        if (guess_TickWaitTimer(p) == 0) return;
        switch (((int)((u16)p->unk70 << 16)) >> 24) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            ((void (*)(void *))func_8012C098)(p);
            return;
        case 3:
        case 7:
            guess_FreeActor(p);
            return;
        case 4:
            D_801270CC = D_801270CC - 1;
            guess_FreeActor(p);
            return;
        }
        return;
    }
}



// @class: loose-typing
// @unstuck(P36): none — MATCH (unsigned short store @0x5c forces ori vs li/addiu for 0xaa10)

void func_80180878(Unkstruct_801202A0 *param_1)
{
    param_1->unk2 = 0xe;
    param_1->unk34 = 0;
    ((void (*)(void *, void *))guess_StartActorSequence)(param_1, &D_801A6C5C);
    ((void (*)(void *))guess_ClearVelocityAndSetGravity)(param_1);
    param_1->unk5C.h.unk5C = 0xaa10;
}
