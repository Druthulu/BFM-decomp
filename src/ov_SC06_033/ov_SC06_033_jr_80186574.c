#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_033.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);
extern u16 guess_g_PlayerPosX[]; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8002A790(int);
extern s32 func_800132BC(void *a0, void *a1);

/* ov_SC06_018 :: func_80186574  — actor state machine, jump-table switch on the
 * u16 state word at +0x34.  Jump table = jtbl_801D3AF0 (6 entries, 0..5), which
 * is DEFINED in asm/ov_SC06_018/data/tail18.data.s — this .s carries no data of
 * its own (§160c), so plain `extern`s are correct here.
 *
 * Family exemplar: reach x6.  Keys (all byte-forced, do NOT "clean up"):
 *
 * (1) §161a — the table is indexed from ZERO (`lhu 0x34 ; sltiu <6 ; sll 2`, no
 *     `addiu -1`) and jtbl entry[0] = 0x80187B3C is a REAL body, so `case 0:`
 *     carries the first arm.  No empty `case 0: break;` construction is needed
 *     (that idiom is only for tables whose entry[0] is the epilogue).
 *
 * (2) `s32 pad[1];` is LOAD-BEARING.  The target frame is 0x20 (args 0x10 +
 *     ra/s0 at 0x18/0x1C) but nothing else ever touches $sp — i.e. the original
 *     had one more local that optimisation left unreferenced.  Without it the
 *     frame compiles to 0x18 and the 6 prologue/epilogue immediates are wrong.
 *     Size matters: 4 bytes -> 0x20 (right), 8 bytes -> 0x28 (wrong).
 *     Same idiom as func_80187DD0 in this TU (`s32 pad[2];`).
 *
 * (3) Case 0's 0x102 write must be TWO separate stores in an if/else, not
 *     `uVar = 0x400; if (...) uVar = 0xC00; store;`.  With a live temp gcc keeps
 *     the value in $a0 and reuses it for the later `+0x400`; the target instead
 *     re-LOADS `lhu 0x102($s0)`.  Two stores kill the temp, the cross-jumper
 *     re-merges the single `sh`, and the reload comes back (cf. §160d).
 *
 * (4) Case 0's `iVar >= 4` test is written the "wrong" way round on purpose:
 *     the >= 4 arm is the fall-through in the target, the div arm is the branch
 *     target.  Writing `if (iVar < 4) {div} else {...}` swaps the two blocks.
 *
 * (5) Case 1 re-reads `*(s16 *)(param_1 + 0x70)` at BOTH tests instead of using
 *     one local.  A local gives `andi $v0,$v1,0x8000` (dir kept in $v1, 184
 *     ins); the two reads make cse copy the loaded value out first —
 *     `addu $v0,$v1,$zero ; andi $v1,$v1,0x8000` — which is the 185th
 *     instruction and also lets the delay-slot filler steal `andi $v1,$v0,0xF`.
 *
 * (6) func_8012CC40 is fleet-canonical `void`; its $v0 is used here, so it is
 *     called through a cast (§17a-1) rather than being re-declared.
 */

void func_80186574(s32 param_1)
{
    s32 iVar;
    s32 t;
    u16 st;
    u16 uVar1;
    s32 pad[1];   /* see key (2): forces the 0x20 frame — never referenced */

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0xFE);
        if ((((s32 (*)(s32, s32))func_8012CC40)(
                 param_1,
                 ((CAST_SIGN(u16, param_1, 0x70) & 0xF) * 8) + (s32)&D_801AFC24) &
             0x2000) == 0) {
            return;
        }
        iVar = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar;
        if (iVar >= 4) {
            if ((((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u & 0xFFFU) > 0x800U) {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_801863AC.unk102 = 0xC00;
            } else {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_801863AC.unk102 = 0x400;
            }
            t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
            if (t < 4 && t != 0) {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_801863AC.unk102 = CAST_SIGN(u16, param_1, 0x102) + 0x400;
            }
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk14.val = -(0x80000 / iVar);
            guess_SpawnActorType1C(param_1, 1);
        }
        return;
    case 1:
        iVar = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10),
                             (s32)((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_801863AC.unk102, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + iVar;
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        st = ((Unkstruct_801202A0 *)param_1)->unk34.u;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = st + 1;
        if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = st + 2;
        } else if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0xF) == 4) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
        }
        return;
    case 2:
        func_8012E8C4((u8 *)param_1);
        if (guess_TickWaitTimer(param_1) == 1) {
            guess_FreeActor((void *)param_1);
        }
        return;
    case 3:
        if (((Unkstruct_801202A0 *)param_1)->unk64->unk36.s != ((Unkstruct_801202A0 *)param_1)->unk10A.s &&
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_801863AC.unkE0 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            uVar1 = 2;
            if ((CAST_SIGN(u16, param_1, 0x70) & 0xF) == 4) {
                uVar1 = 4;
            }
            ((Unkstruct_801202A0 *)param_1)->unk34.u = uVar1;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_801863AC.unkE0 = 1;
        }
        return;
    case 4:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            guess_HideObjectModel((u8 *)param_1);
            func_80187A88(param_1, 1);
        }
        return;
    case 5:
        if (func_80187ED4(param_1, 0x60, 0xA0) == 1) {
            guess_FreeActor((void *)param_1);
        }
        return;
    }
}

/* §48-C2: lwl/lwr/swl/swr block copy == a plain struct assign of a 2-byte-aligned struct */

void func_80186858(s32 param_1)
{
    s32 t1 = ((Unkstruct_801202A0 *)param_1)->unk64;
    s32 pad[2];

    if (*(s16 *)(t1 + 0x36) != ((Unkstruct_801202A0 *)param_1)->unk10A.s) {
        guess_FreeActor((void *)param_1);
        return;
    }
    {
        if ((*(u32 *)(t1 + 0xE0) & 4) != 0) {
            guess_HideObjectModel((u8 *)param_1);
            return;
        }
        {
            s32 a2 = *(s32 *)(*(s32 *)(t1 + 0x20) + 0x20);
            s32 a3 = param_1 + 0xFC;

            if (a2 != 0) {
                if ((a2 & 0x1000000) != 0) {
                    s32 a1 = a2 & 0xFEFFFFFF;
                    u32 v0;
                    u32 a0;
                    u32 v1;

                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk102 = *(u16 *)(a1 + 0x66);

                    v0 = *(u32 *)(a1 + 0x60);
                    a0 = *(u8 *)(a1 + 0x61) | ((v0 & 0xF) << 8);
                    v1 = (((s32)v0 >> 16) & 0xFF) | ((v0 & 0xF0) << 4);
                    do {  // !FAKE: do-while — flow counts the stores' refs at loop depth 2 (flow.c mark_used_regs, reg_n_refs += loop_depth), which lifts a0's quantity over a1's in qty_compare_1 (local-alloc.c:1598); its LOOP notes also keep sched1 from moving the 0x104 store above v1's or (sched.c:2053-2074), so w's quantity ties the (w & 0xF) one at 13333 and wins on qty number (P36 S104 e5 minimum-lever)
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk104 = a0;
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk106 = v1;
                    } while (0);

                    ((Unkstruct_801202A0 *)param_1)->unkFC.s = (s8)*(u8 *)(a1 + 0x63);
                    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (s8)*(u8 *)(a1 + 0x64);
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk100.s = (s8)*(u8 *)(a1 + 0x65);
                } else {
                    CAST_WIDTH(UAlign12_80186858, param_1, 0xFC) = *(UAlign12_80186858 *)(a2 + 0x90);
                }
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = a3;
            }

            if ((*(u32 *)(t1 + 0xE0) & 0x80) != 0) {
                if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
                    s16 sVar2 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 + 0x40;
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = sVar2;
                    if (sVar2 > 0x200) {
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = 0x200;
                        ((Unkstruct_801202A0 *)param_1)->unk34.u = CAST_SIGN(s16, param_1, 0x34) + 1;
                    }
                } else {
                    u16 uVar3 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 - 0x80;
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = uVar3;
                    if ((s16)uVar3 < 0) {
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = 0;
                        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                        *(u32 *)(t1 + 0xE0) = *(u32 *)(t1 + 0xE0) & ~0x80;
                    }
                }
            }

            *(u16 *)(a3 + 6) = *(u16 *)(a3 + 6) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108;

            CAST_WIDTH(u32, param_1, 4) = *(u32 *)(t1 + 4);
            CAST_WIDTH(u32, param_1, 8) = *(u32 *)(t1 + 8);
            CAST_WIDTH(u32, param_1, 0xC) = *(u32 *)(t1 + 0xC);

            { Unkstruct_801202A0 *d = (Unkstruct_801202A0 *)param_1, *s = (Unkstruct_801202A0 *)t1; d->unk50.m = s->unk50.m; }

            {
                RenderHead *dst = ((Unkstruct_801202A0 *)param_1)->unk20.h;
                RenderHead *src = *(RenderHead **)(t1 + 0x20);
                dst->unk10.m = src->unk10.m;
            }
            {
                RenderHead *dst = ((Unkstruct_801202A0 *)param_1)->unk20.h;
                RenderHead *src = *(RenderHead **)(t1 + 0x20);
                dst->unk18.m = src->unk18.m;
            }
            {
                s32 src = *(s32 *)(t1 + 0x20);
                s32 dst = ((Unkstruct_801202A0 *)param_1)->unk20.p;
                *(u32 *)(dst + 4) = *(u32 *)(src + 4);
            }
            {
                s32 src = *(s32 *)(t1 + 0x20);
                s32 dst = ((Unkstruct_801202A0 *)param_1)->unk20.p;
                *(u16 *)(dst + 0x2C) = *(u16 *)(src + 0x2C);
            }
        }
    }
}

void func_80186B10(void *a0) {
    D_801AFD70[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80186B4C(s32 a0) {
    s32 v1;
    s32 obj;

    v1 = CAST_SIGN(u16, a0, 0x70) & 0xF;
    switch (v1) {
    case 0:
        if (guess_InitActorModel(a0, D_801AFC80) == 0) {
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = a0 + 0xE8;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80188088.unk104 = 0x78;
        func_80186CBC(a0);
        func_80143994(a0, 0x1800);
        return;
    case 1:
        if (guess_InitActorModel(a0, D_801AFCB4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80188088.unk104 = 0xA0;
        if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        func_80143994(a0, 0x1800);
        return;
    case 2:
        obj = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = obj;
        if (obj == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        guess_InitModelObjectKind3(obj, (s32)D_801AFC54);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x14CC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1199;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x58000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        func_80187588(a0);
        return;
    default:
        return;
    }
}

#define SHARED_FN func_80186CBC
#include "../shared/ov/cls_7922ef7a26b3.h"
#undef SHARED_FN

void func_80186D24(s32 param_1) {

    extern u16 D_80126CB4;
    extern u16 D_80126CB6;
    extern u16 D_80126CB8;
    u16 uVar1;

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }

    {
        s32 base = (s32)&D_801AFCE8;
        s32 r = func_8012D5E4(param_1, base, base + 8, 0x78);
        if (r == 1 || (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u & 1) != 0) {
            func_80187A88(param_1, 1);
            guess_FreeActor((void *)param_1);
            return;
        }
    }

    uVar1 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (uVar1) {
    default:
        return;
    case 0:
        {
            s32 sVar3 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10), 0, 0x18);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + sVar3;
        }
        {
            s32 r = func_8012CBF4(param_1);
            if (r != 0) {
                goto LAB_8018847c;
            }
        }
        {
            s32 r = guess_TickWaitTimer(param_1);
            if (r == 0) return;
        }
        CAST_WIDTH(u16, param_1, 0xF4) = D_80126CB4;
        *(u16 *)(param_1 + 0xF6) = D_80126CB6;
        {
            u16 tmp = D_80126CB8;
            CAST_ALIAS(u16, param_1, 0x34) = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            CAST_ALIAS(s32, param_1, 0x1C) = 0x3C;
            CAST_WIDTH(u16, param_1, 0xF8) = tmp;
        }
        return;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(param_1, 0x20);
        {
            s32 r = guess_TickWaitTimer(param_1);
            if (r != 0) {
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            }
        }
        break;
    case 2:
        break;
    }

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80188088.unkF2 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80188088.unkF2 - 0x100;
    guess_SetForwardVelocity(param_1, 0xFFEC0000);
    {
        s32 r = func_8012CBF4(param_1);
        if (r != 0) goto LAB_8018847c;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk34.u != 2) goto LAB_80188494;
    {
        s32 r = guess_TickWaitTimer(param_1);
        if (r != 1) goto LAB_80188494;
    }
LAB_8018847c:
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
    func_80187A88(param_1, 1);
    return;
LAB_80188494:
    {
        s32 iv = (s32)func_8012913C(0x80);
        if (iv == 0) return;
        {
            u16 out[4];
            ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, D_801AFD9C, out);
            *(u16 *)(iv + 6) = out[0];
            *(u16 *)(iv + 0xA) = out[1];
            *(u16 *)(iv + 0xE) = out[2];
        }
        return;
    }
}

#define SHARED_FN func_80186F7C
#include "../shared/ov/cls_31ddb999e7a3.h"
#undef SHARED_FN

void func_80186FDC(s32 param_1) {

    s32 v0;
    s32 iVar;

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }
    v0 = func_8012BD14(param_1);
    if (v0 < 0x1001) {
        goto LAB_tail;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u - 0x40;
        v0 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801AFD08);
        if ((v0 & 0x2000) == 0) {
            return;
        }
        iVar = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar;
        if (iVar >= 4) {
            u16 tmp = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = tmp + 1;
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk14.val = -(0x80000 / iVar);
        guess_SpawnActorType1C(param_1, 1);
        return;
    }
    if (guess_TickWaitTimer(param_1) != 1) {
        return;
    }
LAB_tail:
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
    func_80187A88(param_1, 0);
}


void func_80187114(s32 a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk64;
    ((Unkstruct_801202A0 *)a0)->unk2.u = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12) = *(u16 *)(*(s32 *)(v1 + 0x20) + 0x12);
}



