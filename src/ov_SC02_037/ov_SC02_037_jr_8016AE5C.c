#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s32 guess_TestGameFlag(s32);
extern MATRIX D_800AE620;
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 RotTransPers(s32, s32, s32*, s32*);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s16 g_PlayerHp;
s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
void func_801578C0(s32 a0);
extern int func_800D0F8C(int a0);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_8015BDD0(Unkstruct_80126B58 *a0);
void func_8015BF48(s32 *a0);
void func_80015954(SVECTOR *a0, s32 a1);
void guess_SpawnSmallObjectType2(void *a0, s32 a1);
void func_80161D20(s32 a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_80149864(void);
s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_800D23D0(void *a0);
void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);

#include "../shared/ov/func_8016AE5C.h"

#include "../shared/ov/func_8016AFB0.h"


#include "../shared/ov/func_8016B114.h"

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

#include "../shared/ov/func_8016B234.h"


#include "../shared/ov/func_8016B3F4.h"


#include "../shared/ov/func_8016B428.h"


#include "../shared/ov/func_8016B448.h"




#define SHARED_FN func_8016B4BC
#define SHARED_SLOT D_80186DF4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH

void func_8016B4F8(int param_1)
{

    int iVar1;
    int uVar2;
    int buf[2];

    ((void (*)(int, void *))guess_CopyVec3HighHalves)(param_1 + 4, &engData_801A49E0);
    if (func_8016B9F8(param_1) == 0) {
        *(int *)(param_1 + 0x18) = 0;
        *(int *)(param_1 + 0x14) = 0;
        *(int *)(param_1 + 0x10) = 0;
        iVar1 = func_8016B834(param_1, 0);
        *(int *)(param_1 + 0x10) = iVar1;
        if (iVar1 != 0) {
            iVar1 = func_8016B834(param_1, 1);
            *(int *)(param_1 + 0x14) = iVar1;
            if (iVar1 != 0) {
                iVar1 = func_8016B834(param_1, 2);
                *(int *)(param_1 + 0x18) = iVar1;
                if (iVar1 != 0) goto success;
            }
        }
    }
    ((void (*)(int))guess_FreeSmallObjectAndParts)(param_1);
    return;
success:
    func_8016B91C(param_1);
    uVar2 = *(int *)(param_1 + 0x2c);
    if (uVar2 == 0) {
        uVar2 = 0xf0;
    } else {
        uVar2 = 0x2d0;
    }
    *(int *)(param_1 + 0x1c) = uVar2;
    uVar2 = *(unsigned short *)(param_1 + 2);
    uVar2 = uVar2 + 1;
    *(unsigned short *)(param_1 + 2) = uVar2;
}




// @class: schedule
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8016B5C0.h"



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
// index into D_80186DD0 (sll 16 / sra 14).


             /* 0x28 */


               /* the 8-byte D_80186DD0[] row */

/* Def sig is deliberately (s32,s32,s32,s32) — byte-identical to the (int,unsigned,short,int)
 * spelling, and IDENTICAL to this TU's own caller decl `extern void func_8016B6BC(s32,s32,s32,s32);`
 * (ov_SC01_077_jr_8016AB6C.c), so there is no §73/§57 def-side self-decl conflict to reconcile. */
void func_8016B6BC(s32 param_1, s32 param_2, s32 param_3, s32 param_4) {

    int iVar1;
    SVECTOR *q;
    Src_80016B60 prim;
    Src_80016B60 *p = &prim;
    DVec_8016B6BC off;
    unsigned int v;
    unsigned int c;

    q = (SVECTOR *)*(int *)((int)&D_80186DD0 + ((param_4 << 0x10) >> 0xe));
    p->flags = 0x50000000;
    c = (unsigned int)param_2;
    v = 0x20;
    if (c < 0x20) {
        v = c;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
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
    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)&off);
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

