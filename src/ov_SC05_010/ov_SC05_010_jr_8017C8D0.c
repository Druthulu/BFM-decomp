#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_010.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void func_800D0C48(s32 a0);
extern void func_80017DC4(void *a0, void *a1);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017C8D0 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C8D0__t67f11bf2.h"

void func_8017D7B0(void *a0) {
    D_8018C498[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017D7EC(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_8018C3E8);
    func_80171990((u8 *)a0);
}

void func_8017D82C(s32 a0) {
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x4000) {
        ((Unkstruct_80126B58 *)a0)->unk44.s |= 0x20000;
        guess_SpawnObject(0x16, a0, 0, -0x80, -0x10, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x7BC);
        func_80171990((u8 *)a0);
    }
}

#define SHARED_FN func_8017D8A8
#include "../shared/ov/cls_2c53c4c55e5d.h"
#undef SHARED_FN


void func_8017D908(void *arg0) {
}

void func_8017D910(void) {

    extern s32 D_8018C490(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018C490, 0x1000000);
}

extern s32 D_8018C490;
s32 func_8017D938(void)
{
  int new_var;
  new_var = 0xFFFFFFFF;
  new_var = (float) 0xFFFFFFFF;
  return ((u32) (D_80126D54 ^ ((s32) (&D_8018C490)))) == (1 & new_var);
}

    s32 func_8017D954(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        return D_80126B0C;
    }

    void func_8017D964(void *a0) {
        D_8018C4E0[((Ent_80164930_80164930 *)a0)->unk2.u]();
        if (((Ent_80164930_80164930 *)a0)->unk20.val != 0) {
            ((void (*)(void *))func_80162D28)(a0);
        }
    }

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017D9C4(s32 a0) {

    s32 iVar1;
    s32 iVar2;

    iVar1 = *(s32 *)(a0 + 0x4C);
    iVar2 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar2;
    if (iVar2 != 0) {
        guess_InitModelObject(iVar2, (s32)&D_80191BA8);
        *(u16 *)(iVar2 + 0x10) = 0x800;
        ((Unkstruct_80126B58 *)a0)->unk60.u = 0;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        func_80146DE8((s32 *)a0, 0, 0xFFC00000, 0);
        D_8018C4DC = 0x80;
        D_8018C4DA = 0x80;
        D_8018C4D8 = 0x80;
        guess_NextStep((void *)a0);
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            *(u16 *)(iVar2 + 0x2c) = *(u16 *)(iVar2 + 0x2c) | 0x10;
        }
    }
}

void func_8017DA90(s32 a0) {

    s32 iVar1;
    s32 iVar2;
    s16 sVar1;

    iVar1 = *(s32 *)(a0 + 0x4c);
    iVar2 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_8016325C(a0, 0, 0x20000, 0);
    guess_AddVelocityToPos_2((s32 *)a0);
    if ((CAST_SIGN(s16, a0, 0x60) == 0) && (0 < ((Unkstruct_80126B58 *)a0)->unk28)) {
        u16 uVar1;
        *(u16 *)(iVar2 + 0x10) = 0;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        ((Unkstruct_80126B58 *)a0)->unk60.u = uVar1 + 1;
    }
    sVar1 = ((Unkstruct_80126B58 *)iVar1)->unk8.i.hi.s;
    if (sVar1 < ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s) {
        u16 uVar1;
        s32 uVar2;
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = sVar1;
        func_8013C9C4(D_8018C4F0);
        ((Unkstruct_80126B58 *)a0)->unk60.u = *(u16 *)(iVar2 + 0x18);
        func_8001C810(iVar2, (s32)&D_80192200);
        *(s32 **)(iVar2 + 0x80) = &D_8018C4A8;
        *(u16 *)(iVar2 + 0x2c) = *(u16 *)(iVar2 + 0x2c) | 0xA0;
        *(u32 *)(iVar2 + 4) = *(u32 *)(iVar2 + 4) | 0x50000000;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        *(u16 *)(iVar2 + 0x1c) = uVar1;
        *(u16 *)(iVar2 + 0x1a) = uVar1;
        *(u16 *)(iVar2 + 0x18) = uVar1;
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            *(u16 *)(iVar2 + 0x2c) = *(u16 *)(iVar2 + 0x2c) | 0x10;
            func_801466B4(0x1B, a0, 0, 0, 1);
            func_801466B4(0x1B, a0, 1, 0, 1);
            func_801466B4(0x1B, a0, 2, 0, 1);
            func_801466B4(0x1B, a0, 3, 0, 1);
            uVar2 = 0x81D;
        } else {
            uVar2 = 0xC5E;
        }
        guess_PlaySoundUnlessSkipped(uVar2);
        guess_NextStep((void *)a0);
    } else if (CAST_SIGN(s16, a0, 0x60) != 0) {
        s16 sVar2;
        sVar2 = *(u16 *)(iVar2 + 0x1c) + 0x100;
        *(s16 *)(iVar2 + 0x1c) = sVar2;
        *(s16 *)(iVar2 + 0x1a) = sVar2;
        *(s16 *)(iVar2 + 0x18) = sVar2;
    }
}


void func_8017DC5C(void) {
    s16 sVar1;

    sVar1 = D_8018C4DC + 8;
    D_8018C4DC = sVar1;
    D_8018C4DA = sVar1;
    D_8018C4D8 = sVar1;
    if (sVar1 >= 0x101) {
        ((void (*)(void))guess_NextStep)();
    }
}

void func_8017DCB8(void) {
    s16 sVar1;

    sVar1 = D_8018C4DC - 8;
    D_8018C4DC = sVar1;
    D_8018C4DA = sVar1;
    D_8018C4D8 = sVar1;
    if (sVar1 < -0x80) {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }
}

    void func_8017DD14(int param_1)
    {
        KR_AS(void, func_8017DFAC)();
        D_8018C524[*(unsigned short *)(param_1 + 2)](param_1);
        if (((Ent_80164930_80164930 *)param_1)->unk20.val != 0) {
            ((void (*)(int))func_80162D28)(param_1);
        }
    }

void func_8017DD78(int param_1) {

    s32 iVar1;
    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Ent_80164930_80164930 *)param_1)->unk20.val = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        *(s32 **)(iVar1 + 0x80) = &D_8018C4A8;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u | 0x50000000;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u | 0xb0;
        ((Ent_80164930_80164930 *)param_1)->unk58.step = &D_8018C504[((Ent_80164930_80164930 *)param_1)->f50.val];
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1C.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk18.u = 0;
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        ((void (*)(s32))guess_ClearObjectAndSubObject)(param_1);
    }
}