// @class: struct
// @unstuck(P36): none — MATCH (276 ins, relocation-masked). Verified BOTH standalone (match_one) and
//          spliced into src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c (whole-TU cc1 -O2 clean,
//          masked structured_diff 0/276).
// Keys: (1) the first guess_FreeActor call gets a NOP delay slot because reload_cse_regs deletes the
//           redundant `move a0,s1` -- $a0 still holds the incoming param on the fall-through path
//           (no CODE_LABEL between the prologue and the jal). The second call site is behind a
//           label, so the move survives. Source is the natural `guess_FreeActor((void *)param_1)` at
//           BOTH sites -- do NOT write a zero-arg call (it also breaks in-TU: the composite type
//           from the earlier file-scope `extern void guess_FreeActor(void *a0);` rejects 0 args).
//       (2) case 0's guard is an `||` with an early return -- that is what puts `beqz -> fail` then
//           `beq -> ok` (an `&&` would emit `bne -> fail`).
//       (3) `register s32 sVar2 __asm__("$2")` holds the p+0x34 reload in cases 1/2 so the two arms
//           cross-jump into the shared .L80188928 tail.
//       (4) `__asm__ __volatile__("")` after the guess_SpawnActor arm forces the `lw v1,0x1C(s1)`
//           reload before the cross-jumped `li v0,9` (§21 zero-byte re-tie).
//       (5) `-((iVar3 << 0x10) / 0x22)` reproduces the 0x78787879/sra-4 magic-divide by 34 + negu.
//       (6) `*p * 0xc` then `>>4` with the manual `if (x<0) x+=0xf` is the /16 rounding form.

void func_80187138(s32 param_1) {

    extern u8 D_80126B5C;
    u16 uVar1;
    s32 sVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    u32 uVar4;
    s32 psVar5;
    u16 buf[8];
    s32 vec[3];

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }
    uVar1 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (uVar1) {
    case 0:
        psVar5 = ((Unkstruct_801202A0 *)param_1)->unk64;
        if ((*(u16 *)psVar5 == 0) ||
            (*(s32 *)(psVar5 + 0x90) != (s32)&D_801C7A9C)) {
            guess_FreeActor((void *)param_1);
            return;
        }
        if (*(s32 *)(psVar5 + 0x94) < 0x11) {
            ((void (*)(void *, void *, void *, s32))func_80187E08)((void *)psVar5, (void *)&D_801AFD10, buf, 5);
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = buf[2];
            return;
        }
        ((void (*)(void *, void *, void *, s32))func_80187E08)((void *)psVar5, (void *)&D_801AFD18, buf, 4);
        ((void (*)(void *, void *, void *, s32))func_80187E08)((void *)psVar5, (void *)&D_801AFD18, &buf[4], 5);
        CAST_ALIAS(s16, param_1, 6) =
            (s16)((*(s16 *)&buf[0] + *(s16 *)&buf[4]) >> 1);
        CAST_ALIAS(s16, param_1, 0xA) =
            (s16)((*(s16 *)&buf[1] + *(s16 *)&buf[5]) >> 1);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u =
            (s16)((*(s16 *)&buf[2] + *(s16 *)&buf[6]) >> 1);
        if (*(s32 *)(psVar5 + 0x94) != 0x19) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        vec[0] = 0;
        vec[1] = 0xfff40000;
        iVar3 = func_80013328((s32)&D_80126B5C, param_1 + 4);
        vec[2] = -((iVar3 << 0x10) / 0x22);
        guess_SetLocalVelocity(param_1, (s32)vec);
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xc000;
        return;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x80;
        iVar3 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801AFD08);
        if (iVar3 == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = (((Unkstruct_801202A0 *)param_1)->unk34.u) + 1;
        return;
    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x40;
        uVar4 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801AFD08);
        if ((uVar4 & 0x2000) == 0) {
            return;
        }
        iVar4 = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar4;
        if (iVar4 >= 4) {
            sVar2 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = sVar2 + 1;
            return;
        }
        iVar3 = CAST_WIDTH(s32, param_1, 0x10) * 0xc;
        if (iVar3 < 0) {
            iVar3 = iVar3 + 0xf;
        }
        CAST_WIDTH(s32, param_1, 0x10) = iVar3 >> 4;
        iVar5 = CAST_WIDTH(s32, param_1, 0x18) * 0xc;
        if (iVar5 < 0) {
            iVar5 = iVar5 + 0xf;
        }
        CAST_WIDTH(s32, param_1, 0x18) = iVar5 >> 4;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = -(0x80000 / ((Unkstruct_801202A0 *)param_1)->unk1C.s);
        guess_SpawnActorType1C(param_1, 1);
        return;
    case 3:
        uVar4 = CAST_SIGN(u32, param_1, 0x1c);
        if ((uVar4 - 0xe < 0xb) && ((uVar4 & 1) == 0)) {
            ((void (*)(s32, s32, s32))guess_SpawnActor)(0x2a8, (s32)((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104, param_1);
            do { ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104 = CAST_SIGN(u16, param_1, 0x104) + 1; } while (0);
            uVar4 = CAST_SIGN(u32, param_1, 0x1c);
        }
        if (uVar4 == 9) {
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) =
                *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) & 0x7fffffff;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk8.w.unkA.u =
                ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x24;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s - 4U < 6) {
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk18.u =
                ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk18.u + 0x200;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk1A.u =
                ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk1A.u + 0x200;
        }
        iVar3 = guess_TickWaitTimer(param_1);
        if (iVar3 != 1) {
            return;
        }
        ((void (*)(s32, s32))guess_ZeroMemory)(((Unkstruct_801202A0 *)param_1)->unkCC.val, 0x38);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
        func_80187A88(param_1, 0);
        return;
    }
    return;
}

#define SHARED_FN func_80187588
#include "../shared/ov/cls_59b9e1d7b5fe.h"
#undef SHARED_FN






void func_80187624(s32 param_1)
{
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    MATRIX mat;
    SVECTOR sv;
    SVECTOR b;
    SVECTOR c;
    SVECTOR flag;
    Unkstruct_8011DB30 *iVar;

    sv.vx = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u;
    sv.vy = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    sv.vz = 0;
    RotMatrixZYX((s32)&sv, (s32)&mat);

    gte_SetRotMatrix(&mat);
    gte_SetTransMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);

    RotTransSV(&D_801AFCF8[0], &b, &flag);
    RotTransSV(&D_801AFCF8[8], &c, &flag);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&b, (s32)&c) != 0) {
        s16 sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFE.s;
        guess_SetPlayerHit(1, 1, sVar1, 0x50, (s32)&c, (s32)&guess_g_BoxHitNormalX);
    } else {
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) - 0x100;
        iVar = func_8012CBF4(param_1);
        if (iVar != 0) {
            s16 sVar1 = CAST_SIGN(s16, param_1, 6);
            s16 sVar2 = CAST_SIGN(s16, param_1, 0xA);
            s16 sVar3 = CAST_SIGN(s16, param_1, 0xE);
            guess_SpawnSmallObject(6, (void *)param_1, sVar1, sVar2, sVar3, 0, 0);
            iVar = func_80132EF4(param_1, 0x22);
            if (iVar != 0) {
                iVar->unk34.i.lo.u = 0x2000;
            }
        } else {
            iVar = guess_TickWaitTimer(param_1);
            if (iVar == 0) {
                return;
            }
        }
    }
    guess_FreeActor((void *)param_1);
}

#define SHARED_FN func_801877DC
#include "../shared/ov/cls_521b20381533.h"
#undef SHARED_FN

void func_80187818(s32 param_1) {
    if (CAST_SIGN(u16, param_1, 0x70) & 1) {
        if (func_8012D624((void *)param_1, 0x60, ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104) == 1) {
            D_80126B96 = 0x4001;
        }
    }
    if (func_80187ED4(param_1, 0x60, ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104) == 1) {
        guess_FreeActor((void *)param_1);
    }
}



/* func_80187898 @ ov_SC06_018 (subseg ov_SC06_018_jr_8017C24C) — 124 ins. MATCH.
 *
 * GATE: .venv/bin/python tools/match_one.py func_80187898 \
 *         --c scratch:wave-s40/ov_SC06_018/func_80187898.c \
 *         --asm-subdir asm/ov_SC06_018/nonmatchings/ov_SC06_018_jr_8017C24C
 *
 * ------------------------------------------------------------------ what it is
 * "Try to hand this object off to another live entity of kind 0x282."
 *   1. Build two 8-byte position vectors off `self` via guess_RotTransSVWithObjMatrix (the
 *      fleet's local->world transform; see the ov_SC02_026 walker family,
 *      e.g. src/ov_SC03_103/ov_SC03_103_jr_8017C294.c:4106 func_8017EC0C, which
 *      is the byte-matched sibling this draft's types were lifted from).
 *   2. Keep a third copy of the destination vector (`c = b`) — 8 bytes at
 *      align 2, so gcc emits the inline lwl/lwr + swl/swr block move, exactly
 *      the "8 bytes, align 2 -> lwl/lwr/swl/swr copy" note carried in that
 *      sibling.  This is why `c` must be a STRUCT ASSIGN, not a memcpy.
 *   3. If the global-collision probe func_80135888(guess_g_PlayerModelPtr, D_80126B90, &a, &b)
 *      says the move is blocked, punt to guess_SetPlayerHit and return 1.
 *   4. Otherwise walk the 0x60-entry / 0x10C-stride entity table guess_g_ObjectTable
 *      looking for a 0x282 entity that (a) matches `kind` (or, when
 *      kind == 0xFFFF, only self->f70), (b) is not `self`, and (c) passes the
 *      same collision probe against its own f20/f58 volumes.  First hit gets
 *      state 9 and func_80187A88(e, 0); return 1.  No hit -> 0.
 *
 * ---------------------------------------------------------------- the levers
 * L1  ARG 5 IS A `u16` (stack slot 0x60(sp) read with `lhu`).  The redundant
 *     `andi $v1,$s2,0xffff` in the target is gcc's zero_extendhisi2 for the
 *     HImode->SImode widening at `kind != 0xFFFF`; it comes free with a plain
 *     ANSI `u16` param and CANNOT be reproduced from an `s32`/`s16` param.
 *     That same zero-extended $v1 is then reused as the loop compare operand
 *     (`addu $s4,$v1,$zero`), which is why the kind test inside the loop must
 *     be written against `kind` itself and not a re-cast copy.
 *
 * L2  `i` MUST BE INITIALISED IN EACH LOOP'S for-INIT, NOT ONCE BEFORE THE
 *     `if`.  This is the whole match.  <-- the only residual v1 had.
 *     With `e = ...; i = 0; if (kind != 0xFFFF) {...}` the draft is 124/124
 *     instructions with FOUR bytes wrong: `kind` lands in $s4 instead of $s2
 *     (and the two prologue `sw`s swap slots to follow it).  Reason (regalloc.md
 *     K3/K5, class RC-3): `kind` is the lowest-density allocno (2 refs over a
 *     ~50-insn range) so it is assigned LAST, and find_reg then takes the
 *     LOWEST-numbered non-conflicting callee-saved register.  Hoisting `i = 0`
 *     above the `andi` that reads `kind` makes `i`'s live range OVERLAP
 *     `kind`'s, so $s2 becomes a conflict and $s4 is the next free slot.
 *     Sinking `i = 0` into both for-inits removes the overlap -> $s2.
 *     The single `addu $s2,$zero,$zero` you see in the delay slot of the
 *     `beq` is dbr: it lifts the fall-through arm's `i = 0` into the slot and
 *     drops the other arm's copy as redundant (both arms set it before any
 *     use, so it is safe on both paths).  Do NOT "simplify" it back to one
 *     shared initialiser — that is the 4-byte regression.
 *
 * L3  THE ARMS ARE `!=` FIRST.  `if (kind != 0xFFFF) {kind-or-self loop}
 *     else {self-only loop}` gives `beq $v1,$v0,<else>` with the kind-aware
 *     loop falling through, which is the target order.  Writing it as
 *     `if (kind == 0xFFFF)` emits `bne` and swaps the two bodies.
 *
 * L4  BOTH ARMS' HIT-BLOCKS ARE TEXTUALLY IDENTICAL, which lets jump.c's
 *     cross-jump tail-merge collapse them: the second loop's
 *     `bnez $v0,.L80188F5C` branches into the FIRST loop's
 *     `sh 9; jal func_80187A88; return 1` block.  Keep them identical.
 *
 * L5  LOCAL DECL ORDER IS THE FRAME LAYOUT (regalloc.md K1/K7): `a`,`b`,`c`
 *     land at 0x18 / 0x20 / 0x28, immediately above the 0x18-byte outgoing-arg
 *     area that guess_SetPlayerHit's 6 arguments force.  Frame 0x50.  Reordering
 *     the three declarations shifts every sp displacement.
 *
 * L6  `e != self` is a POINTER compare against the `self` param (`beq $s1,$s3`),
 *     so `self` must be typed as the same Ent pointer, not an s32.
 *
 * ---------------------------------------------------------------- banking note
 * The real TU src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c already declares
 * `extern u8 guess_g_ObjectTable[];` (L384), `extern s32 func_80135888(s32,s32,s32,s32);`
 * (L589), `extern void guess_RotTransSVWithObjMatrix(s32,s32,s32);` (L2641),
 * `extern void func_80187A88(s32 a0, s32 a1);` (L7388, and DEFINES it at L7711)
 * and `extern u8 guess_g_BoxHitNormalX[];` (L598) — all fleet-canonical and identical to
 * the spellings below, so only the two `D_80126B7 8/90` pointer externs
 * (canonical form `extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr;`, 3297 fleet occurrences) and the
 * two local typedefs need to travel.  Uniquify the typedef names per §120 if
 * the TU already carries a V4/Ent (it carries neither of these two spellings).
 *
 * SIBLINGS (the 5 other h_norm members): every DATA symbol this body touches —
 * guess_g_ObjectTable, guess_g_BoxHitNormalX, guess_g_PlayerModelPtr, D_80126B90 — is RESIDENT (fixed VA, not
 * per-overlay tail.data), and three of the four callees (guess_RotTransSVWithObjMatrix,
 * func_80135888, guess_SetPlayerHit) are resident too.  The ONLY per-overlay symbol
 * is func_80187A88, and in this overlay it is defined in the SAME TU
 * (ov_SC06_018_jr_8017C24C.c:7711).  So the §40 remap for the siblings is
 * expected to be near-identity: re-point func_80187A88 at each sibling's own
 * address and check that sibling TU's canonical spellings for the four externs
 * before sweeping (§56b — carry the TU's types, not this draft's).
 */

