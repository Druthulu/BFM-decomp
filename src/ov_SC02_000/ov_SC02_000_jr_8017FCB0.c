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
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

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

void func_8017FD80(int param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
    guess_StartActorSequence(param_1, ((unsigned char *)&D_801A6F44));
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);
    ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, ((unsigned char *)&D_8018E6EC));
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC3 = 0;
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (straight-line stores + 4 calls; delay-slot 0x2 store of 6 schedules into first jal)

void func_8017FDE8(int param_1)
{
    *(unsigned char *)(param_1 + 0xc1) = 7;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
    guess_StartActorSequence(param_1, &D_801A6F44);
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);
    ((void (*)(s32, void *))guess_SetLocalVelocity)(param_1, &D_8018E6EC);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    *(unsigned char *)(param_1 + 0xc2) = 0;
    *(unsigned char *)(param_1 + 0xc3) = 0;
    ((void (*)(s32, void *))guess_SetLocalVelocity)(param_1, &D_8018E6F8);
    return;
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (straight-line stores + 5 calls; sibling func_801823A0 is the matched twin)

void func_8017FE68(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk76.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
    guess_StartActorSequence(param_1, &D_801A6F44);
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);
    ((void (*)(s32, void *))guess_SetLocalVelocity)(param_1, &D_8018E6EC);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    *(unsigned char *)(param_1 + 0xc2) = 0;
    *(unsigned char *)(param_1 + 0xc3) = 0;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0x300;
    CAST_WIDTH(int, param_1, 8) = CAST_WIDTH(int, param_1, 8) - 0x240000;
    ((void (*)(s32, void *))guess_SetLocalVelocity)(param_1, &D_8018E704);
    guess_UpdateActorModelMatrix(param_1);
    guess_RequestSound(0x6aa, 0);
    return;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (181 ins). switch(bVar1) dispatch; counters as *p+=1;if(*p<K) (store-to-load
//   CSE keeps value in $v0, nop in branch delay); *p = *p*15/16 in-place (no temp → immediate store);
//   C3&1 if inverted (!= 0 puts CBA4 inline / CBF4 out-of-line); gcc reuses $s2(==2) for the ==2 compare.

extern s32 func_8012CC64(s32 a0, void *a1);

void func_8017FF18(int param_1)
{

    u8 bVar1;
    s32 uVar3;
    s32 uVar4;

    func_8012DBD0(param_1, 0x50, *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800, 0x1D);
    bVar1 = ((Unkstruct_801202A0 *)param_1)->unkC2.u;
    switch (bVar1) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x29) {
            if (((Unkstruct_801202A0 *)param_1)->unk14.val < 1)
                uVar3 = ((s32 (*)(s32))func_8012CBF4)(param_1);
            else
                uVar3 = func_8012CC64(param_1, &D_8018E710);
            if ((uVar3 & 0x2000) == 0)
                return;
            if ((uVar3 & 0xFF) != 2) {
                ((Unkstruct_801202A0 *)param_1)->unkC2.u = 1;
                guess_SpawnActorType1C(param_1, 1);
                ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF30000;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
                return;
            }
            goto LAB_80182750;
        }
        goto LAB_80182780;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x29) {
            uVar4 = ((Unkstruct_801202A0 *)param_1)->unk14.val;
            uVar3 = func_8012CC64(param_1, &D_8018E710);
            if ((uVar3 & 0x2000) == 0)
                return;
            if ((uVar3 & 0xFF) != 2) {
                guess_SpawnActorType1C(param_1, 1);
                ((Unkstruct_801202A0 *)param_1)->unk14.val = uVar4;
                ((Unkstruct_801202A0 *)param_1)->unkC2.u = 2;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
                return;
            }
            goto LAB_80182750;
        }
        goto LAB_80182780;
    case 2:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        if ((((Unkstruct_801202A0 *)param_1)->unkC3 & 1) != 0) {
            uVar3 = func_8012CBA4(param_1);
            if ((uVar3 & 0x2000) == 0)
                goto LAB_80182780;
            if ((uVar3 & 0xFF) == 2)
                goto LAB_80182750;
        } else {
            uVar3 = ((s32 (*)(s32))func_8012CBF4)(param_1);
            if ((uVar3 & 0x2000) != 0)
                ((Unkstruct_801202A0 *)param_1)->unkC3 |= 1;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 3)
            guess_SpawnActorType1C(param_1, 1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x11)
            return;
        if ((uVar3 & 0x2000) == 0)
            goto LAB_80182780;
        if ((uVar3 & 0xFF) != 2)
            goto LAB_80182760;
    LAB_80182750:
        func_80180A18(param_1);
        return;
    LAB_80182760:
        if (((Unkstruct_801202A0 *)param_1)->unk76.s <= 0)
            goto LAB_80182780;
        ((void (*)(s32))func_80180878)(param_1);
        return;
    LAB_80182780:
        ((void (*)(s32))func_80180394)(param_1);
        return;
    default:
        return;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH (30 ins)