/* func_8017DE28 — per-frame spin + clamp handler (ov_SC03_014, reach x8).
 *
 * Byte-proven shape notes:
 *  - obj->0x1C/0x1A are read u16 / written s16 (this file's house idiom), so
 *    "+= 0x800" is lhu+addiu+sh and the compare re-derives the s16 (sll/sra).
 *  - each clamp needs TWO pseudos: `limN` (s32, the compare operand — it must be
 *    SINGLE-BLOCK so local-alloc TIES the `slt` dest into it, giving the target's
 *    `slt $v1,$v1,$v0`) and `lvN` (s16, the store value — it crosses the branch,
 *    so it is a GLOBAL allocno, global.c never coalesces, and the target's
 *    `addu $aN,$v1,$zero` copy survives).  Sharing one variable per role across
 *    the two blocks makes both global, kills the tie and loses both copies
 *    (regalloc map K8).  `lvN` must be s16: an s32 copy folds away (-2 ins).
 *  - `o` (9 refs / 28 insns, density 9642) out-prioritises lv1 (3 refs / 7,
 *    4285) in global.c's allocno_compare and grabs $a0 first; the target has
 *    $a0 = lv, $a1 = o.  The zero-byte read-modify-write asm below gives lv1 two
 *    extra refs (5 refs / 8 insns -> 12500) so it allocates first and takes $a0,
 *    pushing `o` to $a1.  It emits nothing.  (Byte-identical alternatives:
 *    `register s32 o __asm__("$5");`, or pinning lv1/lv2 to "$4".)
 *    NB gcc-2.7.2 rejects "+r" constraints — use "=r"(x) : "0"(x).
 *  - the 0x10 phantom frame slot is an address-taken pad (cookbook S17/S36#3).
 */

#define SHARED_FN func_8017DE28
#include "../shared/ov/cls_ac421feceed8.h"
#undef SHARED_FN

#define SHARED_FN func_8017DEEC
#include "../shared/ov/cls_80233732c744.h"
#undef SHARED_FN




#define SHARED_FN func_8017DFAC
#include "../shared/ov/cls_71b73fe196bb.h"
#undef SHARED_FN

#define SHARED_FN func_8017DFF0
#include "../shared/ov/cls_d15ffc72d066.h"
#undef SHARED_FN

 /* 0x1C */

 /* 0x1D0 */


void func_8017E02C(s32 param_1)
{

    s32 i, j;
    GroupRec_801EB5C8_8017E02C *grp;
    SubRec_801EB5C8_8017E02C *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_801C6FA8[i];
        grp->g0.u = 0;
        grp->g2.u = i << 9;
        grp->unkC.v0.gC = (rand() & 0xF) << 16;
        grp->g4 = ((rand() & 0xF) << 15) + 0x10000;
        grp->g8 = ((rand() & 0xF) << 12) + 0x8000;

        for (j = 0; j < 16; j++) {
            sub = &grp->subs[j];
            sub->f0 = 0;
            sub->f2 = (rand() & 3) + 4;
            sub->f8.u = (j << 8) + (rand() & 0xF) * 56;
            sub->fA = (rand() & 0xF) << 8;
            sub->unk14.v0.f14 = (rand() & 0xF) << 13;
            sub->fC = ((rand() & 0xF) << 14) + 0x10000;
            sub->f10 = ((rand() & 0xF) << 12) + 0x8000;
            sub->f4 = 0x200;
            sub->f6 = (rand() & 0xF) << 4;
            sub->f18.s = ((rand() & 3) << 5) + 0x40;
        }
    }

    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}






void func_8017E1D4(void *arg0) {
    s32 cnt2;
    s32 i;
    s32 j;
    s32 base;
    s32 p;
    s32 vel;
    s32 pos;
    u16 life;
    s32 f18;

    cnt2 = 0;
    for (i = 0; i < 8; i++) {
        base = (s32)((u8 *)D_801C6FA8 + i * 0x1D0);
        if (((GroupRec_801EB5C8 *)base)->g0.s == 0) {
            ((GroupRec_801EB5C8 *)base)->unkC.v0.gC = ((GroupRec_801EB5C8 *)base)->unkC.v0.gC + 0x10000;
        }
        for (j = 0; j < 16; j++) {
            p = base + 0x10 + j * 0x1C;
            switch (*(s16 *)(p)) {
            case 0:
                vel = ((SubRec_801EB5C8_8017D7EC *)p)->fC + ((SubRec_801EB5C8_8017D7EC *)p)->f10;
                pos = ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14;
                life = ((SubRec_801EB5C8_8017D7EC *)p)->f2 - 1;
                pos = pos + vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14 = pos;
                ((SubRec_801EB5C8_8017D7EC *)p)->fC = vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->f2 = life;
                if ((s16)life == -1) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + ((SubRec_801EB5C8_8017D7EC *)p)->f6;
                ((SubRec_801EB5C8_8017D7EC *)p)->fA = ((SubRec_801EB5C8_8017D7EC *)p)->fA + 0x10;
                break;
            case 1:
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + 0x80;
                f18 = ((SubRec_801EB5C8_8017D7EC *)p)->f18.s - 8;
                ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = f18;
                if (f18 < 0) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = 0;
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                break;
            case 2:
                cnt2 = cnt2 + 1;
                break;
            }
        }
        func_8017E368(arg0, base);
    }
    if (cnt2 == 0x80) {
        ((void (*)(u8 *))guess_FreeSmallObject)(arg0);
    }
}

extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80017DC4(void *a0, void *a1);