s32 func_80187898(Unkstruct_801202A0 *self, s32 arg1, s32 arg2, s32 arg3, u16 kind) {

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    V4_80188E10_80187898 a;              /* 0x18(sp) */
    V4_80188E10_80187898 b;              /* 0x20(sp) */
    V4_80188E10_80187898 c;              /* 0x28(sp) */
    Unkstruct_801202A0 *e;
    s32 i;

    guess_RotTransSVWithObjMatrix((s32)self, arg1, (s32)&a);
    guess_RotTransSVWithObjMatrix((s32)self, arg2, (s32)&b);
    c = b;                                              /* L2: lwl/lwr block move */
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&a, (s32)&b) != 0) {
        guess_SetPlayerHit(1, 1, *(s16 *)(self->unk20.val + 0x12), arg3, (s32)&b, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    e = guess_g_ObjectTable;
    if (kind != 0xFFFF) {                               /* L3 */
        for (i = 0; i < 0x60; i++, e++) {               /* L2: i=0 HERE, not above */
            if (e->unk0 == 0x282 && (e->unk70.s == kind || e->unk70.s == self->unk70.s) && e != self &&
                func_80135888(e->unk20.val, e->unk58.s, (s32)&a, (s32)&c) != 0) {
                e->unk2.s = 9;                              /* L4: keep identical */
                func_80187A88((s32)e, 0);
                return 1;
            }
        }
        return 0;
    } else {
        for (i = 0; i < 0x60; i++, e++) {               /* L2 */
            if (e->unk0 == 0x282 && e->unk70.s == self->unk70.s && e != self &&
                func_80135888(e->unk20.val, e->unk58.s, (s32)&a, (s32)&c) != 0) {
                e->unk2.s = 9;                              /* L4: keep identical */
                func_80187A88((s32)e, 0);
                return 1;
            }
        }
        return 0;
    }
}

void func_80187A88(s32 a0, s32 a1) {
    s32 buf10[8];    /* sp+0x10 (0x20) - RotMatrixZYX out / ApplyMatrixLV in */
    s32 g40[4];      /* sp+0x30, only [0..2] used - ApplyMatrixLV vec3 arg */
    u16 g30[4];      /* sp+0x40, only [0..2] used - RotMatrixZYX vec3 arg */
    unsigned int buf48[2]; /* sp+0x48 (8) - func_8012B0B4 output */
    unsigned int *p48;
    s32 i;
    s32 baseY;
    Unkstruct_8011DB30 *e;
    u32 uVar;
    s32 scratch;
    s32 tmp;

    i = 0;
    p48 = buf48;
    baseY = 0x100;
    do {
        e = func_80132EF4(a0, 0x23);
        if (e != 0) {
            e->unk34.i.lo.u = rand() % 0x4000 + 0x1000;
            ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xc008;

            func_8012B0B4(p48, rand() % 0x1000, rand() % 0x58);

            tmp = *(s32 *)buf48;
            e->unk4.i.hi.u = e->unk4.i.hi.s + (s16)tmp;
            e->unkC.i.hi.u = e->unkC.i.hi.s + (s16)(tmp >> 16);

            tmp = rand();
            scratch = tmp % 0x80;
            uVar = rand();
            g30[0] = (uVar & 1) == 0 ? -scratch + 0x400 : scratch + 0x400;

            scratch = rand() % 0xc0;
            uVar = rand();
            g30[1] = (uVar & 1) != 0 ? baseY + scratch : baseY - scratch;

            g30[2] = 0;
            g40[1] = 0;
            g40[0] = 0;
            g40[2] = (rand() % 4 + 3) << 16;

            ((void (*)(void *, void *))RotMatrixZYX)(g30, buf10);
            ((void (*)(void *, void *, s32))ApplyMatrixLV)(buf10, g40, (u8 *)e + 0x10);
        }
        i++;
        baseY += 0x200;
    } while (i < 8);

    e = func_80132EF4(a0, 0x23);
    if (e != 0) {
        e->unk34.i.lo.u = 0x7ff1;
        ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xc004;
        e->unk14.val.s = 0xfffb0000;
    }

    i = 0;
    do {
        guess_SpawnActor(0x29d, (u16)a1, a0);
        i++;
    } while (i < 4);

    ((s32 (*)())func_801888E8)(a0, 0x95e);
}




s32 func_80187D0C(void *a0, s32 a1, s32 a2) {
    extern u16 guess_g_PlayerPosX[0]; // Names ledger: config/names.tsv guess_g_PlayerPosX
    u16 buf[3];
    s32 d;

    buf[0] = guess_g_PlayerPosX[0];
    buf[1] = guess_g_PlayerPosY;
    buf[2] = guess_g_PlayerPosZ;
    d = (func_8012B70C((s16 *)a0, (s16 *)buf) - (s16)a1) & 0xFFF;
    if (d < 0x800) {
        return d < (s16)a2;
    } else {
        return (0x1000 - d) < (s16)a2;
    }
}

s32 func_80187DA4(a0, a1, a2, a3, a4, a5)
s32 a0;
void *a1;
s32 a2;
s32 a3;
u16 a4;
s32 a5;
{
    buf_80187DA4 sp;
    u16 t;

    sp.unk0.u = *(u16 *)a1;
    sp.unk2.u = *(u16 *)(2 + (char *)a1);
    t = *(u16 *)(4 + (char *)a1);
    sp.unk6.s = a2;
    sp.unk8.s = a3;
    sp.unkA.s = 0;
    sp.unkE.u = a4;
    sp.unk10 = a5;
    sp.unkC.s = 0x7FFF;
    sp.unk4.u = t;
    return func_8012C51C(&sp, a0);
}

#define SHARED_FN func_80187E08
#include "../shared/ov/cls_7fb83c76cd03.h"
#undef SHARED_FN

// @class: branch-polarity
// @unstuck(P36): none — MATCH (32 ins), iteration 2. §3-T4: gcc-2.7.2 lays this out as
// "branch TO the then-arm, fall through to the else", so the source condition is
// `d < 0x800` (the bnez sense read off the target opcode), NOT Ghidra's inverted
// arm order. The wrong polarity also cost one instruction (match_one printed
// LENGTH-DRIFT/-1): with the arms swapped, the `sll $v0,$s0,16` of the s16 param
// lands in the branch delay slot and is SHARED by both arms; the correct polarity
// puts `addiu $v1,$zero,0x1000` there and each arm gets its own sll/sra.
// a1 is an ANSI s16 param (sign-extended at each use, once per arm) — not K&R §43.
s32 func_80187E54(s32 a0, s16 a1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 d;

    d = (func_8012B6D4(&aD80126B5C_s, (s16 *)(a0 + 4)) -
         guess_g_PlayerModelPtr->head.unk10.w.unk12.s) & 0xFFF;
    if (d < 0x800) {
        return d < a1;
    } else {
        return (0x1000 - d) < a1;
    }
}

s32 func_80187ED4(s32 a0, s32 a1, s32 a2)
{
    Unkstruct_8011DB30 *e;

    if (guess_TickWaitTimer(a0) != 0) {
        e = func_80132EF4(a0, 0x22);
        if (e != 0) {
            e->unk34.i.lo.u = 0x7FFF;
            ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xC006;
            e->unk14.val.s = 0xFFFE0000;
        }
        return 1;
    }
    return 0;
}

void func_80187F3C(void *a0) {
    D_801AFDA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80187F78(s32 param_1) {

    s32 unused[2]; /* dead 8-byte local — frame padding (cookbook idiom 6) */
    s32 obj;
    s16 raw;
    s32 r;
    s32 sgn;
    s32 v;
    u8 *tbl;
    s16 *p;
    s32 q;
    s32 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    guess_InitModelObject(obj, 0);

    raw = rand();
    r = raw;
    *(u16 *)(obj + 0x2C) = *(u16 *)(obj + 0x2C) | 0x10;
    v = r % 384 + 0x400;
    *(s16 *)(obj + 0x1C) = v;
    *(s16 *)(obj + 0x1A) = v;
    *(s16 *)(obj + 0x18) = v;
    sgn = -1;
    if (raw & 1) {
        sgn = 1;
    }
    *(s16 *)(obj + 0x10) = sgn * (r % 128) - 0x300;
    *(s16 *)(obj + 0x12) = r % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x19;
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, -0xC0000 - ((r % 8) << 16));
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_801894B4.unk100 = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_801894B4.unk102 = rand() & 0x30;
    tbl = &D_801AFDAC[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 4];

    p = (s16 *)(param_1 + 0xDC);

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[2] = w;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[4] = w;
    p[5] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[6] = w;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[8] = w;
    p[9] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[10] = w;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[12] = w;
    p[13] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[14] = w;

    *((u8 *)p + 0x20) = tbl[0];
    *((u8 *)p + 0x21) = tbl[1];
    *((u8 *)p + 0x22) = tbl[2];
    ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
}

void func_801883DC(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFE);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0x100);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + CAST_SIGN(u16, param_1, 0x102);

    if (func_8012CBF4(param_1) != 0 || guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80017274(param_1 + 0xDC, ((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    }
}

void func_80188480(void *a0) {
    D_801AFDC4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801884BC(s32 param_1) {
    u32 buf[2];
    s32 obj;
    s32 o2;
    s32 base;
    s32 off;
    s32 v;
    s32 t;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(obj, 0);
        if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = -0x80 - (rand() % 0x300);
            o2 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            off = rand() % 0xC0;
            base = ((Unkstruct_801202A0 *)param_1)->unk70.s * 0x300 + 0x180;
            if (rand() & 1) {
                v = base + off;
            } else {
                v = base - off;
            }
            ((Unkstruct_8001C9D0 *)o2)->head.unk10.w.unk12.u = v;
            func_8012B0B4(buf, *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800,
                          rand() % 0x10 + 8);
            t = buf[0];
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + t;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + (t >> 16);
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x10;
            guess_UpdateActorModelMatrix(param_1);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 4;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 0x2) + 1;
        } else {
            CAST_WIDTH(s16, param_1, 0xDC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkCC.u.lo;
            *(s16 *)(param_1 + 0xDE) = ((Unkstruct_801202A0 *)param_1)->unk64->unkCC.u.hi;
            CAST_WIDTH(s16, param_1, 0xE0) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD0.u.lo;
            CAST_WIDTH(s16, param_1, 0xE4) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD4.u.lo;
            *(s16 *)(param_1 + 0xE6) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD4.u.hi;
            CAST_WIDTH(s16, param_1, 0xE8) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD8.u.lo;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
        }
    }
}

void func_801886B0(void *a0)
{
    u8 buf[0x34];

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_801899F8.unkE0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_801899F8.unkE0 - 0x14;
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
    } else {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk64;
        if (*(s32 *)(*(s32 *)(v1 + 0x20) + 4) < 0 || *(u16 *)v1 == 0) {
            guess_FreeActor(a0);
            return;
        }
    }

    *(s16 *)(buf + 0x00) = 4;
    *(s16 *)(buf + 0x08) = -4;
    {
        s16 c = 0xC;
        *(s16 *)(buf + 0x02) = 0;
        *(s16 *)(buf + 0x04) = 0;
        *(s16 *)(buf + 0x0A) = 0;
        *(s16 *)(buf + 0x0C) = 0;
        *(s16 *)(buf + 0x10) = c;
    }
    *(s16 *)(buf + 0x12) = 0;
    {
        s32 t1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_801899F8.unkE0;
        s32 t2;
        *(s16 *)(buf + 0x18) = -0xC;
        *(s16 *)(buf + 0x1A) = 0;
        *(s16 *)(buf + 0x14) = t1;
        t2 = CAST_ALIAS(s32, (u8 *)a0, 0xE0);
        *(s32 *)(buf + 0x30) = 0x50000000;
        *(u8 *)(buf + 0x22) = 0x80;
        *(u8 *)(buf + 0x21) = 0x80;
        *(u8 *)(buf + 0x20) = 0x80;
        *(u8 *)(buf + 0x26) = 0x80;
        *(u8 *)(buf + 0x25) = 0x80;
        *(u8 *)(buf + 0x24) = 0x80;
        *(u8 *)(buf + 0x2A) = 0x30;
        *(u8 *)(buf + 0x29) = 0x30;
        *(u8 *)(buf + 0x28) = 0x30;
        *(u8 *)(buf + 0x2E) = 0x30;
        *(u8 *)(buf + 0x2D) = 0x30;
        *(u8 *)(buf + 0x2C) = 0x30;
        *(s16 *)(buf + 0x1C) = t2;
    }

    guess_AddPolyG4(buf, (u8 *)(CAST_ALIAS(s32, (u8 *)a0, 0x20)) + 0x34);
}


   /* 8 bytes, align 2 -> lwl/lwr block move */
   /* == engine_types.h OtBlk (0x14) */