void func_801801EC(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
    ((int (*)(int, void *))guess_StartActorSequence)(param_1, &D_801A6E7C);
    ((int (*)(int))guess_ClearVelocityAndSetGravity)(param_1);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x78;
    ((int (*)(int))func_80143CD4)(param_1);
    ((int (*)(int, int))guess_RequestSound)(0x47b, 0);
    ((int (*)(int, int))guess_RequestSound)(0x478, 0);
    func_800CB0E8(param_1);
    ((Unkstruct_801202A0 *)param_1)->unkC1.s = 6;
}



// @class: struct
// @unstuck(P36): none — MATCH (76 ins). jtbl forced via explicit case 4/6 (count>=5 over MIPS tablejump threshold); case-5 block placed between if-block and default via goto so the if-block emits j default w/ e2=0 in the delay slot

extern unsigned char D_8018E68C[];
extern unsigned char D_801A648C[];

void func_80180264(int param_1)
{
    int iVar1;
    unsigned int uVar2;

    ((void (*)(void))func_8012CBA4)();
    if ((((int)((unsigned int)*(unsigned short *)(param_1 + 0x70) << 0x10) >> 0x18 != 4) ||
         (D_801270D4 == 0)) &&
        (iVar1 = guess_TickWaitTimer(param_1), iVar1 != 0)) {
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        uVar2 = rand();
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (uVar2 & 0x1f) + 0x46;
        CAST_WIDTH(short, param_1, 0xe0) = 0;
        *(short *)(param_1 + 0xe2) = *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
        switch ((int)((unsigned int)*(unsigned short *)(param_1 + 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if ((*(unsigned short *)(param_1 + 0xfe) & 2) != 0) {
                *(short *)(param_1 + 0xe2) = 0;
            }
            goto do_default;
        case 5:
            ((void (*)(int))func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        do_default:
            CAST_WIDTH(short, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(short, param_1, 0x5e) = 0;
            *(unsigned short *)(param_1 + 0x5c) = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, &D_8018E68C);
            guess_StartActorSequence(param_1, &D_801A648C);
            break;
        }
    }
}

#define SHARED_FN func_80180394
#include "../shared/ov/cls_93666547fd3c.h"
#undef SHARED_FN


#include "../shared/ov/func_801803B0__c0330a34.h"

void func_801803D0(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xb;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
    CAST_WIDTH(short, param_1, 0x5e) = 0;
    *(unsigned short *)(param_1 + 0x5c) = 0xaa10;
    guess_StartActorSequence(param_1, ((unsigned char *)&D_801A72C4));
    CAST_WIDTH(char, param_1, 0x102) = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (param_1 lives in $s0 across the call; a0 reused as first arg)

void func_80180428(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
    guess_StartActorSequence(param_1, &D_801A73BC);
    CAST_WIDTH(char, param_1, 0x102) = 0;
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

void func_8018046C(s32 arg0) {
    extern s32 D_8018E66C[];

    s32 cond;
    s32 flag;
    s32 d;
    u16 mode;
    s32 st34;

    mode = CAST_SIGN(u16, arg0, 0x70);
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
    d = CAST_SIGN(s16, cond, 0xe) - CAST_SIGN(s16, arg0, 0xe);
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

    st34 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    switch (st34) {
    case 0:
        if (((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) {
            s32 c = CAST_WIDTH(u8, arg0, 0x102) + 1;
            s32 m;
            CAST_WIDTH(u8, arg0, 0x102) = c;
            m = c & 0xff;
            if ((((s32(*)())rand)() & 1) < m) {
                ((void(*)(s32))func_801803D0)(arg0);
            }
        }
        break;
    case 1: {
        s32 s1c = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
        if (s1c == 0xc) {
            Prim_SC02_000_8017FCB0 sp;
            s16 buf[4];
            s32 tv0;
            guess_RotTransSVWithObjMatrix(arg0, (s32)&(*(s32 *)&D_8018E66C), (s32)buf);
            sp.unk6.s = 0x20;
            sp.unk8.s = 2;
            sp.unkA.s = 0;
            sp.unk10 = 0;
            sp.unkE.s = 0;
            sp.unk0.s = buf[0];
            sp.unk2.s = buf[1];
            sp.unk4.s = buf[2];
            sp.unkC.s = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u;
            tv0 = func_8012C51C(&sp, arg0);
            if (tv0 != 0) {
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)tv0)->unk20.p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u;
                guess_UpdateActorModelMatrix(tv0);
            }
        } else if (s1c == 0xf) {
            func_8018A660(arg0, (s32)&(*(s32 *)&D_8018E66C));
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            s32 c = CAST_WIDTH(u8, arg0, 0x102) + 1;
            CAST_WIDTH(u8, arg0, 0x102) = c;
            if ((u32)(c & 0xff) >= 3) {
                ((void(*)(s32))func_80180428)(arg0);
                return;
            }
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1e;
            return;
        }
        break;
    }
    case 2:
        if (((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xb;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            CAST_WIDTH(s16, arg0, 0x5e) = 0;
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0xaa10;
            guess_StartActorSequence(arg0, &D_801A6344);
            CAST_WIDTH(u8, arg0, 0x102) = 0;
        }
        break;
    }
}

extern unsigned char D_801A6534[];

void func_801806E4(int p)
{
    switch (*(unsigned short *)(p + 0x34)) {
    case 0:
        guess_SetForwardVelocity(p, 0xfff40000);
        guess_ApplyAccelAndVelocity(p);
        if (guess_TickWaitTimer(p) == 0) return;
        *(unsigned short *)(p + 0x34) = 1;
        guess_StartActorSequence(p, D_8018E724);
        return;
    case 1:
        if (((Unkstruct_801202A0 *)p)->unk98.s != 0) return;
        *(unsigned short *)(p + 0x34) = 2;
        guess_StartActorSequence(p, D_801A6534);
        ((Unkstruct_801202A0 *)p)->unk1C.s = 4;
        return;
    case 2:
        *(unsigned short *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12) =
            *(unsigned short *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12) - 0x200;
        if (guess_TickWaitTimer(p) == 0) return;
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x3c;
        *(unsigned short *)(p + 0x34) = 3;
        return;
    case 3:
        guess_SetForwardVelocity(p, 0xfff40000);
        guess_ApplyAccelAndVelocity(p);
        if (guess_TickWaitTimer(p) == 0) return;
        switch (((int)(*(unsigned short *)(p + 0x70) << 16)) >> 24) {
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

void func_80180878(short *param_1)
{
    param_1[1] = 0xe;
    ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    ((void (*)(void *, void *))guess_StartActorSequence)(param_1, &D_801A6C5C);
    ((void (*)(void *))guess_ClearVelocityAndSetGravity)(param_1);
    *(unsigned short *)((char *)param_1 + 0x5c) = 0xaa10;
}