void func_8017E368(s32 a0, s32 a1) {

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C_8017E368 vecB;
    SVECTOR_8017F40C_8017E368 angBuf;
    SVECTOR_8017F40C_8017E368 sinOut;
    SVECTOR_8017F40C_8017E368 sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C_8017E368 *ap;
    void *mp;
    SVECTOR_8017F40C_8017E368 *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = *(u16 *)(a1 + 0xe);
    func_800139C8((s32) *(s16 *)(a1 + 2), &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_8018C538;
        off = 0x10;
        pp->v[0].vz = 3;
        pp->clut = 0x12;
        pp->attr = 0x50000000;
        pp->unk20.v2.u0 = 0x870;
        pp->unk20.v2.v0 = 0x1a8;
        pp->unk20.v2.u1 = 0x88f;
        pp->unk20.v2.v1 = 0x1a8;
        pp->unk20.v2.u2 = 0x870;
        pp->unk20.v2.v2 = 0x1c7;
        pp->unk20.v2.u3 = 0x88f;
        pp->unk20.v2.v3 = 0x1c7;
        vecB.vx = vecB.vx + angBuf.vx;
        vecB.vy = vecB.vy + angBuf.vy;
        vecB.vz = vecB.vz + angBuf.vz;
        do {
            rowPtr = a1 + off;
            {
                u32 c = ((Unkstruct_8017E368 *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((Unkstruct_8017E368 *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E368 *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E368 *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((Unkstruct_8017E368 *)rowPtr)->f8.s, ap, &sinOut);
            sinOut.vx = sinOut.vx + vecB.vx;
            sinOut.vz = sinOut.vz + vecB.vy;
            pp->v[0].vx = sinOut.vx + sv1.vx;
            pp->v[0].vy = sinOut.vz + sv1.vy;
            pp->v[1].vx = sinOut.vx + sv2.vx;
            pp->v[1].vy = sinOut.vz + sv2.vy;
            pp->v[2].vx = sinOut.vx + sv3.vx;
            off = off + 0x1c;
            pp->v[2].vy = sinOut.vz + sv3.vy;
            cnt = cnt + 1;
            pp->v[3].vx = sinOut.vx + sv4.vx;
            pp->v[3].vy = sinOut.vz + sv4.vy;
            func_80016ED4(pp);
        } while (cnt < 0x10);
    }
}

void func_8017E620(void *a0) {
    D_80192258[((Dst *)a0)->unk15]();
}

s32 func_8017E65C(s32 a0) {
    func_8017E7F4();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017E6A0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017E6C4(void *a0) {
    D_80192260[((Dst *)a0)->unk15]();
}

s32 func_8017E700(s32 a0) {
    func_8017E81C();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E740
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

s32 func_8017E7BC(void) {
    if ((func_800167F0(0x4) & 0xFFFF) == 0) {
        return 0;
    } else {
        func_800CFBCC(0x5);
        return 1;
    }
}

void func_8017E7F4(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8019226C, 0x1000000);
}

void func_8017E81C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80192274, 0x1000000);
}

#define SHARED_FN func_8017E844
#include "../shared/ov/cls_5f905bb217d2.h"
#undef SHARED_FN


void func_8017E874(void) {

    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0xC0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E9D4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E9D4(((u8 *)guess_g_MainCamera));
}


#include "common.h"

void func_8017E910(void) {
    s32 *s0 = (s32 *)D_80126E60;

    D_80126E6C = 0xC8;
    D_80126E74 = 0x2BC;
    D_80126E80 = -0xE3;
    D_80126E82 = 0x400;
    D_80126E84 = 0;
    D_80126E8E = 0;
    D_80126E90 = 0;
    D_80126E92 = 0;

    func_8012A048(s0, (s32)func_8017E9D4, 1);
    func_8012A094((s32)s0);
    func_8017E9D4(s0);
    func_8012A100(1);
}

#define SHARED_FN func_8017E9B4
#include "../shared/ov/cls_9f500f2060d7.h"
#undef SHARED_FN

void func_8017E9D4(void *a0) {
    D_8019227C[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017EA10(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017EA10 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017EA10 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80192284[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017EAE4(a0, &sp10.vx);
}

void func_8017EAB0(s32 a0) {
    s16 v0;

    v0 = CAST_SIGN(u16, a0, 0x22) + 0xB;
    ((Unkstruct_80126948 *)a0)->unk22.s = v0;
    ((Unkstruct_80126948 *)a0)->unk1A.s = v0;
    func_8017EAE4(a0, &D_80192288);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017EAE4
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


s32 func_8017EC7C(void)
{
    extern s32 D_801C7E30;
    s32 i;
    s32 ptr;

    for (i = 0; i < 6; i++) {
        ptr = (&D_801C7E30)[D_80192478[i]];
        if (*(s16 *)(*(s32 *)(ptr + 0x6C) + 0x76) > 0) {
            return *(s32 *)(ptr + 4);
        }
    }
    return 0;
}


s32 func_8017ECE4(s32 arg0) {
    s32 x;
    s32 y;

    if ((u16) (((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + 0x100) >= 0x301U) {
        return -1;
    }
    if ((u16) (((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + 0xA0) >= 0x141U) {
        return -1;
    }
    x = -(rcos((((s32) ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u << 16) >> 15) - 0xC0) * 0x30) >> 12;
    x -= 0x90;
    y = CAST_SIGN(s16, arg0, 0xE);
    if (y >= 0) {
        x += (y << 6) / 0xA0;
    } else {
        x -= (y * 0x30) / 0xA0;
    }
    if (x >= CAST_SIGN(s16, arg0, 10)) {
        return 0;
    }
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = x;
    return 1;
}


extern void func_800599B8(void *a0, void *a1);

void func_8017EDEC(s32 param_1) {
    s32 pad1;
    volatile s32 pad2;
    u8 t;

    t = (((Unkstruct_801202A0 *)param_1)->unkC2.u + 2) & 0xF;
    ((Unkstruct_801202A0 *)param_1)->unkC2.u = t;
    func_800599B8(D_80192480, D_801C39FC[t]);
    func_800599B8(D_80192480 + 8, D_801C3A00[((Unkstruct_801202A0 *)param_1)->unkC2.u]);
}


extern volatile s32 D_801C7E30;
extern s32 D_801C7E34;
extern volatile s32 D_801C7E4C;
extern s32 D_801C7E50;
extern s32 D_801924A0;
extern s32 D_801A33AC;

void func_8017EE68(int param_1)
{
    int iVar1;
    s32 uVar2;
    s32 *puVar3;
    s32 *puVarX;

    iVar1 = guess_InitActorModel(param_1, &D_801924A0);
    if (iVar1 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 10;
        guess_StartActorSequence(param_1, &D_801A33AC);
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = -1;
        guess_ClearVelocityAndSetGravity(param_1);
        func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x400, 0x400);
        iVar1 = 2;
        puVarX = &D_801C7E30;
        *puVarX = param_1;
        puVar3 = puVarX + 2;
        D_801C7E34 = 0;
        D_801C7E64 = 0;
        do {
            uVar2 = (s32)guess_SpawnActor(0x25e, iVar1 + -2, param_1);
            *puVar3 = uVar2;
            iVar1 = iVar1 + 1;
            puVar3 = puVar3 + 1;
        } while (iVar1 < 7);
        D_801C7E4C = (s32)guess_SpawnActorNoArg(0x2b1, param_1);
        *(s32 *)(D_801C7E4C + 0xe0) = 0x10000000;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 3;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) = *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) & 0x7fffffff;
        D_801C7E50 = (s32)guess_SpawnActorNoArg(0x28c, param_1);
        D_801C7E58 = (s32)guess_SpawnActorNoArg(0x28e, param_1);
        ((Unkstruct_801202A0 *)param_1)->unk76.s = 0x180;
        D_801C7E74 = 0;
        D_801C7E78 = 0;
        D_801C7E28 = 0;
        D_801C7E2C = 0;
    }
    return;
}


/*
 * func_8017EFC8 (101 ins, ov_SC05_010) — cracked pin-light.
 *
 * Two levers, both from local-alloc.c:
 *
 *  1. SPLIT THE SHARED TAIL VARIABLE.  The prior draft used one cross-block
 *     `s16 t` + `goto L` for the shared `sh $vX, 0xFE($s0)` tail.  That makes
 *     `t` a GLOBAL allocno, so local-alloc hands $v0 to the per-block constant
 *     first and `t` is pushed onto $v1 in BOTH arms (the measured
 *     REGALLOC-PERM/$v0>$v1>$v0, closeness 11).  Giving case 2 and case 7 their
 *     own block-local temps and their own store makes both block-local; the
 *     shared tail comes back for free because jump2/cross_jump runs AFTER
 *     regalloc and re-merges the two identical `sh $v0, 0xFE($s0)` tails
 *     (101 ins, and case 7 then allocates exactly like the target).
 *
 *  2. THE $v0 PIN IN CASE 2.  local-alloc.c:1579 `qty_compare` ranks by
 *        pri = floor_log2(refs) * refs * size / (death - birth) * 10000
 *     with birth/death on a 2*insn_number scale, evaluated on the PRE-sched2
 *     (i.e. source) order.  Case 7 ties (temp 2*4/8, const 2/2 -> 10000 each)
 *     and the tie breaks on qty number, so the temp wins $v0.  Case 2 carries
 *     one extra insn (`sw $zero, 0x1C($s0)`) inside the temp's range, so the
 *     temp scores 8000 against the constant's 10000 and LOSES $v0.  The window
 *     is empty in integer insn counts — every legal statement permutation
 *     keeps exactly four insns between the load and the last use (measured: 6
 *     orderings, closeness 46/47 or a wrecked schedule) — so the tie is closed
 *     with a zero-byte block-scope pin instead.  No call is crossed, so the
 *     §74 caller-saved hazard does not apply.
 */
void func_8017EFC8(s32 param_1)
{
    extern u8 *D_801C7E60[];

    u32 idx;
    u8 c;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        (((Unkstruct_801202A0 *)param_1)->unk1C.s)--;
        return;
    }
    if ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) == 0) {
        return;
    }
    idx = D_801C7E74;
    c = D_801924D4[idx];
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    D_801C7E74 = (idx + 1) % 6;
    switch (c) {
    case 0:
        *(u16 *)(D_801C7E60[0] + 0xAE) = 0;
        guess_StartActorSequence(param_1, &D_801A34B4);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        ((Unkstruct_801202A0 *)param_1)->unk84.s = 0x1E;
        break;
    case 1:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
        break;
    case 2: {
        s16 t2;
        t2 = D_801C7E78 + 7;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
        do { ((Unkstruct_801202A0 *)param_1)->unkFE.s = t2; } while (0);
        break;
    }
    case 3:
    case 4:
    case 5:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_801C7E78 * 18 + 0x25;
        guess_StartActorSequence(param_1, &D_801A3844);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
        break;
    case 6:
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
        break;
    case 7: {
        s16 t3;
        D_801C7E70 = 0;
        guess_StartActorSequence(param_1, &D_801A3A2C);
        t3 = D_801C7E78 + 2;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = t3;
        break;
    }
    case 8:
        break;
    }
}


/*
 * func_8017F15C (279 ins, ov_SC05_010) — MATCH.
 *  - §195-H: D_801C7E50 is re-loaded before EVERY store through it, so it is
 *    declared as a one-element array alias (`[0]` grants /s -> cse kills it at
 *    each varying-address store). The TU's file-scope decl is scalar s32, hence
 *    the __asm__ alias (house style, see func_8017FDE0's D_801C7E34_tbl).
 *  - Block-local temps per case (a shared function-scope temp goes global
 *    allocno and lands in $a0 — same lever as func_8017EFC8's comment).
 *  - guess_g_PlayerPosX/62 are u16 in the TU; the -0x100/-0xB0 stores need `addiu`,
 *    not `ori`, so they are read/written through the TU's s16 aliases.
 *  - case 5 is `if (!A && !B) { tail } else { X }` (both tests bnez -> X, tail
 *    falls through); case 4 duplicates the tail and cross-jump merges it.
 */
void func_8017F15C(s32 param_1)
{
    extern s32 D_801C7E50_p[] __asm__("D_801C7E50");
    extern s32 D_801C7E54;
    extern s16 D_80126B5E_s __asm__("guess_g_PlayerPosX"); // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern s16 D_80126B62_s __asm__("guess_g_PlayerPosY"); // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern s32 D_801A33AC;

    if (D_801C7E70 != 0) {
        D_801C7E70--;
    }
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            *(s16 *)(D_801C7E50_p[0] + 0x10A) = 1;
            *(s16 *)(D_801C7E50_p[0] + 0x102) = 0x1E;
            CAST_ALIAS(s16, D_801C7E54, 0x10A) = 1;
            ((Unkstruct_801202A0 *)D_801C7E5C)->unk10A.s = 1;
            guess_StartActorSequence(param_1, &D_801A3AC4);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        }
        break;
    case 1:
        if (*(s16 *)(D_801C7E50_p[0] + 0x10A) >= 2) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80180108.unk100 = 0x3C;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80180108.unk100 == 0) {
            s16 t;
            t = ((Unkstruct_801202A0 *)param_1)->unkFE.s - 1;
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = t;
            if (t != 0) {
                guess_RequestSound(0x89A, 0);
                ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80180108.unk100 = 0x96;
                *(s16 *)(D_801C7E50_p[0] + 0x102) = 0x5A;
                *(s16 *)(D_801C7E50_p[0] + 0x10A) = 1;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
                *(s16 *)(D_801C7E50_p[0] + 0x10A) = 4;
                guess_StartActorSequence(param_1, &D_801A3B2C);
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_80180108.unk100 -= 1;
        }
        if (func_80153BD8(D_801C7E54) != 0 || func_80153BD8(D_801C7E5C) != 0) {
            guess_StartActorSequence(param_1, &D_801A3B74);
            *(s16 *)(D_801C7E50_p[0] + 0x10A) = 5;
            CAST_ALIAS(s16, D_801C7E54, 0x10A) = 0;
            ((Unkstruct_801202A0 *)D_801C7E5C)->unk10A.s = 0;
            CAST_ALIAS(s16, param_1, 0x34) = 4;
            D_801C7E68 = D_80126B5E_s;
            D_801C7E6A = D_80126B62_s;
            CAST_ALIAS(s32, param_1, 0x1C) = 0x100;
            CAST_ALIAS(s16, param_1, 0xFC) = 0;
            guess_RequestSound(0x89A, 0);
        }
        break;
    case 3: {
        s32 v;
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            guess_StartActorSequence(param_1, &D_801A33AC);
        }
        v = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = v;
        if (v == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            *(s16 *)(D_801C7E50_p[0] + 0x10A) = 0;
            CAST_ALIAS(s16, D_801C7E54, 0x10A) = 0;
            ((Unkstruct_801202A0 *)D_801C7E5C)->unk10A.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
        }
        break;
    }
    case 4:
        if (func_80153BD8(D_801C7E54) != 0 || func_80153BD8(D_801C7E5C) != 0) {
            s16 t;
            s32 v;
            t = ((Unkstruct_801202A0 *)param_1)->unkFC.s + 1;
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = t;
            v = ((Unkstruct_801202A0 *)param_1)->unk1C.s - (t >> 3);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = v;
            if (v <= 0) {
                D_80126B5E_s = -0x100;
                D_80126B62_s = -0xB0;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 5;
                guess_RequestSound(0xAD4, 0);
            }
            D_80126B5E_s = (((D_801C7E68 + 0x100) * ((Unkstruct_801202A0 *)param_1)->unk1C.s) >> 8) - 0x100;
            D_80126B62_s = (((D_801C7E6A + 0xC0) * CAST_ALIAS(s32, param_1, 0x1C)) >> 8) - 0xC0;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
            *(s16 *)(D_801C7E50_p[0] + 0x10A) = 4;
            guess_StartActorSequence(param_1, &D_801A3B2C);
            func_80153BF0(param_1);
        }
        break;
    case 5:
        D_80126B6C = 0;
        if (CAST_ALIAS(s16, param_1, 0x98) == 0) {
            guess_StartActorSequence(param_1, &D_801A3BB4);
        }
        if (func_80153BD8(D_801C7E54) == 0 && func_80153BD8(D_801C7E5C) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
            *(s16 *)(D_801C7E50_p[0] + 0x10A) = 4;
            guess_StartActorSequence(param_1, &D_801A3B2C);
            func_80153BF0(param_1);
        } else {
            s32 v = (s32)guess_SpawnActorNoArg(0x2D7, param_1);
            if (v != 0) {
                *(s16 *)(v + 6) = -0x100;
                *(s16 *)(v + 0xA) = -0x180;
            }
        }
        break;
    }
}


void func_8017F5B8(s32 param_1)
{
    extern void func_800599B8(void *a0, void *a1);
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern u8 D_80192480_b[] __asm__("D_80192480");
    extern u8 D_80192488_b[] __asm__("D_80192488");
    extern s32 D_801A33AC;
    extern u8 *D_801C7E60[];
    extern s32 D_801C7E64_b __asm__("D_801C7E64");

    u16 sv0[4];
    u16 sv1[4];
    s32 q;
    Unkstruct_801202A0 *r;
    s32 bx;
    s32 z;
    s32 t2;
    s32 by;
    s16 c;
    u8 t;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        c = CAST_SIGN(u16, param_1, 0x84) - 1;
        ((Unkstruct_801202A0 *)param_1)->unk84.s = c;
        if (c == 0) {
            guess_RequestSound(0x89B, 0);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            guess_StartActorSequence(param_1, &D_801A35FC);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
            D_801C7E64 = (s32)guess_SpawnActorNoArg(0x2EC, param_1);
            if (D_801C7E64 != 0) {
                *(s16 *)(D_801C7E64_b + 6) = sv0[0] + 0x10;
            }
            guess_RequestSound(0x89C, 0);
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) {
            guess_StartActorSequence(param_1, &D_801A3C44);
            t2 = D_801C7E78;
            CAST_ALIAS(s16, param_1, 0x34) = 2;
            ((Unkstruct_801202A0 *)param_1)->unkC2.u = 0;
            CAST_ALIAS(s32, param_1, 0x1C) = 3 - t2;
            if (D_801C7E64 != 0) {
                guess_FreeActor((void *)D_801C7E64);
            }
        } else {
            q = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s;
            q += 0x24;
            bx = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + *(u16 *)(q + 0x0);
            z = guess_g_PlayerPosZ;
            sv0[0] = bx + 0x20;
            by = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + *(u16 *)(q + 0x2);
            sv1[0] = bx + 0x10;
            sv1[2] = z;
            sv0[2] = z;
            sv0[1] = by;
            sv1[1] = by;
            if (D_801C7E64 != 0) {
                *(s16 *)(D_801C7E64_b + 6) = bx + 0x30;
            }
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
            if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 1) == 0) {
                r = guess_SpawnActorNoArg(0x2EB, param_1);
                if (r != 0) {
                    r->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + *(u16 *)(q + 0x0);
                    r->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + *(u16 *)(q + 0x2);
                    r->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + *(u16 *)(q + 0x4);
                    ((Unkstruct_8001C9D0 *)r->unk20.val)->head.unk10.w.unk10.u = *(u16 *)(q + 0x6);
                    ((Unkstruct_8001C9D0 *)r->unk20.val)->head.unk10.w.unk12.u = *(u16 *)(q + 0x8);
                    *(s16 *)(r->unk20.p + 0x14) = *(u16 *)(q + 0xA);
                }
            }
            if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)sv0, (s32)sv1) != 0) {
                guess_SetPlayerHit(1, 0x4004, 0x400, 0x30, (s32)sv1, (s32)&guess_g_BoxHitNormalX);
            }
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            guess_StartActorSequence(param_1, &D_801A3E2C);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
        }
        break;
    case 3:
        t = (((Unkstruct_801202A0 *)param_1)->unkC2.u + 2) & 0xF;
        ((Unkstruct_801202A0 *)param_1)->unkC2.u = t;
        func_800599B8(D_80192480, D_801C39FC[t]);
        func_800599B8(D_80192488, D_801C39FC[((Unkstruct_801202A0 *)param_1)->unkC2.u + 1]);
        if (((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) {
            if (--((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
                guess_StartActorSequence(param_1, &D_801A3D94);
                ((Unkstruct_801202A0 *)param_1)->unkC2.u = 0;
                func_800599B8(D_80192480_b, D_801C39FC[((Unkstruct_801202A0 *)param_1)->unkC2.u]);
                func_800599B8(D_80192488_b, D_801C39FC[((Unkstruct_801202A0 *)param_1)->unkC2.u + 1]);
            }
        }
        break;
    case 4:
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            guess_StartActorSequence(param_1, &D_801A33AC);
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
            *(s16 *)(D_801C7E60[0] + 0xAE) = -1;
        }
        break;
    }
}


#include "common.h"

extern s32 D_801A33AC;
extern s32 D_801C7E4C;

void func_8017F9B4(s32 param_1)
{
    s32 cnt;
    s32 i;
    Unkstruct_801202A0 *ent;
    s32 tblptr;
    s32 r;

    cnt = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    if (cnt == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_StartActorSequence(param_1, &D_801A33AC);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
    } else {
        /* sched.md S2: `next` must be a FRESH SINGLE-SET local. Reusing `cnt`
         * (2 SETs) kills birthing_insn_p's boost, the addiu stays at bb-top and
         * dbr steals IT into the bnez slot instead of the magic-constant lui. */
        s32 next = cnt - 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = next;
        if (next % 19 == 0) {
            guess_SpawnActorNoArg(0x29E, param_1);
            tblptr = *(s32 *)(D_801C7E4C + 0x20);
            *(s16 *)(tblptr + 0x1A) = 0xC00;
            for (i = 0; i < 8; i++) {
                ent = guess_SpawnActor(0x29E, 2, param_1);
                if (ent != 0) {
                    s32 fld;
                    ent->unk4.i.hi.u = ent->unk4.i.hi.u + 0x25B;
                    r = rand();
                    fld = ent->unk8.i.hi.u;
                    ent->unk14.i.hi.s = -0x10;
                    ent->unk8.i.hi.u = fld + -0x70 + (r & 0x1F);
                    r = rand();
                    ent->unk10.i.hi.u = (r & 7) - 4;
                    r = rand();
                    ent->unk18.i.hi.u = -4 - (r & 7);
                }
            }
        }
    }
}


void func_8017FAF4(s32 param_1)
{
    extern s32 D_801C7E4C;
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern s32 D_801A33AC;
    extern u8 *D_801C7E60[];
    /* Second-copy aliases of the same two symbols.  cse.c hashes a SYMBOL_REF by the
     * interned-string POINTER, so a second decl with the same __asm__ name is a distinct
     * rtx: the two halves of case 2 no longer unify, each address stays used exactly once,
     * local-alloc's update_equiv_regs substitutes the constant back, and gcc emits `la $a0,…`
     * at all four call sites (nop delay slot) instead of hoisting them into $s3/$s4. */
    extern u8 D_80192480_b[] __asm__("D_80192480");
    extern u8 D_80192488_b[] __asm__("D_80192488");
    extern void func_800599B8(void *a0, void *a1);

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            u16 *ptr;
            s32 i;

            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
            guess_StartActorSequence(param_1, &D_801A3D5C);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
            ptr = (u16 *)guess_g_ObjectTable;
            for (i = 0; i < 0x60; i++) {
                if (ptr[0] == 0x2B5) {
                    ptr[0x1A] = 1;
                }
                ptr += 0x86;
            }
            *(s32 *)(D_801C7E4C + 0xE0) = 0x78;
        }
        break;
    case 1:
        if (func_8014CB8C() == 0) {
            s32 *p = &D_80126B60;

            if (*p < 0) {
                if (func_80172658(p - 2) != 0 || func_801726A0(p - 2) != 0) {
                    guess_g_PlayerPosX = guess_g_PlayerPosX + 4;
                } else {
                    guess_g_PlayerPosX = guess_g_PlayerPosX + 0x18;
                }
            }
        }
        if (--((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            guess_StartActorSequence(param_1, &D_801A3E2C);
            ((Unkstruct_801202A0 *)param_1)->unkC2.u = 0;
            guess_RequestSound(4, 0x89F);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 7 - D_801C7E78 * 2;
        }
        break;
    case 2: {
        u8 t;

        t = (((Unkstruct_801202A0 *)param_1)->unkC2.u + 2) & 0xF;
        ((Unkstruct_801202A0 *)param_1)->unkC2.u = t;
        func_800599B8(D_80192480, D_801C39FC[t]);
        func_800599B8(D_80192488, D_801C39FC[((Unkstruct_801202A0 *)param_1)->unkC2.u + 1]);
        if (((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) {
            if (--((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
                guess_StartActorSequence(param_1, &D_801A3D94);
                ((Unkstruct_801202A0 *)param_1)->unkC2.u = 0;
                func_800599B8(D_80192480_b, D_801C39FC[((Unkstruct_801202A0 *)param_1)->unkC2.u]);
                func_800599B8(D_80192488_b, D_801C39FC[((Unkstruct_801202A0 *)param_1)->unkC2.u + 1]);
            }
        }
        break;
    }
    case 3:
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            guess_StartActorSequence(param_1, &D_801A33AC);
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
            *(s16 *)(D_801C7E60[0] + 0xAE) = -1;
            CAST_SIGN(u16, param_1, 0x70) &= 0xFFFE;
        }
        break;
    }
}


void func_8017FDE0(s32 param_1)
{
    extern u8 *D_801C7E60[];
    extern s32 D_801C7E34_tbl[] __asm__("D_801C7E34");

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (10000 - D_80192470[D_801C7E78] < *(s16 *)(D_801C7E60[0] + 0x76))
            goto L_state4;
        *(s16 *)(D_801C7E60[0] + 0x76) = 10000;
        *(s16 *)(D_801C7E60[0] + 0xAE) = -1;
        guess_StartActorSequence(param_1, &D_801A36FC);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        break;
    L_state4:
        guess_StartActorSequence(param_1, &D_801A36FC);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_801C7E78 * 16 + 0x19;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
        *(s16 *)(D_801C7E60[0] + 0xAE) = -1;
        break;

    case 1: {
        s32 *pp = D_801C7E34_tbl;
        if (*pp == 0) {
            *pp = (s32)guess_SpawnActorNoArg(0x2DB, param_1);
            *(u16 *)(D_801C7E34_tbl[0] + 6) += 0x270;
            *(u16 *)(D_801C7E34_tbl[0] + 10) -= 0xA0;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        break;
    }

    case 2:
        break;

    case 3:
        guess_StartActorSequence(param_1, &D_801A3C44);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
        guess_RequestSound(0x89F, 0);
        CAST_SIGN(u16, param_1, 0x70) |= 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        *(s16 *)(D_801C7E60[0] + 0xAE) = 0;
        break;
    }
}


void func_8017FFA8(s32 param_1)
{
    extern s32 D_801C7E30;
    extern s32 D_801C7E4C;
    extern s32 D_801C7E60;
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

    s32 found;
    s32 i;
    s32 *tbl;
    s16 *b62;
    s32 q;
    s32 sub;
    s32 a;
    u16 b;
    u16 lookup;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        found = 0;
        i = 0;
        tbl = (s32 *)&D_801C7E30;
        b62 = (s16 *)&guess_g_PlayerPosY;
        for (; i < 6; i++) {
            q = tbl[D_80192478[i]];
            sub = *(s32 *)(q + 0x6C);
            if (*(u8 *)(sub + 0x74) != 0) {
                a = *(s16 *)(sub + 0x70);
                b = *(u16 *)(sub + 0xA);
                lookup = *(u16 *)((u8 *)&D_801922B8 + (a << 4));
                found = 1;
                CAST_MISALIGNED(s32, (u8 *)b62, 0xA) = 0;
                *b62 = b + lookup;
            }
        }
        if (!found) {
            break;
        }
        func_80178B18(param_1, (s32)&D_8019231C);
        func_801746DC();
        goto tail_inc;
    case 4:
        D_801C7E60 = (s32)guess_SpawnActorNoArg(0x27C, param_1);
        /* fallthrough */
    case 2:
    tail_inc:
        ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        break;
    case 1:
    case 3:
    case 5:
        break;
    }
    if (((s32 (*)(s32))func_80178970)(param_1)) {
        ((void (*)(s32))func_80178D18)(param_1);
        CAST_ALIAS(u16, param_1, 2) = 1;
        CAST_ALIAS(u16, param_1, 0x34) = 0;
        CAST_ALIAS(s32, param_1, 0x1C) = 0x1E;
        *(s32 *)(D_801C7E4C + 0xE0) = 0;
    }
}



extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

void func_80180108(s32 arg0)
{
    s16 *b5e = (s16 *)&guess_g_PlayerPosX;
    s16 vecA[3];
    s16 vecB[3];

    if (*b5e < -0x120) {
        *b5e = -0x120;
        vecA[0] = -0x130;
        vecB[0] = -0x110;
        vecA[1] = vecB[1] = guess_g_PlayerPosY - 0x40;
        vecA[2] = vecB[2] = guess_g_PlayerPosZ;
        if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)vecA, (s32)vecB) != 0) {
            guess_SetPlayerHit(1, 0x8004, 0xC00, 10, (s32)vecB, (s32)&guess_g_BoxHitNormalX);
        }
    }
    if (D_801C7E28 != 0) {
        D_801C7E28 = D_801C7E28 - 1;
    }
    D_801924E4[*(u16 *)(arg0 + 2)]((struct Entry_8016E95C *)arg0);
}

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s32 D_801C7E30;