/* TU-canonical declarations (law 2) — verbatim from
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c (L2761/2988/etc for guess_FreeActor,
 * L1752 for guess_AddPolyG4). */

/* Same-TU spelling already used at L4773 for this exact symbol (block-scoped
 * extern, address-of use — matches this function's need exactly). */


/* Isomorphic twin: ov_SC06_032:func_80184B08 (skeleton similarity 1.0, byte-
 * identical instruction stream). Copied verbatim with only the symbol/function
 * name unchanged (all callee/global symbols are shared across overlays). */
#define SHARED_FN func_801887EC
#include "../shared/ov/cls_235175c0f9c0.h"
#undef SHARED_FN


/*
 * func_801888E8 — positional SFX trigger (ov_SC06_033_jr_80186574, 91 ins).
 * Rotates the entity position and the global listener position (guess_g_PlayerActor+6/
 * +0xA/+0xE) into view space, turns the entity's view-space X into a 0..15 pan
 * nibble and the listener distance into a 0x7F..0x2F volume, then fires
 * guess_RequestSound(sfx_id, 0x3000 | pan<<8 | vol).
 *
 * EXACT TWIN of the banked func_80189E60 (ov_SC06_018_jr_80187AEC): the two
 * .s files are word-for-word identical apart from the glabel and the internal
 * branch labels, so its levers transfer verbatim.  Symbols re-read from THIS
 * target's own relocation lines (guess_WorldToScreenFlag, guess_g_PlayerActor, func_800132BC,
 * guess_RequestSound — identical set) and every literal re-derived from this .s
 * (0x51EB851F/sra3 => /25, +7, clamp 0/0xF, 0x7F, -0x400, 0x6E40,
 * 0x4A4DC96F/sra13 with sll1+addu+sll5+subu => *95/28224, 0x2F, 0x3000).
 *
 * ------------------------------------------------------------------ levers
 * L1  THE DIVIDEND GOES THROUGH AN s32 TEMP (`q = sp18[0]; b = q / 25 + 7;`).
 *     Inline, `sp18[0] / 25` is narrowed by c-typeck's shorten_binary_op (for
 *     TRUNC_DIV_EXPR `shorten` is set when the divisor is an INTEGER_CST != -1
 *     and both operands fit in `short`), so the quotient returns HImode and
 *     gcc pays an extra `sll/sra 16` before the `+ 7` (+2 insns).  An `(s32)`
 *     cast does NOT defeat it (get_narrower looks through the NOP_EXPR); only
 *     landing the load in an int VAR_DECL does.
 *
 * L2  `b` IS `s16`, and that is the whole reason `addu $s3,$v0,$zero` exists.
 *     A short local lives in a HImode pseudo, so `b = <int expr>` is a plain
 *     register move and the clamp's sign extension is computed from the
 *     PRE-copy value still in $v0 (`addiu $v0,$v0,7 / addu $s3,$v0,$zero /
 *     sll $v0,$v0,16 / sra $v0,$v0,16 / bgez $v0`).  Any s32 spelling
 *     coalesces the copy away (-1 insn).
 *
 * L3  THE SECOND ARGUMENT IS NARROWED **INSIDE** THE EXPRESSION, `(u16)(…)`,
 *     not masked after it.  Casting the whole expression lets
 *     convert_to_integer distribute the narrowing over both IORs and into the
 *     shift, so `b` is used raw — `sll $a1,$s3,8; ori $a1,$a1,0x3000;
 *     or $a1,$s2,$a1` — and the trailing `andi $a1,$a1,0xFFFF` is the u16->int
 *     promotion of the argument itself.
 *
 * L4  `base` IS ASSIGNED IN THE **FIRST** STATEMENT.  REG_ALLOC_ORDER hands an
 *     allocno that crosses no call a call-clobbered register, so a base first
 *     written after the opening `jal` lands in $a1 and the whole frame renames
 *     (-2 insns, ~50 mismatches).  Written first it gets $s1 and pushes
 *     x/b/arg1 onto $s2/$s3/$s4; sched1 still sinks the `lui/addiu` pair into
 *     the `mult` shadow, so its position in the output is unchanged.
 *
 * L5  `u16 arg1` IS A SCHEDULING DIAL.  With `s32 arg1` plus a `& 0xFFFF` at
 *     the call site the `addu $s4,$a1,$zero` hoists above
 *     `addiu $a0,$sp,0x10` — that is exactly the 50-mismatch residual the
 *     previous attempt on this function left behind.
 *
 * L6  guess_WorldToScreenFlag takes two arguments here but is declared `(s32)` fleet-wide
 *     and in this TU (L325).  Call it through a cast — no decl edit, no §163a
 *     conflict.
 *
 * ------------------------------------------------------------ integration
 * Every extern below is already spelled IDENTICALLY in the destination TU
 * src/ov_SC06_033/ov_SC06_033_jr_80186574.c:
 *     extern void guess_RequestSound(s32 a0, s32 a1);   (L50)
 *     extern void guess_WorldToScreenFlag(s32 a0);           (L325)
 *     extern s32  func_800132BC(void *a0, void *a1);(L2860)
 *     extern s32  guess_g_PlayerActor;                      (L4852)
 * The TU's own forward decls of THIS function (L2820 / L3856,
 * `extern void func_801888E8(s32 a0, s32 a1);`) are STALE — the body returns
 * s32 and needs `u16` for a1 — so run the §378 chain (fix_arity_callers ->
 * cast_self_callers -> --sync-decls) before the byte-gate.  The single caller
 * is L3921 `func_801888E8(a0, 0x95e);`, which is value-safe under u16.
 */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 func_800132BC(void *a0, void *a1);

s32 func_801888E8(s32 arg0, u16 arg1) {
    s16 sp10[3];
    s16 sp18[3];
    s16 sp20[3];
    s16 sp28[3];
    s32 x;
    s32 var;
    s32 q;
    s16 b;
    s32 base;

    base = (s32)&guess_g_PlayerActor;
    sp10[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    ((void (*)(s32, s32))guess_WorldToScreenFlag)((s32)sp10, (s32)sp18);
    x = 0x7F;
    q = sp18[0];
    b = q / 25 + 7;
    sp18[2] = 0;
    if (b < 0) {
        b = 0;
    } else if (b >= 0x10) {
        b = 0xF;
    }
    sp20[0] = CAST_SIGN(u16, base, 6);
    sp20[1] = CAST_SIGN(u16, base, 0xA);
    sp20[2] = CAST_SIGN(u16, base, 0xE);
    ((void (*)(s32, s32))guess_WorldToScreenFlag)((s32)sp20, (s32)sp28);
    sp28[2] = 0;
    if ((var = func_800132BC(sp18, sp28) - 0x400) > 0) {
        if (var < 0x6E40) {
            x -= var * 95 / 28224;
        } else {
            x = 0x2F;
        }
    }
    guess_RequestSound(arg1, (u16)(x | ((b << 8) | 0x3000)));
    return 1;
}

void func_80188A54(void *a0) {
    D_801AFDD0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80188A90
#include "../shared/ov/cls_1417d7c5fb18.h"
#undef SHARED_FN

#define SHARED_FN func_80188B40
#include "../shared/ov/cls_95772dbd671a.h"
#undef SHARED_FN

s32 func_80188BF8(s32 a0, s32 a1) {
    D_801D0C38 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}

extern void func_800D23D0(void *a0);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC06_033:0x80188E3C; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC06_033 objdump */
s32 func_80188C28(s32 param_1) {

    extern M2C_UNK D_80191B60[];

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    MATRIX *m;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801C7BD8) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(D_80191B60[0]));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    ((Unkstruct_80188C28_2 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_80188C28_2 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_80188C28_3 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801D0C38, &s60);
    s50 = s60;
    sStack_58.vz = 0x1800;
    sStack_58.vy = 0x1800;
    sStack_58.vx = 0x1800;
    ((void (*)(void *, void *))func_80017DC4)(&sStack_58, auStack_48);
    RotMatrixZ(rand() & 0xfff, auStack_48);
    MulMatrix0(iVar8, auStack_48, iVar5 + 0x34);
    ((void (*)(void *, s32))func_80017E68)(&s50, iVar5 + 0x34);

    /* take the next matrix from the pool (wraps near the end); the post-increment
       is what keeps the load in $v0 and the copy into $s1. */
    m = D_801C7C0C++;
    *(MATRIX **)(param_1 + 0xcc) = m;
    if (D_801C7C0C > D_801D0C18) {
        D_801C7C0C = D_801D0C18 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, m);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)m);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        m = D_801C7C0C++;
        *(MATRIX **)(param_1 + 0xd0) = m;
        if (D_801C7C0C > D_801D0C18) {
            D_801C7C0C = D_801D0C18 - 9;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), m);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)m);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (168 ins). Keys: (1) pin param->$s1 via `register int self __asm__("$17")=param_1`