int func_8016B834(int param_1, int param_2) {

    int *puVar3;
    int *puVar2;
    int iVar1;

    puVar2 = (int *)(engData_801A49E8 + param_2 * 0x40);
    puVar3 = engData_80181E28[*(int *)(param_1 + 0x2c)];
    iVar1 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar1 != 0) {
        guess_InitObjectKind6(iVar1, puVar2);
        guess_BuildCircle12Points(puVar2, engData_80181E30[param_2]);
        puVar2[0] = *(int *)((int)puVar3 + param_2 * 8);
        puVar2[1] = *(int *)((int)puVar3 + param_2 * 8 + 4);
        *(unsigned int *)(iVar1 + 4) = *(unsigned int *)(iVar1 + 4) | 0x50040000;
        *(short *)(iVar1 + 0x1e) = engData_80181E38[param_2];
    }
    return iVar1;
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

    v = ((u32 (*)(s32 *, s32 *))guess_WorldToScreenFlag)(&engData_801A49E0, buf);
    ((void (*)(s32 *, s32 *))func_80015954)(buf, (s32 *)(param_1 + 4));
    return (v & 0xffffefff) != 0;
}


#include "../shared/ov/func_8016BA48.h"


#include "../shared/ov/func_8016BA68.h"


#include "../shared/ov/func_8016BADC.h"




#define SHARED_FN func_8016BBA4
#define SHARED_SLOT D_80186E44
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (56 ins, match_one relocation-masked)




/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC02_037:0x8016BC94; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xC8, ov_SC02_037 objdump */
#include "../shared/ov/func_8016BBE0.h"

#include "../shared/ov/func_8016BCC0.h"

// @class: struct
// @unstuck(P36): none — MATCH (74 ins, relocation-masked)




/* $v0 at exit: result of func_8016BFA8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x110, ov_SC02_037 objdump */
#include "../shared/ov/func_8016BD78.h"

// @class: plumbing
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8016BEA0.h"


#include "../shared/ov/func_8016BF34.h"



/* §71 sibling-first: this is the head of the already-matched func_8016C2C4
 * (src/ov_SC03_099/ov_SC03_099_jr_8016AB6C.c L2707) lifted into its own leaf. */

#include "../shared/ov/func_8016BF50.h"

void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3) {

    func_8016BFD0(a0, a1, a2, a3, &engData_801A4AA8);
}

// @class: struct
// @unstuck(P36): none — MATCH (95 ins). Keys: (1) 4-byte unaligned copies via `struct{char b[4];}`
//   assignment -> lwl/lwr/swl/swr with reload; (2) 0x40-byte stack buffer `buf` (Mtx padded to
//   0x40, not 0x20) sets the frame to 0x70 and lands v1/v2 at sp+0x50/0x58; (3) func_80017714(a4)
//   takes param_5 as an arg -> gcc materializes `addu $a0,$s0,$zero` and stores the 4 zeros via $a0.




void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4) {

    MATRIX buf;
    s32 rest[8]; /* T21.c18: frame tail of the 0x40 matrix buffer (never touched) */
    Vec3_8016BFD0 v1;
    Vec3_8016BFD0 v2;
    s32 iVar5 = *(s32 *)(a0 + 0x20);

    *(u32 *)((s32)a4 + 0x30) = 0x50000000;
    *(W *)((s32)a4 + 0x20) = *(W *)a1;
    *(W *)((s32)a4 + 0x24) = *(W *)a1;
    *(W *)((s32)a4 + 0x28) = *(W *)a2;
    *(W *)((s32)a4 + 0x2c) = *(W *)a2;

    v1.x = *(u16 *)(a0 + 6);
    v1.y = *(u16 *)(a0 + 0xa);
    v1.z = *(u16 *)(a0 + 0xe);
    ((void(*)())guess_WorldToScreenFlag)(&v1, &v1);
    ((void(*)())func_80013F3C)(&buf);
    ((void(*)())func_800123F0)(&buf, (s32)*(s16 *)(iVar5 + 0x12));

    v2.x = *(u16 *)(a3 + 0);
    v2.y = *(u16 *)(a3 + 2);
    v2.z = *(u16 *)(a3 + 4);
    ((void(*)())func_80020F34)(&buf, &v2);

    buf.t[0] = v1.x;
    buf.t[1] = v1.y;
    buf.t[2] = v1.z;
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &engData_80181E50, (s32)a4);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &engData_80181E58, (s32)a4 + 8);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &engData_80181E60, (s32)a4 + 0x10);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &engData_80181E68, (s32)a4 + 0x18);

    *(s16 *)((s32)a4 + 4) = 0;
    *(s16 *)((s32)a4 + 0xc) = 0;
    *(s16 *)((s32)a4 + 0x14) = 0;
    *(s16 *)((s32)a4 + 0x1c) = 0;
    func_80017714(a4);
}