void func_80180214(s32 arg0) {
    s32 t; /* pinned to $v1 */
    u16 state = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    s16 cnt;
    s16 vec[3];

    switch (state) {
    case 0:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s += 0x80;
        t = rsin(((Unkstruct_801202A0 *)arg0)->unk1C.s) >> 4;
        t += 0x1000;
        ((Unkstruct_8001C9D0 *)*(void **)(arg0 + 0x20))->head.unk18.w.unk1A.u = (s16)t;
        M2C_FIELD(CAST_SIGN(void *, arg0, 0x20), s16 *, 0x1C) = (s16)t;
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s >= 0x800) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s &= 0x7FF;
            cnt = M2C_FIELD(arg0, u16 *, 0xFC) - 1;
            ((Unkstruct_801202A0 *)arg0)->unkFC.s = cnt;
            if (cnt == 0) {
                ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
                guess_RequestSound(0x905, 0);
                if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x6C))->unk74 != 0) {
                    guess_RequestSound(0x904, 0);
                    vec[0] = guess_g_PlayerPosX;
                    vec[1] = guess_g_PlayerPosY;
                    vec[2] = guess_g_PlayerPosZ;
                    guess_SetPlayerHit(1, 0x1E, 0x400, 0x20, (s32)vec, (s32)&guess_g_BoxHitNormalX);
                    ((Unkstruct_801202A0 *)arg0)->unkFC.s = guess_g_PlayerPosY;
                }
            } else {
                guess_RequestSound(0x903, 0);
            }
        }
        break;

    case 1:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s += 0x80;
        t = rsin(((Unkstruct_801202A0 *)arg0)->unk1C.s) >> 1;
        t += 0x1000;
        ((Unkstruct_8001C9D0 *)*(void **)(arg0 + 0x20))->head.unk18.w.unk1A.u = (s16)t;
        M2C_FIELD(CAST_SIGN(void *, arg0, 0x20), s16 *, 0x1C) = (s16)t;
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s >= 0x800) {
            ((Unkstruct_8001C9D0 *)*(void **)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
            M2C_FIELD(CAST_SIGN(void *, arg0, 0x20), s16 *, 0x1C) = 0x1000;
            if (((Unkstruct_801202A0 *)arg0)->unkFC.s != 0) {
                M2C_FIELD(arg0, u16 *, 0x34) += 1;
                M2C_FIELD(D_801C7E30, s32 *, 0x1C) += 0x28;
            } else {
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
            }
        }
        break;

    case 2:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s += 0x80;
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s >= 0x1C00) {
            guess_SpawnActor(0x274, (s16)(M2C_FIELD(arg0, u16 *, 0x70) | 0x10), arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        }
        break;
    }
}

extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

void func_80180450(s32 arg0) {
    s32 t; /* pinned to $v1 */
    u16 state = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    s16 cnt;
    struct { s32 d0, d1; } dead; /* reserved-at-expand slot -> frame 0x20 */

    switch (state) {
    case 0:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s += 0x80;
        t = rsin(((Unkstruct_801202A0 *)arg0)->unk1C.s) >> 5;
        t += 0x1000;
        ((RenderHead *)*(void **)(arg0 + 0x20))->unk18.w.unk1A.s = (s16)t;
        ((RenderHead *)*(void **)(arg0 + 0x20))->unk18.w.unk1C.s = (s16)t;
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s >= 0x800) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s &= 0x7FF;
            cnt = ((Unkstruct_801202A0 *)arg0)->unkFC.u - 1;
            ((Unkstruct_801202A0 *)arg0)->unkFC.u = cnt;
            if (cnt == 0) {
                ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
                if (*(u8 *)((s32)((Unkstruct_801202A0 *)arg0)->unk6C + 0x74) != 0) {
                    guess_RequestSound(0x904, 0);
                    ((Unkstruct_801202A0 *)arg0)->unkFC.u = guess_g_PlayerPosY;
                }
            }
        }
        break;

    case 1:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s += 0x80;
        t = rsin(((Unkstruct_801202A0 *)arg0)->unk1C.s) >> 2;
        t += 0x1000;
        ((RenderHead *)*(void **)(arg0 + 0x20))->unk18.w.unk1A.s = (s16)t;
        ((RenderHead *)*(void **)(arg0 + 0x20))->unk18.w.unk1C.s = (s16)t;
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s >= 0x800) {
            ((RenderHead *)*(void **)(arg0 + 0x20))->unk18.w.unk1A.s = 0x1000;
            ((RenderHead *)*(void **)(arg0 + 0x20))->unk18.w.unk1C.s = 0x1000;
            ((Unkstruct_801202A0 *)arg0)->unk2.u = 1;
        }
        if (M2C_FIELD(arg0, s16 *, 0xFC) != 0 && ((Unkstruct_801202A0 *)arg0)->unk1C.s < 0x401) {
            guess_g_PlayerPosY = ((Unkstruct_801202A0 *)arg0)->unkFC.u - (rsin(((Unkstruct_801202A0 *)arg0)->unk1C.s) >> 5);
        }
        break;
    }
}