//   (natural alloc put the short loop-counter in $s1); (2) block2's guarded dest via a test-temp
//   `td=load; if(td){dest=td; ...}` forces the range-split `lw $a1; addu $s3,$a1,$0` the target has;
//   (3) counter is `short i` do-while (keeps the `addu $s2,$v0,$0` raw-copy + sll16/sra16 compare);
//   (4) gcc-2.7.2 loads s8/s16 via lbu/lhu+shift-extend (not lb/lh) so `signed char *p; *(s16*)buf=*p++`
//   emits lbu;sll24;sra24;sh; (5) else-branch zero-byte asm barrier forces `addu $a0,$s1,$0` (else gcc
//   reuses the still-live incoming $a0 with a nop delay slot).

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC06_033:0x801890D4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC06_033 objdump */
s32 func_80188E6C(s32 param_1) {

    int self = ((int)param_1);
    int iVar6;
    int iVar1;
    unsigned char buf[0x34];
    signed char *p;
    short i;
    int dest;
    int td;
    unsigned short t;

    do { iVar1 = ((Unkstruct_801202A0 *)self)->unk1C.s; } while (0);
    iVar6 = ((Unkstruct_801202A0 *)self)->unk20.p;
    ((Unkstruct_801202A0 *)self)->unk1C.s = iVar1 + 1;
    if (iVar1 < 2) {
        p = D_801C7BC4;
        i = 0;
        dest = ((Unkstruct_801202A0 *)self)->unkCC.val;
        t = *(unsigned short *)(self + 0x70);
        *(short *)(buf + 0x0c) = 0;
        *(short *)(buf + 0x0a) = 0;
        *(short *)(buf + 0x08) = 0;
        *(short *)(buf + 0x1c) = 0;
        *(short *)(buf + 0x14) = 0;
        *(short *)(buf + 0x04) = 0;
        buf[0x22] = 0;
        buf[0x21] = 0;
        buf[0x20] = 0;
        buf[0x2a] = 0;
        buf[0x29] = 0;
        buf[0x28] = 0;
        buf[0x2e] = 0;
        buf[0x2d] = 0;
        buf[0x2c] = 0;
        *(int *)(buf + 0x30) = 0x50000000;
        buf[0x25] = t;
        buf[0x26] = t;
        buf[0x24] = t;
        do {
            *(short *)(buf + 0x00) = *p++;
            *(short *)(buf + 0x02) = *p++;
            *(short *)(buf + 0x10) = *p++;
            *(short *)(buf + 0x12) = *p++;
            *(short *)(buf + 0x18) = *p++;
            *(short *)(buf + 0x1a) = *p--;
            guess_AddPolyG4(buf, (void *)dest);
            i++;
        } while (i < 4);

        td = ((Unkstruct_801202A0 *)self)->unkD0.val;
        if (td != 0) {
            dest = td;
            p = D_801C7BC4;
            i = 0;
            t = *(unsigned short *)(self + 0x70);
            *(short *)(buf + 0x0c) = 0;
            *(short *)(buf + 0x0a) = 0;
            *(short *)(buf + 0x08) = 0;
            *(short *)(buf + 0x1c) = 0;
            *(short *)(buf + 0x14) = 0;
            *(short *)(buf + 0x04) = 0;
            buf[0x22] = 0;
            buf[0x21] = 0;
            buf[0x20] = 0;
            buf[0x2a] = 0;
            buf[0x29] = 0;
            buf[0x28] = 0;
            buf[0x2e] = 0;
            buf[0x2d] = 0;
            buf[0x2c] = 0;
            *(int *)(buf + 0x30) = 0x50000000;
            buf[0x25] = t;
            buf[0x26] = t;
            buf[0x24] = t;
            do {
                *(short *)(buf + 0x00) = *p++;
                *(short *)(buf + 0x02) = *p++;
                *(short *)(buf + 0x10) = *p++;
                *(short *)(buf + 0x12) = *p++;
                *(short *)(buf + 0x18) = *p++;
                *(short *)(buf + 0x1a) = *p--;
                guess_AddPolyG4(buf, (void *)dest);
                i++;
            } while (i < 4);
        }
        do { ((Unkstruct_801202A0 *)self)->unk70.s = ((Unkstruct_801202A0 *)self)->unk70.s >> 1; } while (0);
        *(unsigned short *)(iVar6 + 0x2c) |= 1;
    } else {
        guess_FreeActor((void *)self);
    }
}

void func_8018910C(void *a0) {
    D_801C7C10[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80189148(s32 arg0) {
    s32 v;
    s32 d;

    v = func_8012B864(arg0);

    d = (v + ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D40C.unk100) - *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
    if (d > 0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + 0x1000;
        d = v - t;
    }
    if (d < -0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) - 0x1000;
        d = v - t;
    }
    if (d > 0) {
        if (d > 0x20) {
            d = 0x20;
        }
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u =
            *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + d;
    } else if (d < 0) {
        if (d < -0x20) {
            d = -0x20;
        }
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u =
            *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + d;
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D40C.unk100 = (rand() & 0x7FF) - 0x400;
    }

    d = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s - ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    if (d > 0) {
        if (d > 8) {
            d = 8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    } else if (d < 0) {
        if (d < -8) {
            d = -8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    }

    ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk10.u = CAST_SIGN(u16, arg0, 0xFC) & 0xFFF;
}

void func_80189250(s32 arg0) {
    s32 v;
    s32 d;
    u16 w;

    v = func_8012B864(arg0);

    d = (v + ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D514.unk100) - *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
    if (d > 0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + 0x1000;
        d = v - t;
    }
    if (d < -0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) - 0x1000;
        d = v - t;
    }
    if (d > 0) {
        if (d > 0x20) {
            d = 0x20;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = w = CAST_SIGN(u16, arg0, 0xFE) + d;
        if ((s16)w >= 0x201) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0x200;
        }
    } else if (d < 0) {
        if (d < -0x20) {
            d = -0x20;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = w = CAST_SIGN(u16, arg0, 0xFE) + d;
        if ((s16)w < -0x200) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = -0x200;
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D514.unk100 = (rand() & 0x7FF) - 0x400;
    }

    d = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s - ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    if (d > 0) {
        if (d > 8) {
            d = 8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    } else if (d < 0) {
        if (d < -8) {
            d = -8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    }
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosX[0]; // Names ledger: config/names.tsv guess_g_PlayerPosX

void func_80189390(void *arg) {
    Unkstruct_801202A0 *self = (Unkstruct_801202A0 *)arg;
    s16 v[4];                   /* 0x10(sp); gcc adds the other 8 bytes */
    Unkstruct_801202A0 *e;
    s32 i;

    if (self->unk0 == 0) {
        return;
    }
    if ((*(u16 *)(self->unk20.val + 0x12) & 0xFFF) != 0) {
        return;
    }

    {
        s32 *lim = (s32 *)((u8 *)&guess_g_PlayerActor + 0xC);            /* L1 */

        if (*lim >= self->unkC.val - 0x800000) {
            if (func_8014CB8C() != 0 && self->unk5C.h.unk5E.b != 0x25 && self->unk76.s > 0) {
                i = self->unk4.i.hi.s - *(s16 *)guess_g_PlayerPosX;             /* L3, L4 */
                v[0] = guess_g_PlayerPosX[0];                     /* L4 */
                v[1] = guess_g_PlayerPosY - 0x40;
                v[2] = self->unkC.i.hi.s - 0x30;
                v[3] = 0;
                if (self->unk70.s == 4 && i >= -8 && i <= 0xB0) {
                    func_8014C3A4(&guess_g_PlayerActor, (s32)self, 0x25, (s32)v);
                }
                if (self->unk70.s == 5 && i >= -0xB0 && i <= 8) {
                    func_8014C3A4(&guess_g_PlayerActor, (s32)self, 0x25, (s32)v);
                }
            }
        }
    }

    {
        s32 *lim = (s32 *)((u8 *)&guess_g_PlayerActor + 0xC);            /* L1: its own */

        if (*lim >= self->unkC.val - 0x500000) {
            *lim = self->unkC.val - 0x500000;
        }
    }

    e = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0) {
            continue;
        }
        if (e->unk0 == 0x318) {
            continue;
        }
        if (LOW(e->unk38.h.unk3C) == 0) {
            continue;
        }
        if (e->unkC.i.hi.s >= self->unkC.i.hi.s) {                                /* L7 */
            if (e->unk38.h.unk42.s < self->unkC.i.hi.s) {
                e->unk4.i.hi.s = e->unk38.h.unk3A.s;                                 /* L6 */
                e->unkC.i.hi.s = e->unk38.h.unk42.s;
                e->unk10.val = 0;
                e->unk18.val = 0;
            }
        } else {
            if (e->unk38.h.unk42.s >= self->unkC.i.hi.s) {
                e->unk4.i.hi.s = e->unk38.h.unk3A.s;                                 /* L6 */
                e->unkC.i.hi.s = e->unk38.h.unk42.s;
                e->unk10.val = 0;
                e->unk18.val = 0;
            }
        }
    }
}



// func_801895AC — ov_SC06_018 / ov_SC06_018_jr_8017C24C
// Sibling of func_8018E188 (same TU, banked MATCH) — shares the entry decrement block,
// the 0x82&1 finisher, the C8/C9 pokes, the two 8-iteration spawn loops (0x281 / 0x23),
// and the three-field (0xCC/0xD0/0xD4) particle-reseed block VERBATIM. This function adds
// a THIRD leading guess_SpawnActor triple-spawn (not present in E188) and a FOURTH field
// (0xD8) that repeats the two 8-iteration spawn loops against a second base pointer before
// the two unconditional guess_FreeActor tail calls.

extern void func_8002A790(int);

void func_801895AC(void *arg) {

    u8 *p;   /* $s2 */
    s32 e;
    s32 i;
    Unkstruct_801202A0 *iv;
    s32 d8;

    p = (u8 *)arg;
    e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801C835C);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_801895AC.unkC8) func_8002A520((s32)p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_801895AC.unkC9) func_8002A790((s32)p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        guess_RequestSound(0xAE0, 0);

        {
            s32 t = (s32)guess_SpawnActor(0x33, 3, (s32)p);
            if (t != 0) {
                *(s16 *)(t + 0x16) = -0x10;
                *(u16 *)(t + 0x12) = 0;
                *(s16 *)(t + 0x1A) = -4;
            }
        }
        {
            s32 t = (s32)guess_SpawnActor(0x33, 2, (s32)p);
            if (t != 0) {
                *(u16 *)(t + 0x12) = 5;
                *(s16 *)(t + 0x16) = -0x10;
                *(u16 *)(t + 0x1A) = 4;
            }
        }
        {
            s32 t = (s32)guess_SpawnActor(0x32, 2, (s32)p);
            if (t != 0) {
                *(s16 *)(t + 0x12) = -5;
                *(s16 *)(t + 0x16) = -0x10;
                *(u16 *)(t + 0x1A) = 4;
            }
        }

        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                iv->unk1C.s = 2;
                iv->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                iv->unk14.i.hi.u = -((rand() & 0x0F) + 0x10);
                iv->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                iv->unk4.i.hi.u = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                r = rand();
                iv->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                r = rand();
                sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                iv->unk18.val = 0;
                iv->unk14.val = 0;
                iv->unk10.val = 0;
                iv->unkC.i.hi.u = sv + (r & 0x3F) - 0x20;
                r = rand();
                iv->unk34.u = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        iv = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (iv != 0) {
            iv->unk2.u = 5;
            iv->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801C834C);
            iv->unk14.i.hi.u = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801C8328);
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x38;
            iv->unkFC.u = (rand() & 0xFF) - 0x80;
            iv->unkFE.u = (rand() & 0xFF) - 0x80;
            iv->extD.kSC06_033_8017DDC4.unk100.u = (rand() & 0xFF) - 0x80;
            iv->unk1C.s = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (iv != 0) {
            iv->unk2.u = 5;
            iv->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801C834C);
            iv->unk14.i.hi.u = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801C8328);
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x38;
            iv->unkFC.u = (rand() & 0xFF) - 0x80;
            iv->unkFE.u = (rand() & 0xFF) - 0x80;
            iv->extD.kSC06_033_8017DDC4.unk100.u = (rand() & 0xFF) - 0x80;
            iv->unk1C.s = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD4.p;
        if (iv != 0) {
            iv->unk2.u = 5;
            iv->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801C834C);
            iv->unk14.i.hi.u = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801C8328);
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x38;
            iv->unkFC.u = (rand() & 0xFF) - 0x80;
            iv->unkFE.u = (rand() & 0xFF) - 0x80;
            iv->extD.kSC06_033_8017DDC4.unk100.u = (rand() & 0xFF) - 0x80;
            iv->unk1C.s = 0x3C;
        }

        {
        register s32 t __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-value-forward
        t = ((Unkstruct_801202A0 *)p)->unkD8.val;
        d8 = t;
        if (t != 0) {
            i = 0;
            do {
                iv = guess_SpawnActorNoArg(0x281, d8);
                if (iv != 0) {
                    iv->unk1C.s = 2;
                    iv->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                    iv->unk14.i.hi.u = -((rand() & 0x0F) + 0x10);
                    iv->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
                }
                i++;
            } while (i < 8);
            i = 0;
            do {
                iv = (s32)func_8012913C(0x23);
                if (iv != 0) {
                    s32 r;
                    s32 sv;
                    r = rand();
                    iv->unk4.i.hi.u = ((Unkstruct_801202A0 *)d8)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                    r = rand();
                    iv->unk8.i.hi.u = ((Unkstruct_801202A0 *)d8)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                    r = rand();
                    sv = ((Unkstruct_801202A0 *)d8)->unkC.i.hi.u;
                    iv->unk18.val = 0;
                    iv->unk14.val = 0;
                    iv->unk10.val = 0;
                    iv->unkC.i.hi.u = sv + (r & 0x3F) - 0x20;
                    r = rand();
                    iv->unk34.u = (r & 0x17FF) + 0x1800;
                }
                i++;
            } while (i < 8);
            guess_FreeActor((void *)d8);
        }
        }
        guess_FreeActor((void *)p);
    } else {
        guess_RequestSound(0x9B7, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}




// func_80189B9C -- ov_SC06_018 / ov_SC06_018_jr_80187AEC
//
// Structural sibling of func_8018E188 (SAME TU, banked MATCH, this file: func_8018E188).
// Shares VERBATIM: the 0x60 gate + 0x1D snapshot block, the 0x78/0x60 decrement block
// (AND form -- see E188's @stuck note), the 0x82&1 finisher, and the C8/C9 pokes.
// Diverges after that: instead of E188's 0x76<0 spawn-loop / CC-D0-D4 reseed, this
// function's 0x76<0 arm sets a distinct "state 2" field group (offsets 2/0x5C/0x34/
// 0xC1/0xF4 + clears bit 0x80 of *(p+0x20)->0x2C), and its else arm plays a different
// sound (guess_RequestSound(0xAD8,0) vs E188's 0xAE0) then tail-calls func_80189390 (still
// INCLUDE_ASM in this TU -- no other TU references it, so this call site sets its own
// convention: void func_80189390(void *)).
//
// @class: regalloc-order
// @unstuck(P36): none -- see match_one output.

extern void func_8002A790(int);

void func_80189B9C(void *arg) {

    u8 *p = (u8 *)arg;
    s32 e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801C835C);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_80189B9C.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_80189B9C.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        s32 q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_801202A0 *)p)->unk2.s = 0xA;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)p)->unk34.u = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_033_80189B9C.unkF4 = 1;
        *(u16 *)(q + 0x2C) &= 0xFF7F;
    } else {
        guess_RequestSound(0xAD8, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
        func_80189390(p);
    }
}