#define SHARED_FN func_8016C14C
#define SHARED_SLOT D_80186E74
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8016C188.h"



// @class: schedule
// @unstuck(P36): none — MATCH (44 ins; pins $s0/$s1 + hoist call-arg into a temp so its load fills the buf-store delay slot)

extern void func_80015954(SVECTOR *a0, s32 a1);

#include "../shared/ov/func_8016C2C4.h"


#include "../shared/ov/func_8016C374.h"

extern void func_800D23D0(void *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (172/172, relocation-masked)



#include "../shared/ov/func_8016C49C.h"


#include "../shared/ov/func_8016C74C.h"

#include "../shared/ov/func_8016C83C.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);


#include "../shared/ov/func_8016C998.h"




#define SHARED_FN func_8016CB84
#define SHARED_SLOT D_80186E7C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8016CBC0.h"

extern void func_800D23D0(void *a0);


#include "../shared/ov/func_8016CF04.h"




#define SHARED_FN func_8016D19C
#define SHARED_SLOT D_80186E98
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8016D1D8(int param_1) {

    int iVar5;
    int iVar2;
    u16 uVar1;
    unsigned int uVar3;
    short sVar4;
    SVEC_L1 sv;
    MATRIX mtx;

    iVar5 = *(int *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x2c) == 0) {
        D_801C8B49[0] = 0xE0;
        D_801C8B4A = 0xE0;
        D_801C8B49[-1] = 0xE0;
        D_801C8B4E = 0;
        D_801C8B4D = 0;
        D_801C8B4C = 0;
        iVar5 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar5 != 0) {
            int pp;
            *(int *)(param_1 + 0x20) = iVar5;
            ((void (*)(void *, int))guess_BuildCircle12Points)(D_801C8B49 - 1, 0x28);
            ((void (*)(void *, void *))guess_InitObjectKind6)((void *)iVar5, D_801C8B49 - 1);
            *(short *)(iVar5 + 0x1a) = 0x1400;
            *(u32 *)(iVar5 + 4) |= 0x50000000;
            pp = *(int *)(param_1 + 0x30);
            *(u16 *)(param_1 + 0x28) = ((Unkstruct_801202A0 *)pp)->unk36;
            *(u16 *)(param_1 + 0x12) = ((Unkstruct_801202A0 *)pp)->unk4.i.hi.u;
            *(short *)(param_1 + 0x16) = ((Unkstruct_801202A0 *)pp)->unk8.i.hi.u - 0x28;
            uVar1 = ((Unkstruct_801202A0 *)pp)->unkC.i.hi.u;
            *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
            *(u16 *)(param_1 + 0x1a) = uVar1;
        }
        *(int *)(param_1 + 0x1c) = 8;
        guess_PlaySoundUnlessSkipped(0x647);
    } else {
        D_801C8B89[0] = 0xE0;
        D_801C8B8A = 0x20;
        D_801C8B89[-1] = 0x20;
        D_801C8B8D = 0;
        D_801C8B8E = 0;
        D_801C8B8C = 0;
        iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar2 != 0) {
            *(int *)(param_1 + 0x20) = iVar2;
            ((void (*)(void *, int))guess_BuildCircle12Points)(D_801C8B89 - 1, 0x18);
            ((void (*)(void *, void *))guess_InitObjectKind6)((void *)iVar2, D_801C8B89 - 1);
            ((Unkstruct_800B5BD8 *)iVar2)->head.unk4.u |= 0x50000000;
            *(u16 *)(param_1 + 6) = *(u16 *)(iVar5 + 6);
            *(u16 *)(param_1 + 0xa) = *(u16 *)(iVar5 + 0xa);
            *(u16 *)(param_1 + 0xe) = *(u16 *)(iVar5 + 0xe);
            uVar3 = rand();
            sv.vx = ((uVar3 & 0x7F) * 8) - 0x80;
            sv.vy = (uVar3 & 0x7F00) >> 3;
            sv.vz = 0;
            RotMatrixYXZ(&sv, &mtx);
            sv.vy = 0;
            sv.vx = 0;
            sv.vz = 0x240;
            ((void (*)(void *, void *, void *))ApplyMatrixSV)(&mtx, &sv, &sv);
            *(int *)(param_1 + 0x10) = (int)sv.vx << 0xc;
            *(int *)(param_1 + 0x14) = (int)sv.vy << 0xc;
            sVar4 = (uVar3 & 0x3F0) + 0x200;
            *(int *)(param_1 + 0x18) = (int)sv.vz << 0xc;
            ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk1A.s = sVar4;
            ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.s = sVar4;
            *(int *)(param_1 + 0x1c) = 0x10;
            *(short *)(param_1 + 2) = 2;
        }
    }
}