void func_801805D0(void *a0) {
    D_80192568[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018060C(s32 param_1)
{
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_010_8018060C.unkE0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_010_8018060C.unkE0 -= 1;
    } else {
        if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val < 0x20) && (guess_SpawnActorNoArg(0x2B5, param_1) != 0)) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val += 1;
        }
    }
    D_801925B0[CAST_SIGN(u16, param_1, 2)](param_1);
}

void func_801806A0(Unkstruct_801202A0 *work, s32 arg1)
{
    s32 i;

    if (work->unk76.s > 0) {
        for (i = 0; i < 5; i++) {
            if (work->unk76.s >= D_801926D4[i]) {
                if (work->unkFC.s == i) {
                    return;
                }
                MoveImage(D_801925C4 + i * 0x10, work->unk70.s * 0x10 + 0x2B0, 0x100);
                MoveImage(D_801925C4 + i * 0x10 + 8, 0x160, work->unk70.s + 0x147);
                work->unkFC.s = i;
                return;
            }
        }
        return;
    }
    if (arg1 != 0) {
        if (work->unk76.s == 0) {
            work->unk76.s = 300;
            MoveImage(D_801925C4, work->unk70.s * 0x10 + 0x2B0, 0x100);
            MoveImage(D_801925C4 + 8, 0x160, work->unk70.s + 0x147);
            work->unkFC.s = 0;
            return;
        }
        if (work->unk76.s >= -4) {
            MoveImage(&D_801926D4[work->unk76.s * 8], work->unk70.s * 0x10 + 0x2B0, 0x100);
            MoveImage(&D_801926D4[work->unk76.s * 8 + 4], 0x160, work->unk70.s + 0x147);
            return;
        }
    }
    MoveImage(&D_80192614[(work->unk76.s & 7) * 8], work->unk70.s * 0x10 + 0x2B0, 0x100);
    MoveImage(&D_80192614[(work->unk76.s & 7) * 8 + 4], 0x160, work->unk70.s + 0x147);
}