// func_80189D30 -- ov_SC06_018 / ov_SC06_018_jr_80187AEC
//
// Structural sibling of func_8018E188 (SAME TU, banked MATCH, this file: func_8018E188).
// Shares VERBATIM: the 0x60 gate + 0x1D snapshot block, the 0x78/0x60 decrement block
// (AND form -- see E188's @stuck note), the 0x82&1 finisher, and the C8/C9 pokes.
// Diverges after that: instead of E188's 0x76<0 spawn-loop / CC-D0-D4 reseed, this
// function's 0x76<0 arm sets a distinct "state 2" field group (offsets 2/0x5C/0x34/
// 0xC1/0xF4 + clears bit 0x80 of *(p+0x20)->0x2C), and its else arm plays a different
// sound (guess_RequestSound(0xAD8,0) vs E188's 0xAE0) then tail-calls func_80189390 (still
// INCLUDE_ASM in this TU -- no other TU references it, so this call site sets its own
// convention: void func_80189390(void *)).
//
// @class: regalloc-order
// @unstuck(P36): none -- see match_one output.

extern void func_8002A790(int);

void func_80189D30(void *arg) {

    u8 *p = (u8 *)arg;
    s32 e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801C835C);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_80189D30.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_80189D30.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        s32 q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_801202A0 *)p)->unk2.s = 0xB;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)p)->unk34.u = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_033_80189D30.unkF4 = 1;
        *(u16 *)(q + 0x2C) &= 0xFF7F;
    } else {
        guess_RequestSound(0xAD8, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
        func_80189390(p);
    }
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (277 ins). p pinned $s1; e/spawn-ptr coalesce $s0; counter $s2; const2 hoisted $s3.
//   Key lever: dec-block written as AND form `if (q!=0 && p60!=0){compute}else{dec=p60}` (compute as
//   fall-through) — the OR/De-Morgan form inverted the 2nd branch (bnez v1) and drifted +1 ins.

extern void func_8002A790(int);

void func_80189EC4(void *arg) {

    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;

    p = (u8 *)arg;
    e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801C835C);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_80189EC4.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_80189EC4.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        if (-1000 < ((Unkstruct_801202A0 *)p)->unk76.s) {
            guess_RequestSound(0xAE0, 0);
        }
        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                *(s32 *)(iv + 0x1C) = 2;
                *(u16 *)(iv + 0x12) = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                *(u16 *)(iv + 0x1A) = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                *(u16 *)(iv + 0x06) = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x0A) = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                r = rand();
                sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                *(s32 *)(iv + 0x18) = 0;
                *(s32 *)(iv + 0x14) = 0;
                *(s32 *)(iv + 0x10) = 0;
                *(u16 *)(iv + 0x0E) = sv + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x34) = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        iv = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (iv != 0) {
            *(u16 *)(iv + 0x02) = 5;
            *(u16 *)(iv + 0x34) = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801C834C);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801C8328);
            *(u16 *)(iv + 0x0A) = *(u16 *)(iv + 0x0A) - 0x38;
            *(u16 *)(iv + 0xFC) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0xFE) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0x100) = (rand() & 0xFF) - 0x80;
            *(s32 *)(iv + 0x1C) = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (iv != 0) {
            *(u16 *)(iv + 0x02) = 5;
            *(u16 *)(iv + 0x34) = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801C834C);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801C8328);
            *(u16 *)(iv + 0x0A) = *(u16 *)(iv + 0x0A) - 0x38;
            *(u16 *)(iv + 0xFC) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0xFE) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0x100) = (rand() & 0xFF) - 0x80;
            *(s32 *)(iv + 0x1C) = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD4.p;
        if (iv != 0) {
            *(u16 *)(iv + 0x02) = 5;
            *(u16 *)(iv + 0x34) = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801C834C);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801C8328);
            *(u16 *)(iv + 0x0A) = *(u16 *)(iv + 0x0A) - 0x38;
            *(u16 *)(iv + 0xFC) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0xFE) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0x100) = (rand() & 0xFF) - 0x80;
            *(s32 *)(iv + 0x1C) = 0x3C;
        }
        ((Unkstruct_801202A0 *)*(s32 *)(p + 0x64))->unkCC.val = 0;
        guess_FreeActor(p);
    } else {
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}



/* func_8018A318 — ov_SC06_018 / ov_SC06_018_jr_8017C24C
 *
 * Direct structural sibling of func_8018E188 (SAME TU, banked MATCH,
 * src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c:9077) and of func_8018D5C0
 * (src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c:8530).  Shares VERBATIM:
 *   - the 0x60 gate + 0x1D snapshot block,
 *   - the 0x78/0x60 decrement block (AND form — see E188's @stuck note),
 *   - the 0x82&1 finisher, the C8/C9 pokes,
 *   - the two 8-iteration spawn loops (0x281 / 0x23),
 *   - the 0x76<0 else arm (0x8800 / 0x60 / 0xC1 / 0xC2).
 * It ADDS three leading guess_SpawnActor triple-spawns and replaces E188's
 * CC/D0/D4 particle-reseed with the byte-proven RTP_SND block already
 * matched in this TU at :4292 (func_8017F5xx) — same &guess_g_CameraWsMatrix $a0-pin
 * idiom, different constants (0x9F/0x13F, 0x77/0xEF, /0xA0, no panning).
 *
 * Regalloc target (identical to E188): p pinned $s1, e/spawn-ptr coalesce
 * on $s0, loop counter $s2, the hoisted constant 2 on $s3.
 *
 * @class: regalloc-order
 * @unstuck(P36): none — MATCH (248 ins), iteration 2.
 *   ONLY residual on iteration 1 was REGALLOC-PERM/$v1>$a0: the 2nd and 3rd
 *   guess_SpawnActor results landed in $v1 where the target has $a0 (block 1 was
 *   already right).  LEVER: the three spawn pointers are ONE function-scope
 *   variable `t`, not three block-scope `s32 t`.  Block 1 CSEs the shared -4
 *   constant into $v1, which forces its pointer to $a0; making `t` a single
 *   multi-block (global) allocno propagates that $a0 to blocks 2 and 3.  With
 *   three separate block-local pseudos each block re-runs local-alloc
 *   independently and takes $v1 (lower in REG_ALLOC_ORDER).  This is the §76
 *   "variable reuse selects the allocno CLASS" law applied to a pointer whose
 *   live ranges are disjoint — reuse is what makes it global, and global is
 *   what makes the first block's forced choice bind the later ones.
 */

