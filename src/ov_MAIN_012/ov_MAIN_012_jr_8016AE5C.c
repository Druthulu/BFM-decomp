#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

extern s32 guess_TestGameFlag(s32);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 RotTransPers(s32, s32, s32*, s32*);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void ApplyMatrixSV(void *m, Svec_801372B0 *in, Svec_801372B0 *out);
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern void func_80013F3C(s32 a0);
extern s32 guess_TestGameFlag(s32 a0);
extern s16 g_PlayerHp;
extern int func_800D0F8C(int a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern void func_80015954(SVECTOR *a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);
extern void func_80017DC4(void *a0, void *a1);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_800D1FC8(s32 a0, s32 a1);
extern void guess_AddPolyG4(void *a0, void *a1);

#include "../shared/ov/func_8016AE5C__te4eb1475.h"

#include "../shared/ov/func_8016AFB0.h"


#include "../shared/ov/func_8016B114.h"

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8016B234(Unkstruct_8011D030 *param_1) {

    short input[3];
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    struct { union { s32 w; s16 h[2]; } xy; s32 sp1c; s32 flag; } out;
    void *dp;
    u32 uVar1; /* the projected screen Y, then the UV column index */
    s16 iVar2;
    s32 X, Y0, Y1, base, ni;
    s16 xtmp;
    s32 sxy;
    s32 hh;

    dp = &guess_g_CameraWsMatrix;
    SetRotMatrix(dp);
    SetTransMatrix(dp);
    input[0] = param_1->unk4.i.hi.u;
    input[1] = param_1->unk8.i.hi.u;
    input[2] = param_1->unkC.i.hi.u;
    RotTransPers((s32)input, (s32)&out.xy, &out.sp1c, &out.flag);
    if ((out.flag & 0xffffefff) == 0) {
        sxy = out.xy.w;
        prim.v[0].vz = 0x10;
        X = param_1->unk24.w.unk2A.u + sxy;
        uVar1 = (u16)out.xy.h[1];
        prim.v[0].vx = prim.v[2].vx = X;
        prim.v[1].vx = prim.v[3].vx = X + 8;
        Y0 = uVar1 - param_1->unk24.w.unk26.u;
        prim.v[0].vy = prim.v[1].vy = Y0;
        hh = param_1->unk24.w.unk26.u;
        prim.unk20.v2.v0 = prim.unk20.v2.v1 = 0x1d0;
        prim.unk20.v2.v2 = prim.unk20.v2.v3 = 0x1d8;
        prim.v[2].vy = prim.v[3].vy = uVar1 + hh;
        prim.unk30.v1.r = prim.unk30.v1.g = prim.unk30.v1.b = param_1->unk24.w.unk24.b;
        prim.clut = (&D_801814E4)[param_1->unk2C.val.s];
        if (param_1->unk24.w.unk26.s < 5) {
            prim.attr = 0;
        } else {
            prim.attr = 0x50000000;
        }
        uVar1 = param_1->unk30.i.lo;
        iVar2 = 0;
        if (0 < param_1->unk24.w.unk28.s + 1) {
            do {
                base = ((uVar1 + 1) & 0xf) << 3;
                prim.unk20.v2.u0 = prim.unk20.v2.u2 = base + 0x620;
                prim.unk20.v2.u1 = prim.unk20.v2.u3 = base + 0x628;
                func_80016ED4(&prim);
                uVar1 = (s32)(uVar1 << 0x10) >> 0x14;
                iVar2 = iVar2 + 1;
                xtmp = prim.v[0].vx;
                prim.v[2].vx = prim.v[0].vx = xtmp - 8;
                prim.v[1].vx = prim.v[3].vx = xtmp;
            } while ((s16)iVar2 < param_1->unk24.w.unk28.s + 1);
        }
    }
}


#include "../shared/ov/func_8016B3F4.h"


#include "../shared/ov/func_8016B428.h"


#include "../shared/ov/func_8016B448.h"




#define SHARED_FN func_8016B4BC
#include "../shared/ov/cls_74b01ecbc861.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH

void func_8016B4F8(Unkstruct_8011D030 *param_1)
{

    int iVar1;
    int uVar2;
    int buf[2];

    ((void (*)(int, void *))guess_CopyVec3HighHalves)((u8 *)param_1 + 4, &D_801846B8);
    if (func_8016B9F8(param_1) == 0) {
        param_1->unk18.val = 0;
        param_1->unk14.val = 0;
        param_1->unk10.val = 0;
        iVar1 = func_8016B834(param_1, 0);
        param_1->unk10.val = iVar1;
        if (iVar1 != 0) {
            iVar1 = func_8016B834(param_1, 1);
            param_1->unk14.val = iVar1;
            if (iVar1 != 0) {
                iVar1 = func_8016B834(param_1, 2);
                param_1->unk18.val = iVar1;
                if (iVar1 != 0) goto success;
            }
        }
    }
    ((void (*)(void *))guess_FreeSmallObjectAndParts)(param_1);
    return;
success:
    func_8016B91C(param_1);
    uVar2 = param_1->unk2C.val.s;
    if (uVar2 == 0) {
        uVar2 = 0xf0;
    } else {
        uVar2 = 0x2d0;
    }
    param_1->unk1C.s = uVar2;
    uVar2 = param_1->unk2.u;
    uVar2 = uVar2 + 1;
    param_1->unk2.u = uVar2;
}




// @class: schedule
// @unstuck(P36): none — MATCH

void func_8016B5C0(Unkstruct_8011D030 *param_1) {

    Unkstruct_800B5BD8 *iVar4;
    s32 iVar2;
    s32 iVar5;
    s16 sVar1;
    s16 *psVar5;
    s32 i;

    iVar4 = param_1->unk18.s;
    if (((s32 (*)(void))func_8016B9F8)() != 0) {
        goto L984;
    }
    sVar1 = iVar4->head.unk18.w.unk1A.s + 0x200;
    iVar4->head.unk18.w.unk1A.s = sVar1;
    iVar4->head.unk18.w.unk18.s = sVar1;
    if (param_1->unk2C.val.s == 0) {
        iVar2 = param_1->unk1C.s;
    } else {
        iVar2 = param_1->unk1C.s / 3;
    }
    iVar5 = param_1->unk1C.s + -0x20;
    param_1->unk1C.s = iVar5;
    if (iVar5 >= 0) {
        goto LOOP;
    }
L984:
    ((void (*)(void *))guess_FreeSmallObjectAndParts)(param_1);
    return;
LOOP:
    i = 0;
    psVar5 = D_8018155C;
    do {
        func_8016B6BC(param_1, iVar2, (s32)*psVar5, (s32)(s16)i);
        psVar5 = psVar5 + 1;
        i = i + 1;
    } while (i < 6);
    func_8016B91C(param_1);
    return;
}



// @class: schedule
// @unstuck(P36): none — MATCH (94/94 ins, match_one relocation-masked)
//
// Exemplar of the 138-member h_seq family. The whole crack was ONE statement-order
// lever in the tail: the target's post-guess_CopyVec3HighHalves fix-up runs
//   v[2].x += off.x;  v[2].y += off.y;  v[0].c = 3;
// (the `c = 3` store LAST). Writing `c = 3` between the two v[2] RMWs — the order the
// Ghidra-C literally prints, and what every prior draft copied — costs 12 mismatches:
// gcc hoists the `li 3` into the load-delay window, which pushes v[2].x into $v1 and
// the off.x temp into $a0, and then the `addu $a0,$s1,$zero` arg copy can no longer be
// scheduled early enough to become the base register of the v[2]/v[0].c stores.
// With `c = 3` last, the arg copy births at the v[2].x/v[2].y boundary (idx 76) exactly
// as the target does, and the mixed $s1-load / $a0-store addressing falls out for free.
// (§67-adjacent: the copy PLACEMENT was the root cause — but here plain statement order
// reaches it, no `__asm__` launder and no register pin needed. Prior notes calling this a
// regalloc tie-break and pinning $a0 were chasing the consequence, not the cause.)
//
// Everything else follows the Ghidra-C: `Prim *p = &prim` (one alias only — a second
// pointer name splits the pseudo and breaks the $s1 base), the `q++` post-increment
// running pointer over the 8-byte table rows, and the ((param_4 << 16) >> 14) byte-offset
// index into D_80181544 (sll 16 / sra 14).


             /* 0x28 */


               /* the 8-byte D_80181544[] row */

/* Def sig is deliberately (s32,s32,s32,s32) — byte-identical to the (int,unsigned,short,int)
 * spelling, and IDENTICAL to this TU's own caller decl `extern void func_8016B6BC(s32,s32,s32,s32);`
 * (ov_SC01_077_jr_8016AB6C.c), so there is no §73/§57 def-side self-decl conflict to reconcile. */
void func_8016B6BC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4) {

    int iVar1;
    SVECTOR *q;
    Src_80016B60 prim;
    Src_80016B60 *p = &prim;
    DVec_8016B6BC off;
    unsigned int v;
    unsigned int c;

    q = D_80181544[(s16)param_4];
    p->flags = 0x50000000;
    c = (unsigned int)param_2;
    v = 0x20;
    if (c < 0x20) {
        v = c;
    }
    if (param_1->unk2C.val.s == 0) {
        c = c | (v << 0x10 | v << 8);
    } else {
        c = c << 8 | v << 0x10 | v;
    }
    p->rgb0 = c;
    iVar1 = (int)(short)param_3;
    p->rgb1 = 0;
    p->rgb2 = 0;
    func_80013CFC(iVar1, (int)q++, &p->v[0]);
    func_80013CFC(iVar1, (int)q++, &p->v[1]);
    func_80013CFC(iVar1, (int)q, &p->v[2]);
    guess_CopyVec3HighHalves((u8 *)param_1 + 4, (s32 *)&off);
    p->v[0].vx += off.vx;
    p->v[0].vy += off.vy;
    p->v[1].vx += off.vx;
    p->v[1].vy += off.vy;
    p->v[2].vx += off.vx;
    p->v[2].vy += off.vy;
    p->v[0].vz = 3;
    func_8001739C(p);
}