extern s16 D_801922B0[];
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 D_801C7E30;
extern void func_801806A0(Unkstruct_801202A0 *work, s32 arg1);

void func_80180854(s32 arg0)
{
    s16 *b5e = (s16 *)&guess_g_PlayerPosX;
    s16 *b62 = (s16 *)&guess_g_PlayerPosY;
    s16 *p;
    s32 val;
    s16 x;
    s16 y;
    s16 t;
    s16 vecA[3];
    s16 vecB[3];

    D_80192724[((Unkstruct_801202A0 *)arg0)->unk2.u]();
    if (((Unkstruct_801202A0 *)arg0)->unk0 != 0) {
        if (D_80126CC8 == (void *)arg0) {
            CAST_ALIAS(s16, arg0, 6) = ((Unkstruct_801202A0 *)arg0)->unk88.u;
            CAST_ALIAS(s16, arg0, 0xE) = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
            guess_g_PlayerPosY = guess_g_PlayerPosY - 0x40;
        }
        p = &D_801922B0[((Unkstruct_801202A0 *)arg0)->unk70.s * 8];
        val = (s32)*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk64->unk20.val + 0x1A) * (s32)p[4];
        if (val < 0) {
            val += 0xFFF;
        }
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s = (s16)(((Unkstruct_801202A0 *)arg0)->unk8A.u + (val >> 12) - p[4]);
        func_8012DFD4((u8 *)arg0);
        if (((Unkstruct_801202A0 *)D_801C7E30)->unk2.u < 0xA) {
            x = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s;
            if (x + p[2] <= *b5e && *b5e <= x + p[3]) {
                y = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s;
                if (y + p[4] < *b62) {
                    guess_g_PlayerPosY = y + p[4];
                    D_80126B6C = 0;
                }
            }
        }
        t = ((Unkstruct_801202A0 *)arg0)->unk76.s;
        if (t < 0x12C) {
            ((Unkstruct_801202A0 *)arg0)->unk76.s = t + 1;
        }
        if (((Unkstruct_801202A0 *)arg0)->unk74 != 0 && ((Unkstruct_801202A0 *)arg0)->unk76.s < 0) {
            vecA[0] = vecB[0] = guess_g_PlayerPosX;
            vecA[1] = guess_g_PlayerPosY + 0x10;
            vecB[1] = guess_g_PlayerPosY - 0x10;
            vecA[2] = vecB[2] = guess_g_PlayerPosZ;
            if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)vecA, (s32)vecB) != 0) {
                guess_SetPlayerHit(1, 0x4004, 0x400, 0x14, (s32)vecB, (s32)&guess_g_BoxHitNormalX);
            }
        }
        func_801806A0((void *)arg0, 1);
    }
}