extern void func_8002A790(int);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018A318(void *arg) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct (see the TU's other
       RTP_SND site) — rv at sp+0x10, sxy at sp+0x18, z sp+0x1C, flag sp+0x20. */
    struct {
        s16 rv[4];   /* sp+0x10 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;
    Unkstruct_801202A0 *t;

    p = (u8 *)arg;
    e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801C835C);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018A318.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018A318.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        t = guess_SpawnActor(0x33, 3, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = -4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.s = -4;
        }
        t = guess_SpawnActor(0x33, 2, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = -4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.u = 0;
        }
        t = guess_SpawnActor(0x32, 2, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = -4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.u = 4;
        }

        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                *(s32 *)(iv + 0x1C) = 2;
                *(u16 *)(iv + 0x12) = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                *(u16 *)(iv + 0x1A) = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                *(u16 *)(iv + 0x06) = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x0A) = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                r = rand();
                sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                *(s32 *)(iv + 0x18) = 0;
                *(s32 *)(iv + 0x14) = 0;
                *(s32 *)(iv + 0x10) = 0;
                *(u16 *)(iv + 0x0E) = sv + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x34) = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk48;
        L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk4C;
        L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk50;
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
        { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
        RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            s32 ax;

            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xA0 - ax) * 0x7F) / 0xA0;
            guess_RequestSound(0xB32, (ax | 0x1000) & 0xFFFF);
        }
        guess_FreeActor((void *)p);
    } else {
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}



/* func_8018A6F8 — ov_SC06_018 / ov_SC06_018_jr_80187AEC
 *
 * §160g STEP 0 HIT, in the DESTINATION TU ITSELF: func_8018E5DC
 * (src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:5416, banked MATCH, 248 ins) is a
 * near-verbatim template.  Shared VERBATIM: the 0x60 gate + 0x1D snapshot, the
 * 0x78/0x60 decrement (AND form), the 0x82&1 finisher, the C8/C9 pokes, the
 * three guess_SpawnActor triple-spawns, both 8-iteration spawn loops (0x281/0x23),
 * the RTP_SND block (&guess_g_CameraWsMatrix $a0-pin idiom, 0x9F/0x13F, 0x77/0xEF, /0xA0),
 * and the 0x76<0 else arm (0x8800/0x60/0xC1/0xC2).
 *
 * TWO DELTAS vs E5DC:
 *   (1) the triple-spawn constants: 0x12 is +4 here (E5DC has -4), and 0x1A
 *       runs -4 / 0 / +4.  This changes WHICH constant CSEs: E5DC shared -4
 *       across 0x12+0x1A of block 1; here block 1's three constants are all
 *       distinct (4, -0x10, -4 -> $v0 reused serially) while block 3 shares
 *       +4 across 0x12+0x1A (-> $v1, with -0x10 in $v0).  Byte-confirmed
 *       against the target at 8018EAFC / 8018EB2C / 8018EB58.
 *   (2) an EXTRA guard block between the second spawn loop and the RTP stores:
 *       h = *(s32*)(p+0x64); if (*(s16*)(h+0x36) == *(s16*)(p+0xFC))
 *       *(s32*)(h+0xCC) = 0;   The target loads 0x64 ONCE into $a0 and reuses
 *       that base for the 0xCC store, so it must be a variable, not two loads.
 *
 * §76 LEVER (inherited from E5DC's @stuck, and reinforced here): the three
 * spawn pointers AND this new 0x64 base are ONE function-scope variable `t`,
 * not four block-scope pseudos.  Reuse is what makes the allocno GLOBAL, and
 * global is what makes block 1's forced $a0 (its constants monopolise $v0)
 * bind blocks 2, 3 and the 0x64 block — all four are $a0 in the target.  Four
 * separate block-local pseudos each re-run local-alloc and take $v1 (lower in
 * REG_ALLOC_ORDER).
 *
 * Regalloc target (identical to E5DC): p pinned $s1, spawn-ptr `iv` on $s0,
 * loop counter $s2, the hoisted constant 2 on $s3.
 *
 * @class: regalloc-order
 */

extern void func_8002A790(int);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018A6F8(void *arg) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct (see the TU's other
       RTP_SND sites) — rv at sp+0x10, sxy at sp+0x18, z sp+0x1C, flag sp+0x20. */
    struct {
        s16 rv[4];   /* sp+0x10 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;
    Unkstruct_801202A0 *t;

    p = (u8 *)arg;
    e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801C835C);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018A6F8.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018A6F8.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        t = guess_SpawnActor(0x33, 3, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = 4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.s = -4;
        }
        t = guess_SpawnActor(0x33, 2, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = 4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.u = 0;
        }
        t = guess_SpawnActor(0x32, 2, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = 4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.s = 4;
        }

        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                *(s32 *)(iv + 0x1C) = 2;
                *(u16 *)(iv + 0x12) = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                *(u16 *)(iv + 0x1A) = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                *(u16 *)(iv + 0x06) = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x0A) = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                r = rand();
                sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                *(s32 *)(iv + 0x18) = 0;
                *(s32 *)(iv + 0x14) = 0;
                *(s32 *)(iv + 0x10) = 0;
                *(u16 *)(iv + 0x0E) = sv + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x34) = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        t = ((Unkstruct_801202A0 *)p)->unk64;
        if (t->unk36.s == ((Unkstruct_801202A0 *)p)->unkFC.s) {
            t->unkCC.val = 0;
        }

        L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk48;
        L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk4C;
        L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk50;
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
        { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
        RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            s32 ax;

            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xA0 - ax) * 0x7F) / 0xA0;
            guess_RequestSound(0xB32, (ax | 0x1000) & 0xFFFF);
        }
        guess_FreeActor((void *)p);
    } else {
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}


   /* == engine_types.h OtBlk (0x14) */

/* func_8018AAF4 — ov_SC06_018 / ov_SC06_018_jr_80187AEC
 *
 * Direct structural sibling of func_8018E188 (SAME TU, banked MATCH,
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:5255).  Shares VERBATIM:
 *   - the 0x60 gate + 0x1D snapshot block,
 *   - the 0x78/0x60 decrement block (AND form — see E188's @stuck note),
 *   - the 0x82&1 finisher, the C8/C9 pokes,
 *   - the two 8-iteration spawn loops (0x281 / 0x23).
 * Diverges: no leading guess_RequestSound in the 0x76<0 arm, E188's CC/D0/D4
 * particle reseed is replaced by a "hand off to the 0x64 owner" block
 * (5C/60/5E/D8/76/62 pokes + func_801895AC), and the else arm gains a
 * leading guess_RequestSound(0x9B7, 0).
 *
 * Regalloc target (identical to E188): p pinned $s1, e/spawn-ptr coalesce
 * on $s0, loop counter $s2, the hoisted constant 2 on $s3.
 *
 * @class: regalloc-order
 * @unstuck(P36): none — MATCH (170 ins), iteration 3.  Body was E188 verbatim on
 *   iteration 1; both residuals were in the 12-insn 0x64 hand-off tail:
 *   (1) `-0xA` stored through a `u16 *` folds to the unsigned 0xFFF6 and emits
 *       `ori $v0,$zero,0xfff6`; the target's `addiu $v0,$zero,-0xA` needs the
 *       store spelled `*(s16 *)(q + 0x76)` (§162k-adjacent width law, applied
 *       to a CONSTANT rather than a load).
 *   (2) the tail pointer lives in TWO registers — $s0 (the `lw 0x20` base) and
 *       $a0 (every store base + the func_801895AC arg).  Spelling that as
 *       `register s32 q __asm__("$4"); q = iv;` alone is NOT enough: with the
 *       0x20 load left BELOW the copy, local-alloc's `optimize_reg_copy_1`
 *       (§162j1) rewrites that surviving use $s0 -> $a0, and the now-$a0-based
 *       load can no longer be scheduled above the $a0-based stores (they may
 *       alias), costing two load-delay nops = the +2 LENGTH-DRIFT.
 *   LEVER: `optimize_reg_copy_1`'s substitution scan runs FORWARD from the copy
 *   only, so hoisting the surviving use ABOVE `q = iv` in SOURCE order puts it
 *   out of reach — `sv = *(s32 *)(iv + 0x20);` before the copy.  It keeps $s0,
 *   and being source-first it also legally precedes the store block, which is
 *   what recovers the target's schedule (lw / sh / sh / lhu interleave).  This
 *   is a second, zero-side-effect defeat for §162j1 that works where its
 *   in-place-SET lever cannot: the surviving use here is a LOAD, which has no
 *   way to also SET its own base register.
 */

extern void func_8002A790(int);

void func_8018AAF4(void *arg) {

    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;

    p = (u8 *)arg;
    e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801C835C);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018AAF4.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018AAF4.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                *(s32 *)(iv + 0x1C) = 2;
                *(u16 *)(iv + 0x12) = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                *(u16 *)(iv + 0x1A) = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                *(u16 *)(iv + 0x06) = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x0A) = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                r = rand();
                sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                *(s32 *)(iv + 0x18) = 0;
                *(s32 *)(iv + 0x14) = 0;
                *(s32 *)(iv + 0x10) = 0;
                *(u16 *)(iv + 0x0E) = sv + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x34) = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        {
        s32 q;
        s32 sv;
        iv = (s32)((Unkstruct_801202A0 *)p)->unk64;
        sv = *(s32 *)(iv + 0x20);
        q = iv;
        *(u16 *)(q + 0x5C) = 1;
        *(u16 *)(q + 0x60) = 0;
        sv = *(u16 *)(sv + 0x12);
        *(u16 *)(q + 0x5E) = 0x1D;
        *(s32 *)(q + 0xD8) = 0;
        *(s16 *)(q + 0x76) = -0xA;
        *(u16 *)(q + 0x62) = sv - 0x800;
        func_801895AC((void *)q);
        }
        guess_FreeActor(p);
    } else {
        guess_RequestSound(0x9B7, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}


// @class: none
// @stuck: none — MATCH (397/397 ins, match_one + reloc_identity AGREE, 26 relocs checked).
//
// §193-A twin: ov_SC06_018:func_8018F060 (397 ins, banked MATCH in
// src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:8383). Line-for-line relative — same frame (0xC8),
// same 2x3 RotTransSV loops, same three 4-vert RTPT/RTPS/AVSZ4 faces, same OT guard/tail.
// THE ONLY SYMBOL DELTA (law 2): the source vec table is D_801C8374 here, NOT the twin's
// D_801D1228. Every other reloc (SetRotMatrix/SetTransMatrix/RotTransSV/func_80017254/
// guess_g_RenderWork/guess_g_DoubleBufferIndex/D_800A651C/D_800AE610) and every literal (0x34, (p2&1)*3, 0x50000000,
// mb+0x18, *0x14, loop bound 3, faces {0,1,3,4}/{1,2,4,5}/{2,0,5,3}) re-read off THIS .s.
//
// The twin's three hard-won levers are carried verbatim and are all still load-bearing:
//   (a) the two NON-VOLATILE `asm("":"=r"(mb):"0"(mb))` re-ties that keep &guess_g_RenderWork opaque in
//       $s0 so `addiu $a0,$s0,0x18` is re-emitted at BOTH jals (a volatile re-tie costs 3 ins);
//   (b) the zero-byte `asm volatile("" :: "r"(pfl))` after gte_stflg — a §137 regalloc lever that
//       raises pfl's priority into the (11250, 18000) window so it takes $v1 and otz gets $v0;
//   (c) `((s32 *)param_1)[8]` (PLUS_EXPR => MEM_IN_STRUCT_P) plus the unreferenced `dead[0x20]`,
//       which together sink `sw $a3,0xD4($sp)` below `lw $a0,0x20($s1)` and hold the frame at 0xC8.
//
// SPLICE SURFACE (destination TU src/ov_SC06_033/ov_SC06_033_jr_80186574.c, checked one-pass):
//   * All externs are FUNCTION-scope, this TU's house style (cf. func_8018F694 / func_8018BB48).
//     Required, not cosmetic: func_8018BB48 declares `extern OtBlk_8018A974_8018BB48
//     D_800A651C[];` in its own block, so a file-scope `extern u8 D_800A651C[];` from this draft
//     would be a conflicting-types hard error at splice. Block scope makes the two independent.
//     (Byte-neutral: verified MATCH both at file scope and at function scope.)
//   * The four local typedefs carry the per-function suffix — SVEC/SVECTOR/B4/B8 already exist in
//     src/shared/engine_types.h, which this TU pulls in via ../shared/engine_core.h, so an
//     unsuffixed copy is a C89 redefinition. Suffixed, the file compiles standalone AND spliced.
//   * SetRotMatrix / SetTransMatrix / RotTransSV keep the TU's existing file-scope spellings
//     verbatim; guess_g_DoubleBufferIndex is `short` (TU line 2450), matching its `extern s16` alias at 2452.
//   * D_801C8374 / guess_g_RenderWork / D_800AE610 / func_80017254 appear nowhere else in the TU.

#include "common.h"

          /* u16 source vec -> lhu */
  /* 8 bytes, align 2 */


void func_8018AD9C(Unkstruct_801202A0 *param_1, u32 param_2, u16 *param_3, u32 param_4) {
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u8 D_800A651C[];
    u8      dead[0x20];   /* 0x10 : reserved, never referenced (holds the frame at 0xC8) */
    SVECTOR_8018AD9C scratch;      /* 0x30 */
    B8_8018AD9C out[6];   /* 0x38 */
    u32     pkt[10];      /* 0x68 : v0..v3 + color(0x88) + code(0x8C) */
    SVECTOR_8018AD9C rtflag;       /* 0x90 (8 bytes -> 0x94 gap) */
    s32     flag1;        /* 0x98 */
    s32     flag2;        /* 0x9C */
    s32     otz;          /* 0xA0 */
    SVEC_8018AD9C *src;
    s32 i, oz;
    u8 *mb;
    u8 *mb2;

    SetRotMatrix((void *)(param_1->unk20.p + 0x34));
    SetTransMatrix((void *)(param_1->unk20.p + 0x34));

    src = &D_801C8374[(param_2 & 1) * 3];
    for (i = 0; i < 3; i++) {
        scratch.vx = src[i].unk0.v1.unk0;
        scratch.vy = src[i].unk0.v1.unk2;
        scratch.vz = -param_3[0];
        RotTransSV(&scratch, &out[i], &rtflag);
    }
    for (i = 0; i < 3; i++) {
        scratch.vx = src[i].unk0.v1.unk0;
        scratch.vy = src[i].unk0.v1.unk2;
        scratch.vz = -param_3[1];
        RotTransSV(&scratch, &out[3 + i], &rtflag);
    }

    *(CVECTOR *)&pkt[8] = *(CVECTOR *)&param_4;
    pkt[9] = 0x50000000;

    /* face 0: verts 0,1,3,4 */
    *(B8_8018AD9C *)&pkt[0] = out[0];
    *(B8_8018AD9C *)&pkt[2] = out[1];
    *(B8_8018AD9C *)&pkt[4] = out[3];
    *(B8_8018AD9C *)&pkt[6] = out[4];
    mb = (u8 *)&guess_g_RenderWork;
    mb2 = mb + 0x18;
    SetRotMatrix(mb2);
    mb2 = 0;
    SetTransMatrix(mb + 0x18);
    {
    long *p1 = (long *)&pkt[2];
    long *p2 = (long *)&pkt[4];
    long *p3 = (long *)&pkt[6];
    long *pfl = &flag1;
    long *p0 = (long *)&pkt[0];
    gte_ldv3(p0, p1, p2);
    gte_rtpt();
    gte_stflg(pfl);
    gte_stsxy3(p0, p1, p2);
    gte_ldv0(p3);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 |= flag2;
    gte_stsxy(p3);
    }
    gte_avsz4();
    gte_stotz(&otz);
    oz = otz;
    ((Src_80017294 *)pkt)->unk0.v0.v[0].vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }

    /* face 1: verts 1,2,4,5 */
    *(B8_8018AD9C *)&pkt[0] = out[1];
    *(B8_8018AD9C *)&pkt[2] = out[2];
    *(B8_8018AD9C *)&pkt[4] = out[4];
    *(B8_8018AD9C *)&pkt[6] = out[5];
    mb = (u8 *)&guess_g_RenderWork;
    mb2 = mb + 0x18;
    SetRotMatrix(mb2);
    mb2 = 0;
    SetTransMatrix(mb + 0x18);
    {
    long *p1 = (long *)&pkt[2];
    long *p2 = (long *)&pkt[4];
    long *p3 = (long *)&pkt[6];
    long *pfl = &flag1;
    long *p0 = (long *)&pkt[0];
    gte_ldv3(p0, p1, p2);
    gte_rtpt();
    gte_stflg(pfl);
    gte_stsxy3(p0, p1, p2);
    gte_ldv0(p3);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 |= flag2;
    gte_stsxy(p3);
    }
    gte_avsz4();
    gte_stotz(&otz);
    oz = otz;
    ((Src_80017294 *)pkt)->unk0.v0.v[0].vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }

    /* face 2: verts 2,0,5,3 */
    *(B8_8018AD9C *)&pkt[0] = out[2];
    *(B8_8018AD9C *)&pkt[2] = out[0];
    *(B8_8018AD9C *)&pkt[4] = out[5];
    *(B8_8018AD9C *)&pkt[6] = out[3];
    mb = (u8 *)&guess_g_RenderWork;
    mb2 = mb + 0x18;
    SetRotMatrix(mb2);
    mb2 = 0;
    SetTransMatrix(mb + 0x18);
    {
    long *p1 = (long *)&pkt[2];
    long *p2 = (long *)&pkt[4];
    long *p3 = (long *)&pkt[6];
    long *pfl = &flag1;
    long *p0 = (long *)&pkt[0];
    gte_ldv3(p0, p1, p2);
    gte_rtpt();
    gte_stflg(pfl);
    gte_stsxy3(p0, p1, p2);
    gte_ldv0(p3);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 |= flag2;
    gte_stsxy(p3);
    }
    gte_avsz4();
    gte_stotz(&otz);
    oz = otz;
    ((Src_80017294 *)pkt)->unk0.v0.v[0].vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }
}