// @class: schedule
// @unstuck(P36): none — MATCH (statement order: compute puVar2 base before puVar3 table lookup so param*0x40+base schedule into prologue, leaving the 0x2c load-delay nop)

int func_8016B834(Unkstruct_8011D030 *param_1, int param_2) {

    int *puVar3;
    int *puVar2;
    Unkstruct_800B5BD8 *iVar1;

    puVar2 = (int *)(D_801846C0 + param_2 * 0x40);
    puVar3 = D_801815A0[param_1->unk2C.val.s];
    iVar1 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar1 != 0) {
        guess_InitObjectKind6(iVar1, puVar2);
        guess_BuildCircle12Points(puVar2, D_801815A8[param_2]);
        puVar2[0] = puVar3[param_2 * 2];
        puVar2[1] = puVar3[param_2 * 2 + 1];
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50040000;
        iVar1->head.unk18.w.unk1E.s = D_801815B0[param_2];
    }
    return (s32)iVar1;
}


#include "../shared/ov/func_8016B91C.h"


#include "../shared/ov/func_8016B964.h"


#include "../shared/ov/func_8016B984.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (result is guess_WorldToScreenFlag's return saved in $s0 across the func_80015954 call; the save-move fills the 2nd call's delay slot. func_80015954's return is discarded.)

extern void func_80015954(SVECTOR *a0, s32 a1);

s32 func_8016B9F8(s32 param_1)
{

    s32 buf[2];
    u32 v;

    v = ((u32 (*)(s32 *, s32 *))guess_WorldToScreenFlag)(&D_801846B8, buf);
    ((void (*)(s32 *, s32 *))func_80015954)(buf, (s32 *)(param_1 + 4));
    return (v & 0xffffefff) != 0;
}


#include "../shared/ov/func_8016BA48.h"


#include "../shared/ov/func_8016BA68.h"


#include "../shared/ov/func_8016BADC.h"




#define SHARED_FN func_8016BBA4
#include "../shared/ov/cls_d2b7ede8b6a3.h"
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (56 ins, match_one relocation-masked)




/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_MAIN_012:0x8016BC94; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xC8, ov_MAIN_012 objdump */
s32 func_8016BBE0(Unkstruct_8011D030 *param_1) {

    Unkstruct_800B5BD8 *iVar1;
    int temp;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    param_1->unk20.s = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32))func_8016BF34)(((int)param_1));
        guess_UpdateAttachedPos(((int)param_1));
        func_8001CF00(iVar1);
        iVar1->head.unk10.w.unk10.s = 0;
        temp = param_1->unk2C.val.s;
        iVar1->head.unk10.w.unk14.s = 0;
        iVar1->head.unk18.w.unk1A.s = 0;
        iVar1->head.unk18.w.unk18.s = 0;
        iVar1->head.unk10.w.unk12.s = temp * 0x555;
        param_1->unk10.i.lo.s = 0;
        { u16 *q = &param_1->unk14.i.lo; *q = 0; }
        D_801847F4.r = 0x20;
        D_801847F5 = 0x20;
        D_801847F6 = 0;
        D_801847F8.r = 0xc0;
        D_801847F9 = 0xc0;
        D_801847FA = 0;
        { u16 *q = &param_1->unk2.u; *q += 1; }
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(((int)param_1));
    }
}

    void func_8016BCC0(Unkstruct_8011D030 *arg0) {
        u16 temp_a2;
        u16 temp_v0;
        Unkstruct_800B5BD8 *temp_s0;
        temp_s0 = arg0->unk20.s;
        guess_UpdateAttachedPos((s32)arg0);
        temp_a2 = arg0->unk10.i.lo.u + 0x60;
        arg0->unk10.i.lo.u = temp_a2;
        temp_v0 = temp_s0->head.unk18.w.unk1A.u + temp_a2;
        temp_s0->head.unk18.w.unk1A.u = temp_v0;
        temp_s0->head.unk18.w.unk18.u = temp_v0;
        temp_s0->head.unk10.w.unk12.u = (u16) ((temp_s0->head.unk10.w.unk12.u + 0x71) & 0xFFF);
        func_8016BFA8(arg0, &D_801847F4, &D_801847F8, (u8 *)temp_s0 + 0x18);
        if ((s16) temp_s0->head.unk18.w.unk1A.u >= 0x1001) {
            temp_s0->head.unk18.w.unk18.u = 0x1000U;
            temp_s0->head.unk18.w.unk1A.u = 0x1000U;
            guess_SetWaitTimer_2(arg0, arg0->unk30.val.s);
            arg0->unk2.u = (u16) (arg0->unk2.u + 1);
        }
    }

// @class: struct
// @unstuck(P36): none — MATCH (74 ins, relocation-masked)




/* $v0 at exit: result of func_8016BFA8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x110, ov_MAIN_012 objdump */
s32 func_8016BD78(Unkstruct_8011D030 *param_1)
{

    Unkstruct_800B5BD8 *iVar2;
    u16 uVar1;
    u8 *p1;
    u8 *p2;

    iVar2 = (void *)param_1->unk20.s;
    guess_UpdateAttachedPos(param_1);

    p1 = &D_801847F4.r;
    if (*p1 != 0) *p1 -= 4;
    if (D_801847F5 != 0) D_801847F5 -= 4;
    if (D_801847F6 != 0) D_801847F6 -= 4;
    p2 = &D_801847F8.r;
    if (*p2 != 0) *p2 -= 4;
    if (D_801847F9 != 0) D_801847F9 -= 4;
    if (D_801847FA != 0) D_801847FA -= 4;

    uVar1 = iVar2->head.unk18.w.unk18.u - 0x80;
    iVar2->head.unk18.w.unk18.u = uVar1;
    if ((s32)((unsigned int)uVar1 << 0x10) < 0) {
        iVar2->head.unk18.w.unk18.u = 0;
        param_1->unk2.s = param_1->unk2.s + 1;
    }
    iVar2->head.unk10.w.unk12.u = (iVar2->head.unk10.w.unk12.u + 0x22) & 0xfff;

    ((void (*)(void *, u8 *, u8 *, s32))func_8016BFA8)(param_1, p1, p2, (u8 *)iVar2 + 0x18);
}

// @class: plumbing
// @unstuck(P36): none — MATCH

/* $v0 at exit: result of guess_FreeSmallObject or lh $v0, 0x1A($s0) at ov_MAIN_012:0x8016BF04; no byte-neutral return: `return 0;` moved `bgez v0,<func_8016BEA0+0x80>` at +0x6C, ov_MAIN_012 objdump */
s32 func_8016BEA0(Unkstruct_8011D030 *param_1)
{

    Unkstruct_800B5BD8 *iVar2;
    unsigned short uVar1;

    iVar2 = (void *)param_1->unk20.s;
    guess_UpdateAttachedPos(param_1);
    uVar1 = param_1->unk10.i.lo.u - 0x18;
    param_1->unk10.i.lo.u = uVar1;
    iVar2->head.unk18.w.unk1A.u = iVar2->head.unk18.w.unk1A.u + uVar1;
    iVar2->head.unk10.w.unk12.u = (iVar2->head.unk10.w.unk12.u + 0x22) & 0xfff;
    ((void (*)(int, void *, void *, int))func_8016BFA8)(((int)param_1), &D_801847F4, &D_801847F8, (u8 *)iVar2 + 0x18);
    if (iVar2->head.unk18.w.unk1A.s < 0) {
        ((void (*)(int))guess_FreeSmallObject)(((int)param_1));
    }
}


#include "../shared/ov/func_8016BF34.h"



/* §71 sibling-first: this is the head of the already-matched func_8016C2C4
 * (src/ov_SC03_099/ov_SC03_099_jr_8016AB6C.c L2707) lifted into its own leaf. */

#include "../shared/ov/func_8016BF50.h"

void func_8016BFA8(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3) {

    func_8016BFD0(a0, a1, a2, a3, &D_80184780);
}

extern void func_80013F3C(s32 a0);

// @class: struct
// @unstuck(P36): none — MATCH (95 ins). Keys: (1) 4-byte unaligned copies via `struct{char b[4];}`
//   assignment -> lwl/lwr/swl/swr with reload; (2) 0x40-byte stack buffer `buf` (Mtx padded to
//   0x40, not 0x20) sets the frame to 0x70 and lands v1/v2 at sp+0x50/0x58; (3) func_80017714(a4)
//   takes param_5 as an arg -> gcc materializes `addu $a0,$s0,$zero` and stores the 4 zeros via $a0.




void func_8016BFD0(Unkstruct_8011D030 *a0, CVECTOR *a1, CVECTOR *a2, SVECTOR *a3, Src_80016C28 *a4) {

    MATRIX buf;
    s32 rest[8]; /* T21.c18: frame tail of the 0x40 matrix buffer (never touched) */
    Vec3_8016BFD0 v1;
    Vec3_8016BFD0 v2;
    Unkstruct_800B5BD8 *iVar5 = a0->unk20.s;

    a4->flags.u = 0x50000000;
    a4->unk20.v1.unk0[0] = *a1;
    a4->unk20.v1.unk0[1] = *a1;
    a4->unk20.v1.unk0[2] = *a2;
    a4->unk20.v1.unk0[3] = *a2;

    v1.x = a0->unk4.i.hi.u;
    v1.y = a0->unk8.i.hi.u;
    v1.z = a0->unkC.i.hi.u;
    ((void(*)())guess_WorldToScreenFlag)(&v1, &v1);
    ((void(*)())func_80013F3C)(&buf);
    ((void(*)())func_800123F0)(&buf, (s32)iVar5->head.unk10.w.unk12.s);

    v2.x = a3->vx;
    v2.y = a3->vy;
    v2.z = a3->vz;
    ((void(*)())func_80020F34)(&buf, &v2);

    buf.t[0] = v1.x;
    buf.t[1] = v1.y;
    buf.t[2] = v1.z;
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_801815C8, (s32)a4);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_801815D0, (s32)a4 + 8);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_801815D8, (s32)a4 + 0x10);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_801815E0, (s32)a4 + 0x18);

    a4->unk0.v1.unk0.v0.v0.vz = 0;
    a4->unk0.v1.unk0.v0.v1.vz = 0;
    a4->unk0.v1.unk0.v0.v2.vz = 0;
    a4->unk0.v1.unk0.v0.v3.vz = 0;
    func_80017714(a4);
}