void func_80180AA0(short *param_1) {
    s32 pad[4];
    s32 val;
    D_80192770[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        u8 *arg = (u8 *)param_1;
        __asm__("" ::: "$4");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-birth-boost
        val = (s32)*(s16 *)(((Unkstruct_801202A0 *)arg)->unk64->unk20.val + 0x1A) * (s32)D_80192734;
        if (val < 0) {
            val += 0xFFF;
        }
        ((Unkstruct_801202A0 *)arg)->unk8.i.hi.s = (s16)(((Unkstruct_801202A0 *)arg)->unk8A.u + (val >> 12) - D_80192734);
        func_8012DFD4(arg);
    }
}


#include "common.h"

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s16 D_80126B5E_s __asm__("guess_g_PlayerPosX"); // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s16 D_80126B62_s __asm__("guess_g_PlayerPosY"); // Names ledger: config/names.tsv guess_g_PlayerPosY

void func_80180B44(s32 arg0)
{
    s16 vecA[3];
    s16 vecB[3];
    s32 i;
    Unkstruct_801202A0 *p;
    s32 r;

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s != 0x800) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s += 0x100;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = 0x900 - (rcos(((Unkstruct_801202A0 *)arg0)->unkFC.s) >> 1);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x900 - (rcos(((Unkstruct_801202A0 *)arg0)->unkFC.s) >> 1);
        *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x900 - (rcos(((Unkstruct_801202A0 *)arg0)->unkFC.s) >> 1);
        if (((Unkstruct_801202A0 *)arg0)->unkFC.s == 0x400) {
            guess_RequestSound(0x80B, 0);
            for (i = 0; i < 0x10; i++) {
                p = guess_SpawnActorNoArg(0x2ED, arg0);
                if (p != 0) {
                    r = (rand() & 0x7F) - 0x40;
                    p->unk10.val = r << 12;
                    p->unk4.i.hi.u += r;
                    r = (rand() & 0x7F) - 0x40;
                    p->unk18.val = r << 12;
                    p->unkC.i.hi.u += r;
                    p->unk8.i.hi.u -= 0x80;
                    p->unk14.i.hi.s = -0x18 - (rand() & 7);
                }
            }
        }
    } else if (((Unkstruct_801202A0 *)arg0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.s -= 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s += 0x100;
        guess_RequestSound(0x80C, 0);
    }

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s >= 0x1000) {
        guess_FreeActor((void *)arg0);
        return;
    }
    if ((CAST_SIGN(u16, arg0, 0x70) & 0xF0) != 0) {
        if (((Unkstruct_801202A0 *)arg0)->unkFC.s == 0x7F0) {
            guess_RequestSound(0xC8E, 0);
        }
        return;
    }
    r = D_80126B5E_s - CAST_SIGN(s16, arg0, 6);
    if (r > -0x60 && r < 0x60) {
        r = CAST_SIGN(s16, arg0, 0xA) - ((*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1A) * 11) >> 8);
        if (r < D_80126B62_s) {
            vecA[0] = vecB[0] = D_80126B5E_s;
            vecA[1] = D_80126B62_s + 0x10;
            vecB[1] = D_80126B62_s - 0x10;
            vecA[2] = vecB[2] = guess_g_PlayerPosZ;
            if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)vecA, (s32)vecB) != 0) {
                guess_SetPlayerHit(1, 0x4004, 0x400, 0x20, (s32)vecB, (s32)&guess_g_BoxHitNormalX);
            }
        }
    }
}

void func_80180DEC(void *a0) {
    D_801927B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180E28(s32 param_1)
{
    s32 iVar1;

    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) -= 0x80;
    CAST_SIGN(u16, param_1, 0x100) += 0x40;
    CAST_WIDTH(s32, param_1, 4) -= CAST_WIDTH(s32, param_1, 0x10);
    iVar1 = rsin(((Unkstruct_801202A0 *)param_1)->extD.kSC05_010_801813F4.unk100);
    CAST_WIDTH(s32, param_1, 8) = iVar1 * ((Unkstruct_801202A0 *)param_1)->unkFE.s * -0x10 - 0x700000;
    iVar1 = func_8017ECE4(param_1);
    if (iVar1 >= 1) {
        s32 child = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        s32 e28 = D_801C7E28;
        s16 val1E = 0x1E;

        CAST_WIDTH(u16, child, 0x14) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = val1E;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x400;
        if (e28 != 0) {
            D_801C7E2C = D_801C7E2C + 1;
            if (D_801C7E2C >= 9) {
                D_801C7E2C = 8;
            }
            D_801C7E28 = val1E;
            guess_RequestSound(D_8019244C[D_801C7E2C][0], 0);
        } else {
            D_801C7E28 = val1E;
            D_801C7E2C = 0;
            guess_RequestSound(0x896, 0);
        }
    } else {
        func_8012D624(param_1, 0x20, 0xC);
    }
    func_8012B370(param_1);
}