void func_8018B3D0(void)
{
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern Blip_8018F694 D_801D0C40[];

    UVEC_8018F694 sxy;
    UVEC_8018F694 p0;
    UVEC_8018F694 p1;
    long flag;
    long otz;
    s32 i;
    PrimTag *ot;
    PrimTag *otp;
    Blip_8018F694 *bp;
    s32 t, c, d, z, x, n;

    ot = (PrimTag *)&D_800A6610[(aD800B9A02) << 14];
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    bp = D_801D0C40;

#define EMIT_8018F694() { \
    LineF2_80015F04 *pk = (LineF2_80015F04 *)func_80010A08(0x10); \
    setlen(pk, 3); \
    pk->code = 0x42; \
    pk->r0 = bp->r; \
    pk->g0 = bp->g; \
    pk->b0 = bp->b; \
    pk->x0.s = p0.unk0.v1.unk0; \
    pk->y0.s = p0.unk0.v1.unk2; \
    pk->x1.s = p1.unk0.v1.unk0; \
    pk->y1.s = p1.unk0.v1.unk2; \
    setaddr(pk, otp->b.addr); \
    otp->b.addr = (u32) pk; }

    for (i = 0; i < 32; i++, bp++) {
        t = bp->tm;
        if (t != 0) {
            gte_ldv0(&bp->vx);
            gte_rtps();
            gte_stsxy((long *) &sxy);
            gte_stflg(&flag);
            gte_stszotz(&otz);
            if ((u16) (sxy.unk0.v1.unk0 + 0x200) < 0x401 &&
                (u16) (sxy.unk0.v1.unk2 + 0x180) < 0x301 &&
                (u32) (otz - 0x10) < 0x1000) {
                z = otz - 0x10;
                c = (s16)t >> 6;
                d = (t * 3) >> 8;
                otp = (PrimTag *) ((z << 2) + (s32) ot);

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 - c;
                p0.unk0.v1.unk2 = sxy.unk0.v1.unk2 - c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 + d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                EMIT_8018F694();

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                EMIT_8018F694();

                p0.unk0.v1.unk2 = sxy.unk0.v1.unk2 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                EMIT_8018F694();

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 - c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 + d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                EMIT_8018F694();

                {
                    DRM *tp = (DRM *) func_80010A08(8);
                    setlen(tp, 1);
                    tp->code0 = 0xE100002A;
                    setaddr(tp, otp->b.addr);
                    otp->b.addr = (u32) tp;
                }

                n = bp->r;
                x = n - bp->dr;
                n = x;
                if (x < 0) { n = 0; }
                bp->r = n;
                n = bp->g;
                x = n - bp->dg;
                n = x;
                if (x < 0) { n = 0; }
                bp->g = n;
                n = bp->b;
                x = n - bp->db;
                n = x;
                if (x < 0) { n = 0; }
                bp->b = n;
                x = n | (bp->r | bp->g);
                if ((u8) x == 0) {
                    bp->tm = 0;
                }
            }
        }
    }
}



/* func_8018BB48 — allocates a semi-trans LineF2 GPU packet, projects two
 * world-space points via RotTransPers, and (if both are on-screen with
 * non-negative depth-clip flags) links the packet into the current
 * double-buffer's OT at the first point's depth, then notifies via
 * func_80016638.
 *
 * STEP 0 sibling search (§160g) — three already-MATCHED exemplars supplied
 * the whole shape, none needed independent discovery:
 *
 *   1. src/shared/engine_core.h DEFINE_func_8012D3B4() — identical prologue
 *      (temp_v0=func_80010A08(0x10); word4=arg2; SetRotMatrix/SetTransMatrix
 *      (&guess_g_CameraWsMatrix); two RotTransPers calls with the exact
 *      `(d>0) && (flag>=0) && (RotTransPers(...)>0) && (flag>=0)` guard) but
 *      calls a real `SetLineF2()` (code 0x40, no semi-trans) and a real
 *      `AddPrim()` (single evaluation).  Our target's asm has NEITHER a
 *      `jal SetLineF2` NOR a `jal AddPrim` — both are fully inlined, which
 *      is the key structural difference this draft encodes (code 0x42 =
 *      semi-trans LineF2 needs hand-set fields; AddPrim needs the classic
 *      macro body since a *variable* depth offset appears nowhere in the
 *      real AddPrim()-calling siblings).
 *
 *   2. src/ov_SC03_119/ov_SC03_119_jr_8017FB84.c func_80185944 — byte-MATCH
 *      (177/177 ins).  Its header names this exact tail idiom: "link-ins
 *      the packet into the current double-buffer's OT (the PSY-Q `addPrim`
 *      macro pair) and calls func_80016638", with `func_80016638(&guess_g_OrderingTables
 *      [*bidx*20], depth, 1)` as its literal call form (there depth=0x10
 *      constant, here depth=temp_v0_2).  Confirms the "3 lhu guess_g_DoubleBufferIndex,
 *      address cached / value reloaded" shape and the general addPrim(ot,p)
 *      == setaddr(p,getaddr(ot)); setaddr(ot,p) reading.
 *
 *   3. src/ov_SC03_119/ov_SC03_119_jr_8017FB84.c func_801860E8 (same TU,
 *      just above func_80185944) — its own header documents **Lever B**,
 *      byte-measured: "THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`),
 *      NOT `*(s32*)((u8*)&D_800A651C + i*20)`. With the pointer-arith
 *      spelling gcc allocates a phantom 8-byte stack temp that is never
 *      referenced... The temp only appears when the SAME lookup expression
 *      occurs in two statements; the ARRAY_REF form kills it." This was the
 *      load-bearing fix for this draft too — confirmed empirically here via
 *      the `cpp|cc1 … | grep '.frame'` pipeline (§162i's own diagnostic
 *      method): pointer-arith form gave `vars=16` (0x38 frame, +8 over
 *      target's 0x30); switching every `D_800A651C` reference to
 *      `D_800A651C[idx].a` ARRAY_REF form (using the `OtBlk` shape from
 *      engine_types.h:525, local-suffixed here since match_one compiles
 *      standalone) dropped it straight to `vars=8` (0x30, exact). This
 *      generalizes §162i1's "only a BLKmode local reserves frame space" law
 *      to a second, distinct anonymous-temp source (a raw-pointer-arith
 *      symbol expression repeated in 2 statements) — worth a cookbook
 *      addendum since §162i1 as written only covers dead-local pads.
 *
 * REGISTER-ALLOCATION LEVERS (found empirically, byte-verified against this
 * function's own .frame/.s, not inherited from the exemplars above):
 *   - `bidx` pinned to $8 ($t0): natural (unpinned) allocation put the
 *     shared guess_g_DoubleBufferIndex-address pointer in $a3 instead, cascading a
 *     one-register shift through the whole mask/index register set.
 *   - `mask1` (0xFFFFFF) pinned to $7 ($a3); `tag0` (the packet's old tag
 *     word, read once before the first addPrim half) pinned to $4 ($a0) —
 *     both needed to reproduce the target's exact a2/a3/t0/t1 register
 *     picks for the addPrim RMW pair.  `mask2` (0xFF000000) and `depth4`
 *     (temp_v0_2*4) are explicitly NOT pinned — pinning them re-introduced a
 *     2-instruction schedule swap between the depth<<2 and the 0xFF000000
 *     `lui`; left as plain (named, for depth4) / literal (for mask2)
 *     locals, natural allocation lands them correctly.
 *   - `rgb` (arg2, the color word) pinned to $16 ($s0): unpinned, arg2 and
 *     the &guess_g_CameraWsMatrix matrix address land in $s1/$s0 (swapped from target).
 *     `rgb`'s single SET made it a sched1 "birthing insn"
 *     (`birthing_insn_p`: `reg_n_sets==1`) — boosted to max priority in
 *     sched1's BACKWARD scan, which schedules a boosted insn late (cookbook
 *     "birthing-boost prologue-order" lever). A zero-byte non-volatile
 *     re-tie `__asm__("" : "=r"(rgb) : "0"(rgb));` placed immediately after
 *     `rgb = arg2;` gives it a 2nd SET (boost dead) with zero emitted code,
 *     and the 3-instruction prologue cluster (save $s0 / set $s0=arg2 / set
 *     $a0=0x10 for the alloc call) reorders to the target's exact sequence.
 *
 * INTEGRATION SURFACE (checked against destination TU
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c):
 *   func_80010A08, SetRotMatrix, SetTransMatrix, RotTransPers, guess_g_CameraWsMatrix,
 *   guess_g_DoubleBufferIndex, guess_g_OrderingTables all match the TU's own existing extern spellings
 *   verbatim (grepped at TU lines 2448/2632-2633/4674 and the
 *   func_8018F694/func_8018F060 block). D_800A651C and func_80016638 have NO
 *   file-scope declaration anywhere in the TU (only ever appear inside other
 *   INCLUDE_ASM'd/unbanked functions) — declared here exactly as the
 *   func_801860E8/func_80185944 MATCHed precedent declares them: `OtBlk
 *   D_800A651C[]` (locally as `OtBlk_8018A974_8018BB48` — match_one compiles
 *   standalone without ../shared/engine_core.h; at bank time this collapses
 *   onto the TU's own already-visible `OtBlk` from engine_types.h:525,
 *   identical layout, a copy-edit not a fresh investigation) and
 *   `void func_80016638(void *a0, s32 a1, s32 a2)`.
 */

   /* == engine_types.h OtBlk (0x14) */

void func_8018BB48(s32 arg0, s32 arg1, s32 arg2)
{
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s32 sp10;
    s32 sp14;
    s32 temp_v0_2;
    void *temp_v0;
    s32 ot;
    s32 depth4;
    u16 *bidx;
    u32 tag;

    temp_v0 = func_80010A08(0x10);
    *(s32 *)((u8 *)temp_v0 + 4) = arg2;
    *(u8 *)((u8 *)temp_v0 + 3) = 3;
    *(u8 *)((u8 *)temp_v0 + 7) = 0x42;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    temp_v0_2 = RotTransPers(arg0, temp_v0 + 8, &sp10, &sp14);
    if ((temp_v0_2 > 0) && (sp14 >= 0) &&
        (RotTransPers(arg1, temp_v0 + 0xC, &sp10, &sp14) > 0) && (sp14 >= 0)) {
        /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
        bidx = &aD800B9A02;
        depth4 = temp_v0_2 * 4;
        tag = *(u32 *)temp_v0;
        tag &= 0xFF000000;
        tag |= *(u32 *)(depth4 + ((s32)aOrderingTables[*bidx].unk4.v0.org)) & 0xFFFFFF;
        *(u32 *)temp_v0 = tag;
        ot = ((s32)aOrderingTables[*bidx].unk4.v0.org);
        *(u32 *)(depth4 + ot) =
            (*(u32 *)(depth4 + ot) & 0xFF000000) | ((u32)temp_v0 & 0xFFFFFF);
        func_80016638(&guess_g_OrderingTables[*bidx * 20], temp_v0_2, 1);
    }
}