#define SHARED_FN func_8016D428
#define SHARED_SLOT D_80186EA0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016D464.h"


#include "../shared/ov/func_8016D4DC.h"


#include "../shared/ov/func_8016D5EC.h"


#include "../shared/ov/func_8016D64C.h"

void func_8016D688(int param_1)
{
    int iVar2;
    int iVar3;

    D_801C8B49[0] = 0xE0;
    D_801C8B4A = 0xE0;
    D_801C8B49[-1] = 0xE0;
    D_801C8B4E = 0;
    D_801C8B4D = 0;
    D_801C8B4C = 0;
    iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar2 != 0) {
        ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar2;
        guess_BuildCircle12Points(&D_801C8B49[-1], 0x28);
        guess_InitObjectKind6(iVar2, &D_801C8B49[-1]);
        *(unsigned short *)(iVar2 + 0x1A) = 0x1400;
        *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x50000000;
        iVar3 = ((Unkstruct_8011D030 *)param_1)->unk30.val.s;
        *(unsigned short *)(param_1 + 0x28) = *(unsigned short *)(iVar3 + 0x36);
        *(unsigned short *)(param_1 + 0x12) = *(unsigned short *)(iVar3 + 6);
        ((Unkstruct_8011D030 *)param_1)->unk14.i.hi.s = *(unsigned short *)(iVar3 + 0xA) - 0x28;
        *(unsigned short *)(param_1 + 0x1A) = *(unsigned short *)(iVar3 + 0xE);
        *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
    }
}


#include "../shared/ov/func_8016D778.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
#include "../shared/ov/func_8016D848.h"

#include "../shared/ov/func_8016D984.h"


#include "../shared/ov/func_8016DA04.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold

#include "../shared/ov/func_8016DA30.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (clean if/else, one call-crossing local; bnez polarity = if(iVar1==0) fall-through)

#include "../shared/ov/func_8016DA7C.h"


s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

#include "../shared/ov/func_8016DB34.h"


#define SHARED_FN func_8016DBD8
#include "../shared/ov/cls_389779e86bfc.h"
#undef SHARED_FN