void func_8016C14C(Unkstruct_80126B58 *a0) {

    D_801815E8[a0->unk2.u]();
}

void func_8016C188(s32 param)
{
    Unkstruct_8011D030 *s1;
    Unkstruct_800B5BD8 *s2;
    u8 *s0;
    u16 buf[3];
    s16 *pBCC;
    s16 *pBD4;
    s32 t34;

    extern void func_80015954(SVECTOR *a0, s32 a1);
    extern s16 D_801847FC;
    extern s16 D_80184804;
    s32 param2;
    param2 = param;

    s1 = param2;
    s2 = ((s32 (*)(void))guess_AllocSpriteObject)();
    s1->unk20.s = s2;
    if (s2 != 0) {
        s1->unk10.i.hi.u = s1->unk4.i.hi.u;
        s1->unk14.i.hi.u = s1->unk8.i.hi.u;
        s1->unk18.i.hi.u = s1->unkC.i.hi.u;
        t34 = s1->unk34.val;
        buf[0] = s1->unk10.i.hi.u;
        buf[1] = s1->unk14.i.hi.u;
        buf[2] = s1->unk18.i.hi.u;
        ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(t34, buf, buf);
        ((void (*)(void *, s32))func_80015954)(buf, (u8 *)s1 + 4);
        s0 = D_801847B4;
        ((void (*)(void *, void *))guess_InitObjectKind6)(s2, s0);
        s2->head.unk18.w.unk1E.s = 0xCCC;
        s2->head.unk4.s = s2->head.unk4.s | 0x50000000;
        ((void (*)(void *, s32))guess_BuildCircle12Points)(s0, 0x80);
        s2->head.unk18.w.unk1A.s = 0;
        s2->head.unk18.w.unk18.s = 0;
        s1->unk10.i.lo.s = 0;
        pBCC = &D_801847FC;
        pBD4 = &D_80184804;
        *pBCC = 0x20;
        D_801847FE = 0x20;
        D_80184800 = 0;
        *pBD4 = 0xC0;
        D_80184806 = 0xC0;
        D_80184808 = 0;
        ((s32 (*)(void *, void *, void *, void *))guess_FadeOutColorPair)(s1, pBCC, pBD4, s0);
        s1->unk2.u = s1->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(s1);
    }
}



// @class: schedule
// @unstuck(P36): none — MATCH (44 ins; pins $s0/$s1 + hoist call-arg into a temp so its load fills the buf-store delay slot)

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8016C2C4(s32 param)
{

    extern u8 D_801847FC[];
    extern u8 D_80184804[];
    Unkstruct_8011D030 *s1;
    Unkstruct_800B5BD8 *s0;
    u16 buf[3];
    s16 v;
    s32 r;
    s32 arg;

    s1 = param;
    s0 = (s32)s1->unk20.s;
    arg = s1->unk34.val;
    buf[0] = s1->unk10.i.hi.u;
    buf[1] = s1->unk14.i.hi.u;
    buf[2] = s1->unk18.i.hi.u;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(arg, buf, buf);
    ((void (*)(void *, s32))func_80015954)(buf, (u8 *)s1 + 4);
    v = s1->unk10.i.lo.s + 0x10;
    s1->unk10.i.lo.s = v;
    v = s0->head.unk18.w.unk1A.s + v;
    s0->head.unk18.w.unk1A.s = v;
    s0->head.unk18.w.unk18.s = v;
    r = ((s32 (*)(void *, void *, void *, void *))guess_FadeOutColorPair)(s1, D_801847FC, D_80184804, D_801847B4);
    if (r == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(s1);
    }
}


#include "../shared/ov/func_8016C374.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (172/172, relocation-masked)