extern void func_800D23D0(void *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC02_037:0x8016DE70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x264, ov_SC02_037 objdump */
#include "../shared/ov/func_8016DC20.h"




#define SHARED_FN func_8016DEA4
#define SHARED_SLOT D_80186F3C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN guess_StepPairSequenceAndFree_2
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN




#define SHARED_FN func_8016DF20
#define SHARED_SLOT D_80186F44
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8016DF5C.h"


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




#define SHARED_FN func_8016E5B8
#define SHARED_SLOT D_80186F98
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016E5F4.h"


#include "../shared/ov/func_8016E688.h"


#include "../shared/ov/func_8016E6E4.h"

#include "../shared/ov/func_8016E728.h"

#include "../shared/ov/func_8016E778.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (74 ins); register pin $s2 forces &prim into a saved reg (§17)

                 /* 0x08 */
     /* 0x20 */




#include "../shared/ov/func_8016E7C8.h"


#include "../shared/ov/func_8016E8F0.h"


#include "../shared/ov/func_8016E918.h"



// @class: struct
// @unstuck(P36): none — MATCH (36/36 ins, match_one relocation-masked)



typedef void (*Handler)(Entry_tag *);


#include "../shared/ov/func_8016E95C.h"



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
 *    `lbu $v0,1($a0)` ahead of `sb $s4,3($a0)` and sinks the engData_80181FC0 lui/addu/lhu
 *    chain (8 mismatched, same 53-ins multiset). Splitting the load into its own
 *    statement `h = engData_80181FC0[i];` placed BEFORE `p[2] = 0` (exactly what the Ghidra
 *    seed showed) puts the lhu chain right after `sh $v0,4($a0)` → 0.
 *
 * Data typing: engData_80181FA4 is a WORD array (`sll $v0,$s0,2`; its element is dereferenced
 * as a buffer by guess_SjisToGlyphCodes) => u8 *[]. engData_80181FBC is byte-indexed (`lbu`, no shift)
 * => u8[]. engData_80181FC0 is halfword-indexed (`sll $s0,$s0,1` + `lhu`) => u16[].
 * `*(s16 *)(p + 4) = -0xD7` emits `addiu $v0,$zero,-0xD7`; 0xFF29 as a u16 would not.
 */

extern s32 guess_SjisToGlyphCodes(u8*, u8*);

#include "../shared/ov/func_8016E9EC.h"




// @class: struct
// @unstuck(P36): none — MATCH (31/31 ins, match_one verified)

#include "../shared/ov/func_8016EAC0.h"



// @class: loose-typing
// @unstuck(P36): none — MATCH (u8 v + 0xFF emits addiu 0xFF; v-1 would emit -1/0xffff)

#include "../shared/ov/func_8016EB3C.h"



// @class: struct
// @unstuck(P36): none — MATCH (25 ins). %lo-fold via extern u16 engData_80181FC8[]; predecrement emitted as +0xFF (u8 promote→sb low byte), not -1.

#include "../shared/ov/func_8016EBA8.h"

void func_8016EC0C(s32 a0, s32 a1)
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
    s.tp = engData_80181FB4[((Unkstruct_8016EC0C_2 *)a0)->unk3];
    s.u.s = 0x640;
    s.v.s = 0x1C8;
    s.flags.s = 0;
    s.w.s = 0x28;
    s.h.s = 8;
    x = ((Unkstruct_8016EC0C_2 *)a0)->unk4.u;
    s.x.s = x + 0x10;
    y = ((Unkstruct_8016EC0C_2 *)a0)->unk6;
    s.otz = 0x10;
    s.y.s = y;
    func_80017B98(&s);
    s.w.s = 8;
    y += 0xA;
    p = (u16 *)(a0 + 8);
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
        s.u.s = *(u8 *)p + 0x500;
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

#include "../shared/ov/func_8016F1C4.h"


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


#define SHARED_FN func_8016F4C4
#include "../shared/ov/cls_3b02d0dc1833.h"
#undef SHARED_FN


#define SHARED_FN func_8016F4F4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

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
#define SHARED_SLOT D_80187060
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016F71C.h"


#define SHARED_FN func_8016F764
#include "../shared/ov/cls_b883cd28fb66.h"
#undef SHARED_FN




#define SHARED_FN func_8016F798
#define SHARED_SLOT D_80187068
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016F7D4.h"


#include "../shared/ov/func_8016F804.h"




#define SHARED_FN func_8016F834
#define SHARED_SLOT D_80187070
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016F870.h"


#include "../shared/ov/func_8016F8AC.h"




#define SHARED_FN func_8016F8E4
#define SHARED_SLOT D_80187078
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016F920.h"


#include "../shared/ov/func_8016F95C.h"




#define SHARED_FN func_8016F9C4
#define SHARED_SLOT D_80187080
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016FA00.h"


#include "../shared/ov/func_8016FA44.h"




#define SHARED_FN func_8016FA84
#define SHARED_SLOT D_80187088
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016FAC0.h"


#include "../shared/ov/func_8016FB10.h"


#include "../shared/ov/func_8016FB50.h"




#define SHARED_FN func_8016FB7C
#define SHARED_SLOT D_80187094
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016FBB8.h"


#include "../shared/ov/func_8016FC24.h"


#include "../shared/ov/func_8016FC64.h"




#define SHARED_FN func_8016FC90
#define SHARED_SLOT D_801870A0
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016FCCC.h"


#include "../shared/ov/func_8016FD08.h"


#include "../shared/ov/func_8016FD7C.h"




#define SHARED_FN func_8016FDB4
#define SHARED_SLOT D_801870AC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016FDF0.h"


#include "../shared/ov/func_8016FE2C.h"


#include "../shared/ov/func_8016FE78.h"


#include "../shared/ov/func_8016FED0.h"




#define SHARED_FN func_8016FF30
#define SHARED_SLOT D_801870BC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8016FF6C.h"


#include "../shared/ov/func_8016FFA8.h"




#define SHARED_FN func_8016FFDC
#define SHARED_SLOT D_801870CC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170018.h"


#define SHARED_FN func_80170068
#include "../shared/ov/cls_9ff852f7b186.h"
#undef SHARED_FN


#include "../shared/ov/func_801700B8.h"


#define SHARED_FN func_80170100
#include "../shared/ov/cls_9ff852f7b186.h"
#undef SHARED_FN




#define SHARED_FN func_80170150
#define SHARED_SLOT D_801870D4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017018C.h"


#include "../shared/ov/func_801701C8.h"




#define SHARED_FN func_80170240
#define SHARED_SLOT D_801870DC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017027C.h"


#include "../shared/ov/func_801702B8.h"




#define SHARED_FN func_801702FC
#define SHARED_SLOT D_801870E4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170338.h"


#include "../shared/ov/func_80170374.h"




#define SHARED_FN func_801703E0
#define SHARED_SLOT D_801870EC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017041C.h"


#include "../shared/ov/func_8017044C.h"




#define SHARED_FN func_801704B0
#define SHARED_SLOT D_801870F4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801704EC.h"


#include "../shared/ov/func_8017051C.h"




#define SHARED_FN func_80170548
#define SHARED_SLOT D_801870FC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170584.h"


#include "../shared/ov/func_801705C0.h"




#define SHARED_FN func_801705F8
#define SHARED_SLOT D_80187104
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170634.h"


#include "../shared/ov/func_80170670.h"




#define SHARED_FN func_801706AC
#define SHARED_SLOT D_8018710C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801706E8.h"


#include "../shared/ov/func_80170718.h"




#define SHARED_FN func_80170748
#define SHARED_SLOT D_80187114
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170784.h"


#include "../shared/ov/func_801707D4.h"




#define SHARED_FN func_80170810
#define SHARED_SLOT D_8018711C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017084C.h"



#include "../shared/ov/func_801708B0.h"


#include "../shared/ov/func_80170928.h"


#include "../shared/ov/func_80170970.h"


#include "../shared/ov/func_801709B8.h"


#include "../shared/ov/func_80170A00.h"

#include "../shared/ov/func_80170A48.h"


#include "../shared/ov/func_80170A90.h"




#define SHARED_FN func_80170AD8
#define SHARED_SLOT D_80187124
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170B14.h"


#include "../shared/ov/func_80170B48.h"


#include "../shared/ov/func_80170B90.h"




#define SHARED_FN func_80170BD8
#define SHARED_SLOT D_8018712C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170C14.h"


#include "../shared/ov/func_80170C44.h"




void func_80170C74(void *a0) {

    D_80187134[((Unkstruct_80170C74_2 *)a0)->unk215.u]();
}


#include "../shared/ov/func_80170CB0.h"



#include "../shared/ov/func_80170CF0.h"




#define SHARED_FN func_80170D68
#define SHARED_SLOT D_8018713C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170DA4.h"


#include "../shared/ov/func_80170DE0.h"




#define SHARED_FN func_80170E34
#define SHARED_SLOT D_80187144
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170E70.h"


#include "../shared/ov/func_80170EAC.h"




#define SHARED_FN func_80170EFC
#define SHARED_SLOT D_8018714C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170F38.h"


#include "../shared/ov/func_80170F74.h"




#define SHARED_FN func_80170FB0
#define SHARED_SLOT D_80187154
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80170FEC.h"


#include "../shared/ov/func_80171028.h"




#define SHARED_FN func_80171064
#define SHARED_SLOT D_8018715C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801710A0.h"


#include "../shared/ov/func_801710DC.h"




#define SHARED_FN func_80171120
#define SHARED_SLOT D_80187164
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017115C.h"


#include "../shared/ov/func_8017118C.h"




#define SHARED_FN func_801711C0
#define SHARED_SLOT D_8018716C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801711FC.h"


#include "../shared/ov/func_80171238.h"




#define SHARED_FN func_80171260
#define SHARED_SLOT D_80187174
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017129C.h"


#include "../shared/ov/func_80171384.h"




#define SHARED_FN func_801714E4
#define SHARED_SLOT D_8018717C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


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


s32 func_8014C568(s16 *a0, s16 *a1);
s32 func_80012B04(s32 a0, s32 a1, s32 a2);

#include "../shared/ov/func_80171AB0.h"


#include "../shared/ov/func_80171B10.h"


#include "../shared/ov/func_80171B44.h"