/* $v0 at exit: result of guess_AllocSpriteObject or addiu $v0, $zero, 0x5 at ov_MAIN_012:0x8016C648 or addiu $v0, $v0, 0x1 at ov_MAIN_012:0x8016C71C; no byte-neutral return: `return 0;` moved `beqz s2,<func_8016C49C+0x28c>` at +0x1BC, ov_MAIN_012 objdump */
s32 func_8016C49C(s32 param_1_arg) {
    extern u8 D_801848D0;

    u16 *param_1 = ((u16 *)param_1_arg);
    Unkstruct_801202A0 *iVar5;
    Unkstruct_801202A0 *iVar6;
    u16 sv[4];
    s32 mat[8];
    short sVar1;

    iVar5 = (Unkstruct_801202A0 *)CAST_ALIAS(int, param_1, 0x18);
    iVar6 = (Unkstruct_801202A0 *)CAST_MISALIGNED(int, param_1, 0x1a);
    param_1[0x14] = iVar5->unk36.u;
    if ((CAST_MISALIGNED(u32, param_1, 0x16) & 0x8000) == 0) {
        short iVar4 = 0;
        u16 *psVar3 = (u16 *)&guess_g_SmallObjectPool;
        do {
            if (psVar3 != param_1 && *psVar3 == 0x30) {
                ((void(*)(void *))guess_FreeSmallObject)(psVar3);
            }
            iVar4 = iVar4 + 1;
            psVar3 = psVar3 + 0x2c;
        } while (iVar4 < 0x1e);
        D_80184810[1] = 0xff;
        D_80184810[2] = 0x10;
        D_80184810[0] = 0x10;
        D_80184810[6] = 0;
        D_80184810[5] = 0;
        D_80184810[4] = 0;
        ((void(*)(void *, s32))guess_BuildCircle12Points)(D_80184810, 10);
        sv[0] = iVar5->unk4.i.hi.u - iVar6->unk4.i.hi.u;
        {
            int t = iVar6->unk8.i.hi.u + 0x28;
            sv[1] = iVar5->unk8.i.hi.u - t;
        }
        sv[2] = iVar5->unkC.i.hi.u - iVar6->unkC.i.hi.u;
        VectorNormalSS(sv, sv);
        param_1[3] = iVar5->unk4.i.hi.u + ((s16)sv[0] >> 9);
        param_1[5] = iVar5->unk8.i.hi.u + (((s16)sv[1] >> 9) - 0x28);
        param_1[7] = iVar5->unkC.i.hi.u + ((s16)sv[2] >> 9);
        ((void(*)(void *))func_800D23D0)(sv);
        sv[0] = 0;
        ((void(*)(void *, void *))RotMatrixYXZ)(sv, param_1 + 0x1c);
        ((void(*)(void *, s32))guess_ZeroMemory)(&D_801848D0, 0x620);
        ((s32(*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x32, param_1, 0, 0, 0, 0, CAST_ALIAS(int, param_1, 0x18));
        sVar1 = 5;
    } else {
        int iVar5b = ((s32(*)())guess_AllocSpriteObject)();
        u32 uVar2;
        if (iVar5b == 0) {
            return;
        }
        guess_InitObjectKind6(iVar5b, D_80184810);
        CAST_WIDTH(u32, iVar5b, 4) |= 0x50000000;
        uVar2 = ((int(*)())rand)();
        sv[0] = (uVar2 & 0x7f) * 8 - 0x80;
        sv[1] = ((uVar2 & 0x7f00) >> 4) - 0x400;
        sv[2] = 0;
        ((void(*)(void *, void *))RotMatrixYXZ)(sv, mat);
        ((void(*)(void *, void *))func_80048EAC)(param_1 + 0x1c, mat);
        sv[1] = 0;
        sv[0] = 0;
        sv[2] = 0xb;
        ((void(*)(void *, void *, void *))ApplyMatrixSV)(mat, sv, sv);
        param_1[9] = sv[0];
        param_1[0xb] = sv[1];
        param_1[0xd] = sv[2];
        CAST_ALIAS(int, param_1, 0x10) = iVar5b;
        CAST_MISALIGNED(int, param_1, 0xe) = 8;
        func_8016CF04((s32)param_1, 0);
        CAST_MISALIGNED(int, param_1, 0x16) = 0;
        sVar1 = param_1[1] + 1;
    }
    do { param_1[1] = sVar1; } while (0);
}


#include "../shared/ov/func_8016C74C.h"

#include "../shared/ov/func_8016C83C.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);


void func_8016C998(Unkstruct_8011D030 *param_1)
{

    extern s16 D_80126CE0;
    u16 *psVar7;
    Unkstruct_8011D030 *r;
    short i;
    extern Blk_8016CF04_8016CF04 D_801848D0[];

    psVar7 = (u16 *)param_1->unk34.e;
    if (*psVar7 != 1) {
        param_1->unk2.s = 6;
    }
    func_8016CBC0();
    if (param_1->unk24.w.unk28.s != param_1->unk30.act->unk36.s) {
        return;
    }
    if ((D_80126B9C & 0x20) == 0) {
        return;
    }
    if ((param_1->unk1C.s == 0) ||
        (param_1->unk10.i.hi.s < D_80126CE0)) {
        param_1->unk10.i.hi.s = D_80126CE0;
        i = 0;
        do {
            if (D_801848D0[i].f0 == 0) {
                goto found;
            }
            i++;
        } while (i < 8);
    found:
        if (i >= 8) {
            return;
        }
        r = guess_SpawnSmallObject(0x30, psVar7, 0, 0, 0, 0x8000, param_1->unk30.val.s);
        if (r == 0) {
            return;
        }
        D_801848D0[i].f0 = 1;
        r->unk38.mat = param_1->unk38.mat;
        r->unk24.w.unk2A.s = i;
        r->unk4.i.hi.s = param_1->unk4.i.hi.s;
        r->unk8.i.hi.s = param_1->unk8.i.hi.s;
        r->unkC.i.hi.s = param_1->unkC.i.hi.s;
        param_1->unk1C.s = 0x10;
    } else {
        param_1->unk1C.s = param_1->unk1C.s - 1;
    }
}




#define SHARED_FN func_8016CB84
#include "../shared/ov/cls_a409cd3e6773.h"
#undef SHARED_FN



extern void guess_AddPolyG4(void *a0, void *a1);
short func_8016CBC0(void)
{

    extern Blk_8016CF04_8016CF04 D_801848D0[];
  Src_80016C28 p0;
  Src_80016C28 p1;
  Mtx8_8016CBC0 mtx;
  Blk_8016CF04_8016CF04 *blk;
  Rec_8016CBC0 *sub;
  Rec_8016CBC0 *pv;
  short uVar9;
  short w9;
  unsigned short uc;
  unsigned int a2;
  int col;
  short iVar3;
  short w3;
  short w3b;
  short count;
  short i;
  mtx = D_800AE620;
  count = 0;
  p1.flags.s = 0x50000000;
  p0.flags.s = 0x50000000;
  p1.unk20.v2.unk0.v1.unk0[3].b = 0;
  p1.unk20.v2.unk0.v1.unk0[3].g = 0;
  p1.unk20.v2.unk0.v1.unk0[3].r = 0;
  p1.unk20.v2.unk0.v1.unk0[1].b = 0;
  p1.unk20.v2.unk0.v1.unk0[1].g = 0;
  p1.unk20.v2.unk0.v1.unk0[1].r = 0;
  p0.unk20.v2.unk0.v1.unk0[2].b = 0;
  p0.unk20.v2.unk0.v1.unk0[2].g = 0;
  p0.unk20.v2.unk0.v1.unk0[2].r = 0;
  p0.unk20.v2.unk0.v1.unk0[0].b = 0;
  p0.unk20.v2.unk0.v1.unk0[0].g = 0;
  p0.unk20.v2.unk0.v1.unk0[0].r = 0;
  for (i = 0; i < 8; i++)
  {
    blk = &D_801848D0[i];
    if (blk->f0 != 0)
    {
      sub = blk->unk4.v1.unk0;
      uVar9 = blk->f1;
      iVar3 = blk->f2;
      col = blk->f3;
      count = count + 1;
      w3 = iVar3 - 1;
      iVar3 = w3;
      if (w3 != (-1))
      {
        do
        {
          pv = &sub[uVar9];
          {
            unsigned int a = pv->h[0];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[0].vx = a;
            b = pv->h[3];
            p1.unk0.v1.unk0.v1.unk0[1].vx = b;
            p0.unk0.v1.unk0.v1.unk0[1].vx = (p1.unk0.v1.unk0.v1.unk0[0].vx = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          {
            unsigned int a = pv->h[1];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[0].vy = a;
            b = pv->h[4];
            uc = ((unsigned) (col & 0xFF)) >> 3;
            p1.unk0.v1.unk0.v1.unk0[1].vy = b;
            p0.unk0.v1.unk0.v1.unk0[1].vy = (p1.unk0.v1.unk0.v1.unk0[0].vy = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
            w9 = uVar9 - 1;
            uVar9 = w9;
          }
          {
            unsigned int a = pv->h[2];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[0].vz = a;
            b = pv->h[5];
            p1.unk20.v2.unk0.v1.unk0[0].g = col;
            p0.unk20.v2.unk0.v1.unk0[1].g = col;
            p1.unk20.v2.unk0.v1.unk0[0].b = uc;
            p0.unk20.v2.unk0.v1.unk0[1].b = uc;
            p1.unk20.v2.unk0.v1.unk0[0].r = uc;
            p0.unk20.v2.unk0.v1.unk0[1].r = uc;
            p1.unk0.v1.unk0.v1.unk0[1].vz = b;
            p0.unk0.v1.unk0.v1.unk0[1].vz = (p1.unk0.v1.unk0.v1.unk0[0].vz = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          if (w9 < 0)
          {
            uVar9 = 0xF;
          }
          pv = &sub[uVar9];
          col = col - 0xF;
          a2 = (unsigned) (col & 0xFF);
          a2 = a2 >> 3;
          {
            unsigned int a = pv->h[0];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[2].vx = a;
            b = pv->h[3];
            p1.unk0.v1.unk0.v1.unk0[3].vx = b;
            p0.unk0.v1.unk0.v1.unk0[3].vx = (p1.unk0.v1.unk0.v1.unk0[2].vx = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          {
            unsigned int a = pv->h[1];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[2].vy = a;
            b = pv->h[4];
            p1.unk0.v1.unk0.v1.unk0[3].vy = b;
            p0.unk0.v1.unk0.v1.unk0[3].vy = (p1.unk0.v1.unk0.v1.unk0[2].vy = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          {
            unsigned int a = pv->h[2];
            unsigned int b;
            p0.unk0.v1.unk0.v1.unk0[2].vz = a;
            b = pv->h[5];
            p1.unk20.v2.unk0.v1.unk0[2].g = col;
            p0.unk20.v2.unk0.v1.unk0[3].g = col;
            p1.unk20.v2.unk0.v1.unk0[2].b = a2;
            p0.unk20.v2.unk0.v1.unk0[3].b = a2;
            p1.unk20.v2.unk0.v1.unk0[2].r = a2;
            p0.unk20.v2.unk0.v1.unk0[3].r = a2;
            p1.unk0.v1.unk0.v1.unk0[3].vz = b;
            p0.unk0.v1.unk0.v1.unk0[3].vz = (p1.unk0.v1.unk0.v1.unk0[2].vz = ((unsigned) (((s16) a) + ((s16) b))) >> 1);
          }
          guess_AddPolyG4(&p0, &mtx);
          guess_AddPolyG4(&p1, &mtx);
          w3b = iVar3 - 1;
          iVar3 = w3b;
        }
        while (w3b != (-1));
      }
    }
  }

  return count;
}

/* func_8016CF04 returns short (case 2: 1 if the decremented f2 hit 0, else 0; all other
 * paths return 0 via the addu $v0,$zero,$zero at 0x8016D154). The TU/engine_core.h declare
 * it `void` in 4 DEFINE_ macros + one block-scope decl in func_8016C49C; the real apply is the
 * byte-neutral engine_core.h void->short flip (every caller discards or ptr-casts the return,
 * cf. func_8016D5EC's `(s16)(...)` cast). The //@EDIT lines above are the rtu_match proxy for
 * that flip. Body verified 166/166 in isolation AND in a whole-TU compile w/ the reconciled hdr. */
                /* 4 + 16*12 = 0xC4 stride */

short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2) {
    extern Blk_8016CF04 D_801848D0[];

    Blk_8016CF04 *p = &D_801848D0[param_1->unk24.w.unk2A.s];
    u16 rot[4];
    u16 out[4];
    s32 mtx[8];

    switch (((short)param_2)) {
    case 0:
        p->f2 = 0;
        p->f1 = 0;
        p->f3 = 0xf0;
        break;
    case 1:
        p->f1 = p->f1 + 1;
        if ((u8)p->f1 >= 0x10)
            p->f1 = 0;
        if ((u8)p->f2 < 0xf)
            p->f2 = p->f2 + 1;
        break;
    case 2: {
        u8 c = p->f2 - 1;
        p->f2 = c;
        if (c == 0) {
            p->f0 = 0;
            return 1;
        }
        p->f3 = p->f3 - 0xf;
        return 0;
    }
    }

    rot[0] = param_1->unk10.val >> 12;
    rot[1] = param_1->unk14.val >> 12;
    rot[2] = param_1->unk18.val >> 12;
    func_800D23D0(rot);
    RotMatrixYXZ(rot, mtx);
    rot[0] = 9;
    rot[1] = 0;
    rot[2] = 0;
    ApplyMatrixSV(mtx, rot, out);
    p->unk4.v0.ent[(u8)p->f1].a = param_1->unk4.i.hi.u   + out[0];
    p->unk4.v0.ent[(u8)p->f1].b = param_1->unk8.i.hi.u + out[1];
    p->unk4.v0.ent[(u8)p->f1].c = param_1->unkC.i.hi.u + out[2];
    rot[0] = -rot[0];
    rot[1] = -rot[1];
    ApplyMatrixSV(mtx, rot, out);
    p->unk4.v0.ent[(u8)p->f1].d = param_1->unk4.i.hi.u   + out[0];
    p->unk4.v0.ent[(u8)p->f1].e = param_1->unk8.i.hi.u + out[1];
    p->unk4.v0.ent[(u8)p->f1].g = param_1->unkC.i.hi.u + out[2];
    return 0;
}




#define SHARED_FN func_8016D19C
#include "../shared/ov/cls_cb62e58b3038.h"
#undef SHARED_FN

extern void ApplyMatrixSV();

void func_8016D1D8(Unkstruct_8011D030 *param_1)
{
    Unkstruct_800B5BD8 *iVar5;
    Unkstruct_800B5BD8 *iVar2;
    unsigned int uVar3;
    short sVar4;
    short sv[4];
    int mtx[8];

    iVar5 = param_1->unk34.s;
    if (param_1->unk2C.val.s == 0) {
        int pp;
        D_80184851[0] = 0xE0;
        D_80184852 = 0xE0;
        D_80184851[-1] = 0xE0;
        D_80184856 = 0;
        D_80184855 = 0;
        D_80184854 = 0;
        iVar5 = (Unkstruct_800B5BD8 *)(((int (*)(void))guess_AllocSpriteObject)());
        if (iVar5 != 0) {
            param_1->unk20.s = iVar5;
            guess_BuildCircle12Points(&D_80184851[-1], 0x28);
            guess_InitObjectKind6(iVar5, &D_80184851[-1]);
            iVar5->head.unk18.w.unk1A.u = 0x1400;
            iVar5->head.unk4.u = iVar5->head.unk4.u | 0x50000000;
            pp = param_1->unk30.val.s;
            param_1->unk24.w.unk28.u = *(unsigned short *)(pp + 0x36);
            param_1->unk10.i.hi.u = *(unsigned short *)(pp + 6);
            param_1->unk14.i.hi.s = *(unsigned short *)(pp + 0xa) - 0x28;
            param_1->unk18.i.hi.u = *(unsigned short *)(pp + 0xe);
            param_1->unk2.u = param_1->unk2.u + 1;
        }
        param_1->unk1C.s = 8;
        guess_PlaySoundUnlessSkipped(0x647);
    } else {
        D_80184891[0] = 0xE0;
        D_80184892 = 0x20;
        D_80184891[-1] = 0x20;
        D_80184895 = 0;
        D_80184896 = 0;
        D_80184894 = 0;
        iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar2 != 0) {
            param_1->unk20.s = iVar2;
            guess_BuildCircle12Points(&D_80184891[-1], 0x18);
            guess_InitObjectKind6(iVar2, &D_80184891[-1]);
            iVar2->head.unk4.u = iVar2->head.unk4.u | 0x50000000;
            param_1->unk4.i.hi.u = *(unsigned short *)((u8 *)iVar5 + 6);
            param_1->unk8.i.hi.u = iVar5->head.unk8.w.unkA.u;
            param_1->unkC.i.hi.u = iVar5->head.unk8.w.unkE.u;
            uVar3 = rand();
            sv[0] = ((uVar3 & 0x7F) * 8) - 0x80;
            sv[1] = (uVar3 & 0x7F00) >> 3;
            sv[2] = 0;
            RotMatrixYXZ(sv, mtx);
            sv[1] = 0;
            sv[0] = 0;
            sv[2] = 0x240;
            ((void (*)(void *, void *, void *))ApplyMatrixSV)(mtx, sv, sv);
            param_1->unk10.val = sv[0] << 12;
            param_1->unk14.val = sv[1] << 12;
            sVar4 = (uVar3 & 0x3F0) + 0x200;
            param_1->unk18.val = sv[2] << 12;
            iVar2->head.unk18.w.unk1A.u = sVar4;
            iVar2->head.unk18.w.unk18.u = sVar4;
            param_1->unk1C.s = 0x10;
            param_1->unk2.s = 2;
        }
    }
}




#define SHARED_FN func_8016D428
#include "../shared/ov/cls_9b433ccb3bc8.h"
#undef SHARED_FN


#include "../shared/ov/func_8016D464.h"


#include "../shared/ov/func_8016D4DC.h"


#include "../shared/ov/func_8016D5EC.h"


#include "../shared/ov/func_8016D64C.h"

void func_8016D688(Unkstruct_8011D030 *param_1)
{
    int iVar2;
    int iVar3;

    D_80184851[0] = 0xE0;
    D_80184852 = 0xE0;
    D_80184851[-1] = 0xE0;
    D_80184856 = 0;
    D_80184855 = 0;
    D_80184854 = 0;
    iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar2 != 0) {
        param_1->unk20.s = iVar2;
        guess_BuildCircle12Points(&D_80184851[-1], 0x28);
        guess_InitObjectKind6(iVar2, &D_80184851[-1]);
        *(unsigned short *)(iVar2 + 0x1A) = 0x1400;
        *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x50000000;
        iVar3 = param_1->unk30.val.s;
        param_1->unk24.w.unk28.u = *(unsigned short *)(iVar3 + 0x36);
        param_1->unk10.i.hi.u = *(unsigned short *)(iVar3 + 6);
        param_1->unk14.i.hi.s = *(unsigned short *)(iVar3 + 0xA) - 0x28;
        param_1->unk18.i.hi.u = *(unsigned short *)(iVar3 + 0xE);
        param_1->unk2.u = param_1->unk2.u + 1;
    }
}


#include "../shared/ov/func_8016D778.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_8016D848(Unkstruct_8011D030 *a0) {
    s16 sp20[4];
    s16 sp28[4];
    s32 s2;
    s32 cnt;
    s16 i;
    Unkstruct_800B5BD8 *p;
    cnt = a0->unk1C.s - 1;
    a0->unk1C.s = cnt;
    if (cnt == 0) {
        ((void (*)(void))guess_FreeSmallObject)();
        return;
    }
    if (cnt < 4) {
        s2 = -0xC00;
    } else {
        s2 = 0x800;
        i = 0;
        do {
            guess_SpawnSmallObject(0x33, a0, 0, 0, 0, 0x8000, 0);
            i = i + 1;
        } while (i < 5);
    }
    p = a0->unk20.s;
    if ((s2 << 16) == 0) {
        p->head.unk18.w.unk18.s = p->head.unk18.w.unk18.u ^ 0x400;
        p->head.unk18.w.unk1A.s = p->head.unk18.w.unk1A.u ^ 0x200;
    } else {
        p->head.unk18.w.unk18.s = p->head.unk18.w.unk18.u + s2;
        p->head.unk18.w.unk1A.s = p->head.unk18.w.unk1A.u + s2;
    }
    sp20[0] = a0->unk10.i.hi.u;
    sp20[1] = a0->unk14.i.hi.u;
    sp20[2] = a0->unk18.i.hi.u;
    func_800D20C0((s32)sp20, (s32)sp28, 0x6);
    a0->unk4.i.hi.s = sp20[0];
    a0->unk8.i.hi.s = sp20[1];
    a0->unkC.i.hi.s = sp20[2];
}

void func_8016D984(Unkstruct_8011D030 *a0) {
    if ((--a0->unk1C.s) == 0) {
        ((void (*)(void))guess_FreeSmallObject)();
    } else {
        guess_AddVelocityToPos_4((s32)a0);
        a0->unk10.val -= a0->unk10.val >> 4;
        a0->unk14.val -= a0->unk14.val >> 4;
        a0->unk18.val -= a0->unk18.val >> 4;
    }
}


#include "../shared/ov/func_8016DA04.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold

void func_8016DA30(int param_1)
{

    ((void (*)(void))func_8016DBD8)();
    D_8018167C[*(unsigned short *)(param_1 + 2)](param_1);
}



// @class: plumbing
// @unstuck(P36): none — MATCH (clean if/else, one call-crossing local; bnez polarity = if(iVar1==0) fall-through)

void func_8016DA7C(Unkstruct_8011D030 *param_1)
{

    Unkstruct_800B5BD8 *iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    } else {
        param_1->unk20.s = iVar1;
        ((void (*)(void *, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&D_80181620, 0x250, 0x100);
        iVar1->head.unk24.b.unk27.u = 0x90;
        iVar1->head.unk18.w.unk18.u = 0x3000;
        iVar1->head.unk18.w.unk1A.u = 0x4000;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        guess_StartPairSequence(&iVar1->head, (u8 *)param_1 + 0x24, (s32)&D_8018162C);
        param_1->unk10.val = 0;
        param_1->unk14.val = 0xfff40000;
        param_1->unk2.s = param_1->unk2.s + 1;
    }
}


#include "../shared/ov/func_8016DB34.h"


#define SHARED_FN func_8016DBD8
#include "../shared/ov/cls_389779e86bfc.h"
#undef SHARED_FN


extern void func_800D1FC8(s32 a0, s32 a1);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_MAIN_012:0x8016DE70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x264, ov_MAIN_012 objdump */
s32 func_8016DC20(Unkstruct_8011D030 *param_1) {

    u16 *p;
    short i;
    Unkstruct_80126B58 *obj;
    s32 r;
    Unkstruct_800B5BD8 *node;
    Unkstruct_8011D030 *e;
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8016) */

    i = 0;
    p = (u16 *)&guess_g_SmallObjectPool;
    obj = param_1->unk34.pl;
    do {
        if ((p != (u16 *)param_1) && (*p == 0x34)) goto done;
        i = i + 1;
        p += 0x2c;
    } while (i < 0x1e);

    guess_TransformPosByObjMatrix(obj, (u8 *)param_1 + 4);
    r = func_801619D0((void *)obj);
    i = 0;
    if (r != 0) {
        p = (u16 *)&guess_g_SmallObjectPool;
        do {
            if (*p == 0x11) goto ddb0;
            i = i + 1;
            p += 0x2c;
        } while (i < 0x1e);

        guess_SpawnSmallObject(0x11, (void *)param_1, param_1->unk4.i.hi.s,
                      (s16)(param_1->unk8.i.hi.u - 8),
                      param_1->unkC.i.hi.s, 0, 0);
        w[0].vx = param_1->unk4.i.hi.u;
        w[0].vy = param_1->unk8.i.hi.u;
        w[0].vz = param_1->unkC.i.hi.u;
        func_800D20C0(&w[0].vx, &w[1].vx, 0);
        w[1].vy = 0;
        func_800D23D0(&w[1].vx);
        i = 0;
        do {
            e = guess_SpawnSmallObject(0x12, (void *)param_1, obj->unk4.i.hi.s,
                              obj->unk8.i.hi.s, obj->unkC.i.hi.s,
                              i, 0);
            if (e != 0) {
                e->unk10.i.hi.s = w[1].vx;
                e->unk14.i.hi.s = w[1].vy;
                e->unk18.i.hi.s = 0;
            }
            i = i + 2;
        } while (i < 3);
        goto done;
    }
ddb0:
    if (((D_80184EF0 != obj->unk4.i.hi.s) || (D_80184EF4 != obj->unkC.i.hi.s))
        && (node = (Unkstruct_800B5BD8 *)func_800D21C4(param_1, &D_80181684, 0x18), node != 0)) {
        D_80184EF0 = obj->unk4.i.hi.u;
        { u16 *q = &obj->unkC.i.hi.u; D_80184EF4 = *q; }
        func_800D1FC8(param_1, 7);
        param_1->unk20.s = node;
        node->head.unk18.w.unk1A.u = 0x3000;
        node->head.unk18.w.unk18.u = 0x3000;
        node->head.unk24.b.unk26 = 0xFF;
        node->head.unk4.u = node->head.unk4.u | 0x50000000;
        guess_StartPairSequence(&node->head, (u8 *)param_1 + 0x24, (s32)&D_80181690);
        ((s32 (*)(void *, void *))guess_StepPairSequence)(node, (u8 *)param_1 + 0x24);
        param_1->unk2.u = param_1->unk2.u + 1;
        return;
    }
done:
    ((void (*)(void *))guess_FreeSmallObject)(param_1);
}




#define SHARED_FN func_8016DEA4
#include "../shared/ov/cls_e13b0996b0e8.h"
#undef SHARED_FN

#define SHARED_FN guess_StepPairSequenceAndFree_2
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN




void func_8016DF20(Unkstruct_80126B58 *a0) {

    D_801816B8[a0->unk2.u]();
}

void func_8016DF5C(Unkstruct_8011D030 *param_1)
{

    Unkstruct_8011D030 *iVar8;

    iVar8 = param_1->unk34.a;
    if ((param_1->unk2C.val.u & 0x8000) == 0) {
        unsigned short uVar7 = 0;
        u16 *psVar6 = (u16 *)&guess_g_SmallObjectPool;
        Unkstruct_800B5BD8 *iNew;
        Poly12Obj *base;
        do {
            if (psVar6 != (u16 *)((void *)param_1) && (*psVar6 == 0x41 || *psVar6 == 0x48)) {
                ((void (*)(void *))guess_FreeSmallObject)(psVar6);
            }
            uVar7++;
            psVar6 += 0x2c;
        } while (uVar7 < 0x1e);
        iNew = ((s32(*)())guess_AllocSpriteObject)();
        if (iNew == 0) {
            return;
        }
        base = (Poly12Obj *)((s32)&D_80184EF8);
        D_80184EFA = 0xc0;
        base->c0.r = 0xc0;
        D_80184EF9 = 0;
        D_80184EFE = 0;
        D_80184EFD = 0;
        D_80184EFC = 0;
        ((void(*)(void *, unsigned short))guess_BuildCircle12Points)((void *)base, 0x40);
        func_8001CD50(iNew, base);
        iNew->unk34.s = (s32)((u8 *)((void *)param_1) + 0x38);
        iNew->head.unk18.w.unk1A.s = 0;
        iNew->head.unk18.w.unk18.s = 0;
        iNew->head.unk4.u = iNew->head.unk4.u | 0x50000000;
        ((void (*)(void *))func_8016E3CC)(((void *)param_1));
        {
            s32 t10;
            t10 = 0x10;
            param_1->unk20.s = iNew;
            param_1->unk1C.s = t10;
        }
        param_1->unk2.s = (param_1->unk2.u + 1);
    } else {
        short asStack_60[20];
        MATRIX localMatrix;
        s32 uVar2;

        asStack_60[0] = 0;
        asStack_60[1] = 0;
        asStack_60[2] = 0x20;
        localMatrix = D_800AE620;
        uVar2 = ((s32(*)())rand)();
        RotMatrixY((uVar2 & 0x7f00) >> 3, &localMatrix);
        ApplyMatrixSV(&localMatrix, asStack_60, asStack_60);
        param_1->unk4.i.hi.s = guess_g_PlayerPosX + asStack_60[0];
        param_1->unk8.i.hi.s = guess_g_PlayerPosY - ((u16)uVar2 & 0x3f);
        param_1->unkC.i.hi.s = guess_g_PlayerPosZ + asStack_60[2];
        param_1->unk38.mat = iVar8->unk38.mat;
        param_1->unk2C.val.u = 0x1000;
        param_1->unk30.val.s = 0xff;
        param_1->unk1C.s = 0x10;
        param_1->unk2.s = (4);
    }
}


#include "../shared/ov/func_8016E1CC.h"


#include "../shared/ov/func_8016E26C.h"


#include "../shared/ov/func_8016E2E8.h"


#include "../shared/ov/func_8016E358.h"


#define SHARED_FN func_8016E3CC
#include "../shared/multi/cls_de282f34e6b1.h"
#undef SHARED_FN


#define SHARED_FN func_8016E460
#include "../shared/multi/cls_58c6901041b6.h"
#undef SHARED_FN




void func_8016E5B8(Unkstruct_80126B58 *a0) {

    D_8018170C[a0->unk2.u]();
}


#include "../shared/ov/func_8016E5F4.h"


#include "../shared/ov/func_8016E688.h"


#include "../shared/ov/func_8016E6E4.h"

void func_8016E728(Unkstruct_8011D030 *a0) {
    s32 v0;
    s32 v1;
    v0 = (u16)a0->unk10.i.hi.u + 0x400;
    v1 = (u16)a0->unk14.i.hi.u - 8;
    a0->unk10.i.hi.u = v0;
    a0->unk14.i.hi.u = v1;
    if ((s16)v1 <= 0) {
        ((void (*)(void))guess_FreeSmallObject)();
    } else {
        ((void (*)(void))func_8016E778)();
    }
}

#include "../shared/ov/func_8016E778.h"


extern void func_80017DC4(void *a0, void *a1);


// @class: regalloc-order
// @unstuck(P36): none — MATCH (74 ins); register pin $s2 forces &prim into a saved reg (§17)

                 /* 0x08 */
     /* 0x20 */




void func_8016E7C8(Unkstruct_8011D030 *param_1, short *param_2, unsigned int *param_3)
{

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    MATRIX_c2 m;
    SVECTOR tmp;
    S16F18 *pp;   /* $s2 — force &prim into a saved reg */

    ((void (*)(void *, void *))func_80017DC4)(param_2, &m);
    m.t[0] = param_1->unk4.i.hi.s;
    m.t[1] = param_1->unk8.i.hi.s;
    m.t[2] = param_1->unkC.i.hi.s;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    pp = &prim;
    ((void (*)(void *, void *, void *))RotTransSV)(&D_801816CC[0], pp, &tmp);
    ((void (*)(void *, void *, void *))RotTransSV)(&D_801816CC[1], &prim.v[1], &tmp);
    ((void (*)(void *, void *, void *))RotTransSV)(&D_801816CC[2], &prim.v[2], &tmp);
    ((void (*)(void *, void *, void *))RotTransSV)(&D_801816CC[3], &prim.v[3], &tmp);
    prim.v[0].vz = 3;
    prim.attr = 0x50000000;
    prim.unk20.v1.unk0 = D_801816EC;
    prim.unk20.v1.unk4 = D_801816F4;
    prim.unk20.v1.unk8 = D_801816FC;
    prim.unk20.v1.unkC = D_80181704;
    prim.unk30.v0.rgbc = *param_3;
    prim.clut = 0x27;
    func_80016ED4(pp);
}


#include "../shared/ov/func_8016E8F0.h"


#include "../shared/ov/func_8016E918.h"



// @class: struct
// @unstuck(P36): none — MATCH (36/36 ins, match_one relocation-masked)



typedef void (*Handler)(Entry_tag *);


void func_8016E95C() {

    Entry_tag *p;
    for (p = D_80115218; p < &D_80115218[4]; p++) {
        if (p->f0 != 0) {
            D_8018174C[p->f1](p);
        }
    }
}



/* @class: regalloc (non-coalescing delay-slot copy) + sched (load-temp hoist)
 * @unstuck(P36): none — MATCH (53/53 ins, match_one AND rtu_match in the real TU).
 *
 * Two levers, both from the cookbook:
 *
 * 1. §52a "non-coalescing delay-slot copy" + §17 zero-reg-copy (the load-bearing one).
 *    The target holds `p[0]-1` in TWO callee-saved regs: $s0 (the array index, later
 *    destroyed in place by `sll $s0,$s0,1`) and $s4 (the value stored to p[3]), created
 *    by `addu $s4,$s0,$zero` sitting in the DELAY SLOT of `jal guess_IntToBcd_2`. A plain
 *    C `c = i;` is destroyed by cse.c canon_reg head-promotion (measured: 50 ins, -3),
 *    and every #APP-asm spelling of the copy is INELIGIBLE for a delay slot (measured:
 *    51 ins, -2 — tried `__asm__("":"=r"(c):"0"(i))`, a real-opcode
 *    `__asm__("addu %0,%1,$0")`, and the §52b RC-7 post-copy second-set barrier
 *    `c=i; __asm__("":"=r"(c):"0"(c))`; all three collapse or lose the slot).
 *    Only the `$0`-add — `register u32 zr __asm__("$0"); c = i + zr;` — emits a bare
 *    `addu` with no asm insn, so reorg can sink it into the call's delay slot.
 *    NOTE for ×138 propagation: this is a ZERO-REGISTER pin, not an allocation pin —
 *    it constrains no real value. family_sweep's §42e "skip pinned exemplar" guard is
 *    documented over-conservative (§86; the SIGABRT was our own extract_unit macro-drop,
 *    fixed in Phase 27), so this exemplar should still sweep.
 *
 * 2. Free-floating load temp for a scheduler hoist (§52a-adjacent, idiom 7).
 *    With the p+6 store written as one statement the sched2 list scheduler hoists
 *    `lbu $v0,1($a0)` ahead of `sb $s4,3($a0)` and sinks the D_80181738 lui/addu/lhu
 *    chain (8 mismatched, same 53-ins multiset). Splitting the load into its own
 *    statement `h = D_80181738[i];` placed BEFORE `p[2] = 0` (exactly what the Ghidra
 *    seed showed) puts the lhu chain right after `sh $v0,4($a0)` → 0.
 *
 * Data typing: D_8018171C is a WORD array (`sll $v0,$s0,2`; its element is dereferenced
 * as a buffer by guess_SjisToGlyphCodes) => u8 *[]. D_80181734 is byte-indexed (`lbu`, no shift)
 * => u8[]. D_80181738 is halfword-indexed (`sll $s0,$s0,1` + `lhu`) => u16[].
 * `*(s16 *)(p + 4) = -0xD7` emits `addiu $v0,$zero,-0xD7`; 0xFF29 as a u16 would not.
 */

extern s32 guess_SjisToGlyphCodes(u8*, u8*);

void func_8016E9EC(struct Entry_8016E95C *p)
{

    s16 i;
    u8 *buf;
    u8 off;
    s32 h;

    i = p->f0 - 1;
    off = D_80181734[i];
    buf = D_8018171C[i];
    guess_BcdToDigitCodes((guess_IntToBcd_2(p->unk3, 0x1C)), 1, buf + off, 0);
    ((s32 (*)(void *, void *))guess_SjisToGlyphCodes)(buf, (u8 *)p + 8);
    p->unk3 = (i + 0);
    p->unk4.s = -0xD7;
    h = D_80181738[i];
    p->unk2 = 0;
    p->unk6 = h;
    p->f1 = p->f1 + 1;
    ((void (*)(void *, s32))func_8016EC0C)(p, 0x80);
}




// @class: struct
// @unstuck(P36): none — MATCH (31/31 ins, match_one verified)

void func_8016EAC0(struct Entry_8016E95C *param_1)
{

    unsigned char bVar1;

    param_1->unk4.s = param_1->unk4.s + D_80181740[param_1->unk2];
    ((void (*)(void *, int))func_8016EC0C)(param_1, 0x80);
    bVar1 = param_1->unk2 + 1;
    param_1->unk2 = bVar1;
    if (5 < bVar1) {
        param_1->unk2 = 0x20;
        param_1->f1 = param_1->f1 + 1;
    }
}



// @class: loose-typing
// @unstuck(P36): none — MATCH (u8 v + 0xFF emits addiu 0xFF; v-1 would emit -1/0xffff)

void func_8016EB3C(struct Entry_8016E95C *p) {

    u8 v;

    ((void (*)(void *, s32))func_8016EC0C)(p, D_80181730[p->unk2 & 3]);

    v = p->unk2;
    p->unk2 = v + 0xFF;
    if (v == 0) {
        p->unk2 = 5;
        p->f1 = p->f1 + 1;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (25 ins). %lo-fold via extern u16 D_80181740[]; predecrement emitted as +0xFF (u8 promote→sb low byte), not -1.

void func_8016EBA8(struct Entry_8016E95C *param_1)
{

    u8 c;

    param_1->unk4.u =
        param_1->unk4.u - D_80181740[param_1->unk2];
    ((void (*)(void *, int))func_8016EC0C)(param_1, 0x80);
    c = param_1->unk2;
    param_1->unk2 = c + 0xFF;
    if (c == 0) {
        param_1->f0 = 0;
    }
}

void func_8016EC0C(struct Entry_8016E95C *a0, s32 a1)
{

    /* §100 draft-LOCAL type: a file-scope typedef is an EXEMPLAR-ONLY bank — extract_unit/
       remap_hseq carry only the BODY, so every sibling fails `T8016EC0C undeclared`
       (measured on ov_SC01_000). Block scope travels with the body; byte-neutral. */
 /* 0x1C */
    Src_80017B98 s;
    u16 *p;
    s32 x;
    s32 y;
    s32 v;

    s.r = s.g = s.b = a1;
    s.tp = D_8018172C[a0->unk3];
    s.u.s = 0x640;
    s.v.s = 0x1C8;
    s.flags.s = 0;
    s.w.s = 0x28;
    s.h.s = 8;
    x = a0->unk4.u;
    s.x.s = x + 0x10;
    y = a0->unk6;
    s.otz = 0x10;
    s.y.s = y;
    func_80017B98(&s);
    s.w.s = 8;
    y += 0xA;
    p = (u16 *)((u8 *)a0 + 8);
    while (*p != 0xFFFF) {
        v = *p;
        switch (v) {
        case 0x1850:
        case 0x1858:
            s.x.s = x + 4;
            s.y.s = y - 7;
            break;
        case 0x3872:
            x += 2;
            p++;
            continue;
        default:
            s.x.s = x;
            s.y.s = y;
            x += 8;
            break;
        }
        s.u.s = (u8)*p + 0x500;
        s.v.s = (*p >> 8) + 0x100;
        p++;
        func_80017B98(&s);
    }
}

#define SHARED_FN func_8016ED6C
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN


#include "../shared/ov/func_8016ED8C.h"


#include "../shared/ov/func_8016EDBC.h"


#include "../shared/ov/func_8016EDEC.h"


#include "../shared/ov/func_8016EE40.h"


#include "../shared/ov/func_8016EE94.h"


#include "../shared/ov/func_8016EF78.h"


#include "../shared/ov/func_8016EFA8.h"


#include "../shared/ov/func_8016EFC8.h"


#include "../shared/ov/func_8016F094.h"


#include "../shared/ov/func_8016F0AC.h"



/* RECONCILE NOTE (uc3) — the body is byte-unchanged from uc2; only the declaration
 * environment moved.  The gate error was
 *     jr_8016AB6C.c:4183 conflicting types for func_8016F0E4 || :4089 previous declaration
 * :4089 was THIS definition; :4183 is the `extern void func_8016F0E4(void);` carried inside
 * DEFINE_func_8016F4C4() (src/shared/engine_core.h:22579), which the host TU instantiates at
 * ov_SC01_077_jr_8016AB6C.c:4136 — i.e. AFTER the definition, so it is a hard error, not the
 * mere warning produced by the earlier block-scope decl in func_8016F0AC (TU:4047).
 * Byte-true signature is `void (u8 *)`; the fleet canon is `void (void)` — a PARAM/ARITY
 * disagreement on func_8016F0E4 ITSELF.
 *
 * ESCAPE TAKEN: §37/§124 ASM-LABEL ALIAS (escape 2, T0 draft-only, zero tracked-file edits).
 * The C identifier is aF8016F0E4 so this TU declares func_8016F0E4 exactly once (the macro's
 * own `extern void`), while the emitted SYMBOL is func_8016F0E4.  Both existing callers already
 * launder through a cast or take no args, so neither is perturbed:
 *   - func_8016F0AC (TU:4047-4049) casts:  ((void (*)(void *))func_8016F0E4)(&guess_g_PlayerActor);
 *   - DEFINE_func_8016F4C4 calls func_8016F0E4() with 0 args against its own (void) prototype.
 * cc1-proven: preprocess+compile of the real TU with this body spliced in is free of any
 * func_8016F0E4 diagnostic (the pre-existing unrelated warnings in the TU are unchanged).
 *
 * This SUPERSEDES uc2's //@EDIT de-macroize plan (§65b) and its T2 engine_core.h alternative
 * (§75c) — neither is needed; nothing outside this unit changes, so the bank travels to the
 * 137 siblings as a plain unit (carry the alias DECLARATION line with it — §124 trap 2).
 */

#include "../shared/ov/func_8016F0E4.h"


#include "../shared/ov/func_8016F14C.h"


#include "../shared/ov/func_8016F1AC.h"



// @class: schedule
// @unstuck(P36): none — MATCH

s32 func_8016F1C4(void) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *p;
    s32 cur;
    s32 loc;
    s32 v;
    s32 *base = &guess_g_PlayerActor;

    p = &D_8018175C;
    cur = *p;
    if (cur != 0) {
        loc = currentLocationId;
        p = p + 1;
        for (;;) {
            if (loc == cur) {
                return 1;
            }
            cur = *p;
            p = p + 1;
            if (cur == 0) {
                break;
            }
        }
    }
    v = base[0x7E];
    if (((v & 0x80FFFFFF) != 0) && ((v & 0x10000000) != 0)) {
        return 0;
    }
    return base[0x7E] & 0x80FFFFFF;
}


#include "../shared/ov/func_8016F250.h"


#include "../shared/ov/func_8016F264.h"


#include "../shared/ov/func_8016F288.h"


#include "../shared/ov/func_8016F2A8.h"


#include "../shared/ov/func_8016F2C8.h"


#include "../shared/ov/func_8016F2EC.h"


#include "../shared/ov/func_8016F30C.h"


#include "../shared/ov/func_8016F330.h"


#include "../shared/ov/func_8016F350.h"


#include "../shared/ov/func_8016F374.h"


#include "../shared/ov/func_8016F388.h"


#define SHARED_FN func_8016F398
#include "../shared/ov/cls_35715f92bd04.h"
#undef SHARED_FN


#include "../shared/ov/func_8016F410.h"


#include "../shared/ov/func_8016F44C.h"


#include "../shared/ov/func_8016F470.h"


#include "../shared/ov/func_8016F494.h"


#include "../shared/ov/func_8016F4C4.h"


void func_8016F4F4(void) {
}

#include "../shared/ov/func_8016F4FC.h"


#include "../shared/ov/func_8016F540.h"


#include "../shared/ov/func_8016F578.h"


#include "../shared/ov/func_8016F5B0.h"


#include "../shared/ov/func_8016F5E0.h"


#include "../shared/ov/func_8016F610.h"


#include "../shared/ov/func_8016F648.h"


#include "../shared/ov/func_8016F680.h"


#include "../shared/ov/func_8016F6B0.h"




#define SHARED_FN func_8016F6E0
#include "../shared/ov/cls_5a55a88e1db7.h"
#undef SHARED_FN


#include "../shared/ov/func_8016F71C.h"


#define SHARED_FN func_8016F764
#include "../shared/ov/cls_b883cd28fb66.h"
#undef SHARED_FN




#define SHARED_FN func_8016F798
#include "../shared/ov/cls_4e92a3203e04.h"
#undef SHARED_FN


#include "../shared/ov/func_8016F7D4.h"


#include "../shared/ov/func_8016F804.h"




#define SHARED_FN func_8016F834
#include "../shared/ov/cls_480b28a3916a.h"
#undef SHARED_FN


#include "../shared/ov/func_8016F870.h"


#include "../shared/ov/func_8016F8AC.h"




#define SHARED_FN func_8016F8E4
#include "../shared/ov/cls_5c415a7c9ade.h"
#undef SHARED_FN


#include "../shared/ov/func_8016F920.h"


#include "../shared/ov/func_8016F95C.h"




#define SHARED_FN func_8016F9C4
#include "../shared/ov/cls_e6054eaa5c38.h"
#undef SHARED_FN


#include "../shared/ov/func_8016FA00.h"


#include "../shared/ov/func_8016FA44.h"




#define SHARED_FN func_8016FA84
#include "../shared/ov/cls_1e6faee7bd51.h"
#undef SHARED_FN


#include "../shared/ov/func_8016FAC0.h"


#include "../shared/ov/func_8016FB10.h"


#include "../shared/ov/func_8016FB50.h"




void func_8016FB7C(Unkstruct_80126B58 *a0) {

    D_80181808[a0->unk216]();
}


#include "../shared/ov/func_8016FBB8.h"


#include "../shared/ov/func_8016FC24.h"


#include "../shared/ov/func_8016FC64.h"




#define SHARED_FN func_8016FC90
#include "../shared/ov/cls_14c7b7f10f5d.h"
#undef SHARED_FN


#include "../shared/ov/func_8016FCCC.h"


#include "../shared/ov/func_8016FD08.h"


#include "../shared/ov/func_8016FD7C.h"




void func_8016FDB4(Unkstruct_80126B58 *a0) {

    D_80181820[a0->unk216]();
}


#include "../shared/ov/func_8016FDF0.h"


#include "../shared/ov/func_8016FE2C.h"


#include "../shared/ov/func_8016FE78.h"


#include "../shared/ov/func_8016FED0.h"




void func_8016FF30(Unkstruct_80126B58 *a0) {

    D_80181830[a0->unk216]();
}


#include "../shared/ov/func_8016FF6C.h"


#include "../shared/ov/func_8016FFA8.h"




void func_8016FFDC(Unkstruct_80126B58 *a0) {

    D_80181840[a0->unk216]();
}


#include "../shared/ov/func_80170018.h"


#define SHARED_FN func_80170068
#include "../shared/ov/cls_9ff852f7b186.h"
#undef SHARED_FN


#include "../shared/ov/func_801700B8.h"


#define SHARED_FN func_80170100
#include "../shared/ov/cls_9ff852f7b186.h"
#undef SHARED_FN




void func_80170150(Unkstruct_80126B58 *a0) {

    D_80181848[a0->unk216]();
}


#include "../shared/ov/func_8017018C.h"


#include "../shared/ov/func_801701C8.h"




void func_80170240(Unkstruct_80126B58 *a0) {

    D_80181850[a0->unk216]();
}


#include "../shared/ov/func_8017027C.h"


#include "../shared/ov/func_801702B8.h"




#define SHARED_FN func_801702FC
#include "../shared/ov/cls_59d33b6e49f7.h"
#undef SHARED_FN


#include "../shared/ov/func_80170338.h"


#include "../shared/ov/func_80170374.h"




void func_801703E0(Unkstruct_80126B58 *a0) {

    D_80181860[a0->unk216]();
}


#include "../shared/ov/func_8017041C.h"


#include "../shared/ov/func_8017044C.h"




void func_801704B0(Unkstruct_80126B58 *a0) {

    D_80181868[a0->unk216]();
}


#include "../shared/ov/func_801704EC.h"


#include "../shared/ov/func_8017051C.h"




void func_80170548(Unkstruct_80126B58 *a0) {

    D_80181870[a0->unk216]();
}


#include "../shared/ov/func_80170584.h"


#include "../shared/ov/func_801705C0.h"




void func_801705F8(Unkstruct_80126B58 *a0) {

    D_80181878[a0->unk216]();
}


#include "../shared/ov/func_80170634.h"


#include "../shared/ov/func_80170670.h"




void func_801706AC(Unkstruct_80126B58 *a0) {

    D_80181880[a0->unk216]();
}


#include "../shared/ov/func_801706E8.h"


#include "../shared/ov/func_80170718.h"




void func_80170748(Unkstruct_80126B58 *a0) {

    D_80181888[a0->unk216]();
}


#include "../shared/ov/func_80170784.h"


#include "../shared/ov/func_801707D4.h"




void func_80170810(Unkstruct_80126B58 *a0) {

    D_80181890[a0->unk216]();
}


#include "../shared/ov/func_8017084C.h"



#include "../shared/ov/func_801708B0.h"


#include "../shared/ov/func_80170928.h"


#include "../shared/ov/func_80170970.h"


#include "../shared/ov/func_801709B8.h"


#include "../shared/ov/func_80170A00.h"

#include "../shared/ov/func_80170A48.h"


#include "../shared/ov/func_80170A90.h"




void func_80170AD8(Unkstruct_80126B58 *a0) {

    D_80181898[a0->unk216]();
}


#include "../shared/ov/func_80170B14.h"


#include "../shared/ov/func_80170B48.h"


#include "../shared/ov/func_80170B90.h"




void func_80170BD8(Unkstruct_80126B58 *a0) {

    D_801818A0[a0->unk216]();
}


#include "../shared/ov/func_80170C14.h"


#include "../shared/ov/func_80170C44.h"




void func_80170C74(Unkstruct_80126B58 *a0) {

    D_801818A8[a0->unk215.u]();
}


#include "../shared/ov/func_80170CB0.h"



#include "../shared/ov/func_80170CF0.h"




void func_80170D68(Unkstruct_80126B58 *a0) {

    D_801818B0[a0->unk216]();
}


#include "../shared/ov/func_80170DA4.h"


#include "../shared/ov/func_80170DE0.h"




void func_80170E34(Unkstruct_80126B58 *a0) {

    D_801818B8[a0->unk216]();
}


#include "../shared/ov/func_80170E70.h"


#include "../shared/ov/func_80170EAC.h"




void func_80170EFC(Unkstruct_80126B58 *a0) {

    D_801818C0[a0->unk216]();
}


#include "../shared/ov/func_80170F38.h"


#include "../shared/ov/func_80170F74.h"




void func_80170FB0(Unkstruct_80126B58 *a0) {

    D_801818C8[a0->unk216]();
}


#include "../shared/ov/func_80170FEC.h"


#include "../shared/ov/func_80171028.h"




void func_80171064(Unkstruct_80126B58 *a0) {

    D_801818D0[a0->unk216]();
}


#include "../shared/ov/func_801710A0.h"


#include "../shared/ov/func_801710DC.h"




void func_80171120(Unkstruct_80126B58 *a0) {

    D_801818D8[a0->unk216]();
}


#include "../shared/ov/func_8017115C.h"


#include "../shared/ov/func_8017118C.h"




void func_801711C0(Unkstruct_80126B58 *a0) {

    D_801818E0[a0->unk216]();
}


#include "../shared/ov/func_801711FC.h"


#include "../shared/ov/func_80171238.h"




void func_80171260(Unkstruct_80126B58 *a0) {

    D_801818E8[a0->unk216]();
}


#include "../shared/ov/func_8017129C.h"


#include "../shared/ov/func_80171384.h"




void func_801714E4(Unkstruct_80126B58 *a0) {

    D_801818F0[a0->unk216]();
}


#include "../shared/ov/func_80171520.h"


#include "../shared/ov/func_8017162C.h"


#include "../shared/ov/func_801716AC.h"


#include "../shared/ov/func_801717A0.h"


#include "../shared/ov/func_801717F4.h"


#include "../shared/ov/func_80171824.h"


#include "../shared/ov/func_80171854.h"


#include "../shared/ov/func_80171884.h"


#include "../shared/ov/func_801718AC.h"


#include "../shared/ov/func_80171904.h"


#include "../shared/ov/func_80171928.h"


#include "../shared/ov/func_8017196C.h"


#include "../shared/ov/func_8017197C.h"


#include "../shared/ov/func_80171990.h"


#include "../shared/ov/func_801719A4.h"


#include "../shared/ov/func_80171A04.h"


#include "../shared/ov/func_80171A10.h"


#include "../shared/ov/func_80171A1C.h"


#include "../shared/ov/func_80171A34.h"


#include "../shared/ov/func_80171A44.h"


#include "../shared/ov/func_80171A58.h"


#include "../shared/ov/func_80171A6C.h"


#include "../shared/ov/func_80171A80.h"


#include "../shared/ov/func_80171A88.h"


#include "../shared/ov/func_80171AB0.h"


#include "../shared/ov/func_80171B10.h"


#include "../shared/ov/func_80171B44.h"
