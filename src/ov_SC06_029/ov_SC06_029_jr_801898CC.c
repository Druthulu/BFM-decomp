#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_029.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
 /* 0x28 */
            /* 0x58 */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
static inline void setup_80188D90(s32 a0, void *mtx);

/* func_801898CC — ov_SC06_029 / ov_SC06_029_jr_8017C954 (155 ins, 5-way jtbl switch).
 * Every symbol below is spelled from this .s's own relocation lines (guess_g_FrameCounter,
 * D_801E0001, D_801DFFDC, guess_RequestSound, func_8012913C, rand, guess_TickWaitTimer,
 * guess_ZeroMemory, guess_FreeActor).
 *
 * INTEGRATION FIX (this is why the previous attempt gated as "won't compile
 * standalone"): the body was already byte-correct (match_one closeness 0), but it
 * declared `extern s32 guess_TickWaitTimer(void *a0);` and tested its return value. This
 * TU declares that callee `extern void guess_TickWaitTimer(s32 a0);` at file scope (lines
 * 4905 / 7479 / 8782 / …), so the block-scope decl was a conflicting-types error the
 * moment the draft landed in the file. Fixed the same way every other banked
 * function in this TU does it (see the func_8017EF34 / func_8017F330 headers): keep
 * the callee decl copied VERBATIM from the TU and route the a0-passing,
 * value-returning call through the TU's own function-pointer cast. The cast is
 * byte-neutral — the emitted `jal guess_TickWaitTimer` is unchanged.
 *
 * D_801E0001 is the one symbol this TU never declares; it is a `.byte` at 0x801E0001
 * in asm/ov_SC06_029/data/tail19.data.s and the .s writes it with `sb`, hence u8.
 * `pad[4]` is load-bearing: it sizes the frame to the target's 0x38. */
void func_801898CC(s32 param_1)
{

    s32 sub;
    s32 ent;
    s16 r;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 pad[4];

    sub = ((Unkstruct_801202A0 *)param_1)->unkCC.val;

    if ((guess_g_FrameCounter & 1) == 0) {
        D_801E0001 = 0x20;
    } else {
        D_801E0001 = 0;
    }

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0:
        if ((*(u16 *)&D_801DFFDC) != 1) {
            return;
        }
        *(u32 *)(sub + 4) &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
        guess_RequestSound(0xCA1, 0);
        return;
    case 1:
        r = *(u16 *)(sub + 0xE) - 0x40;
        *(s16 *)(sub + 0xE) = r;
        if (r >= -0x2FF) {
            return;
        }
        *(s16 *)(sub + 0xE) = -0x300;
        ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
        return;
    case 2:
        if ((*(u16 *)&D_801DFFDC) != 2) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
        return;
    case 3:
        *(s16 *)(sub + 0xA) = *(u16 *)(sub + 0xA) - 0x40;
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            guess_ZeroMemory((void *)sub, 0x38);
            guess_FreeActor((void *)param_1);
        }
        return;
    case 4:
        if ((guess_g_FrameCounter & 1) != 0) {
            return;
        }
        ent = (s32)func_8012913C(0x22);
        if (ent != 0) {
            a = rand();
            ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = (a % 128) - 0x40;
            b = rand();
            ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = (b % 128) - 0x182;
            c = rand();
            ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = (c % 128) - 0x40;
            d = rand();
            e = rand();
            ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u = (((d % 5) << 12) + 0x3000) | (e & 1);
            ((Unkstruct_800B5BD8 *)*(s32 *)(ent + 0x20))->head.unk2C.u = 0xC008;
        }
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            guess_ZeroMemory((void *)sub, 0x38);
            guess_FreeActor((void *)param_1);
        }
        return;
    }
}

#define SHARED_FN func_80189B38
#define SHARED_SLOT D_801922F4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80189B74(void *a0) {
    s16 *p;

    p = (s16 *)&guess_g_PlayerPosX;
    CAST_ALIAS(s32, (s32)a0, 0x48) = p[0];
    p = (s16 *)&guess_g_PlayerPosZ;
    CAST_ALIAS(s32, (s32)a0, 0x50) = p[0];
    p = (s16 *)&guess_g_PlayerPosX;
    CAST_ALIAS(s32, (s32)a0, 0x3C) = p[0];
    p = (s16 *)&guess_g_PlayerPosZ;
    ((Unkstruct_80126948 *)a0)->unk3C.w.unk44 = p[0];
}


#include "common.h"
#include "../shared/engine_prelude.h"

void func_80189BB4(void *a0) {
    Blk20 mtx;
    s32 v0;

    mtx = D_800AE620;
    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        s32 vec[3];

        guess_InitModelObject(v0, (s32)&D_801B5EC8);
        guess_StartActorSequence((s32)a0, &D_801B90F4);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = 0xA00;
        guess_HideObjectModel((u8 *)a0);
        RotMatrixY(0x200, &mtx);
        vec[0] = 0;
        vec[1] = (s32)0xFE000000;
        vec[2] = (s32)0xFC800000;
        ApplyMatrixLV((s32)&mtx, (s32)vec, (s32)a0 + 4);
        guess_UpdateActorModelMatrix((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk6C = (s32)guess_SpawnActorNoArg(0x382, (s32)a0);
        guess_SetForwardVelocity((s32)a0, (s32)0xFFFC0000);
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
}


#define SHARED_FN func_80189CE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

void func_80189CEC(void *a0)
{
    Blk20 blk;
    s32 v0;
    s32 v1;
    s32 arr[3];

    blk = D_800AE620;
    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801BF2BC);
    guess_StartActorSequence((s32)a0, &D_801C2994);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0x600;
    guess_HideObjectModel((u8 *)a0);
    RotMatrixY(-0x200, &blk);
    arr[0] = 0x00280000;
    arr[1] = (s32)0xFE000000;
    arr[2] = (s32)0xFC800000;
    ApplyMatrixLV((s32)&blk, (s32)arr, (s32)((u8 *)a0 + 4));
    guess_UpdateActorModelMatrix((s32)a0);
    guess_SetForwardVelocity((s32)a0, (s32)0xFFFC0000);
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (u8 *)a0, 2) + 1;
}


#define SHARED_FN func_80189E10
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

void func_80189E18(s32 param_1)
{
    Mtx8_80189E18 mtx;
    s32 sp30[3];
    s32 v0;

    mtx = D_800AE620;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C5C70);
    guess_StartActorSequence(param_1, D_801C8E38);

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x600;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u | 0x10;
    guess_HideObjectModel((u8 *)param_1);

    RotMatrixY(-0x200, &mtx);

    sp30[0] = -0x280000;
    sp30[1] = -0x2000000;
    sp30[2] = -0x3800000;
    ApplyMatrixLV((s32)&mtx, (s32)sp30, param_1 + 4);

    guess_UpdateActorModelMatrix(param_1);

    guess_SetForwardVelocity(param_1, -0x40000);

    CAST_SIGN(u16, param_1, 2) += 1;
}


#define SHARED_FN func_80189F50
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"
#include "../shared/engine_types.h"

void func_80189F58(s32 param_1)
{
    Blk20 localMatrix;
    VECTOR localVec;
    s32 v0;

    localMatrix = D_800AE620;
    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(v0, (s32)&D_801CBE14);
        guess_StartActorSequence(param_1, (void *)&D_801CEE2C);
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)param_1 + 0x20))->head.unk10.w.unk12.u = 0xA00;
        guess_HideObjectModel((u8 *)param_1);
        RotMatrixY(0x200, &localMatrix);
        localVec.vx = 0;
        localVec.vy = 0xFE000000;
        localVec.vz = 0xFC800000;
        ApplyMatrixLV((s32)&localMatrix, (s32)&localVec, param_1 + 4);
        guess_UpdateActorModelMatrix(param_1);
        guess_SetForwardVelocity(param_1, 0xFFFC0000);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
        CAST_SIGN(u16, (u8 *)param_1, 2) += 1;
    }
}


#define SHARED_FN func_8018A07C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"
#include "../shared/engine_prelude.h"

void func_8018A084(void *a0) {
    Blk20 mtx;
    s32 v0;
    s32 v1;
    s32 vec[3];

    mtx = D_800AE620;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A7A34);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(u16, v1, 0x1C) = 1;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 1;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 1;
    guess_StartActorSequence((s32)a0, &D_801B23E8);
    guess_HideObjectModel((u8 *)a0);

    CAST_ALIAS(s16, (u8 *)a0, 0xA) = -0x102;
    ((Unkstruct_801202A0 *)a0)->unk2 = (CAST_SIGN(u16, (u8 *)a0, 0x2)) + 1;
}


#include "common.h"

/* func_8018A180 — MATCH (63 ins, frame 0x68).
 *
 * @class: cse-address-unify (§153) + SCHEDULE-REORDER
 * @keys:
 *  (1) FRAME: `buf` is a 0x20-byte MATRIX but the frame needs 0x28 of space for it
 *      (vars 0x10..0x60, $s0@0x60/$ra@0x64, frame 0x68).  Modelled the way the already-
 *      matched sibling func_8016BFD0 does it (see src/shared/engine_types.h MATRIX):
 *      pad the buffer TYPE, not the frame — MtxBuf = { MATRIX mt; s32 rest[2]; }.  The
 *      wholesale copy then has to go through `buf.mt` so it stays 8 lw/sw pairs.
 *  (2) &buf is used at SIX call sites.  Plain `&buf` everywhere makes cse unify all six
 *      into one pseudo with >2 refs, so local-alloc's remat path (which needs
 *      reg_n_refs==2) never fires and the address is parked in an extra callee-saved
 *      register (+3 ins, frame 0x70).  Fix: launder the address through an empty asm at
 *      every site EXCEPT the last.
 *      The asm must be NON-volatile (`__asm__("" : "=r"(x) : "0"(x))`, no
 *      `__volatile__`).  A volatile asm is a scheduling barrier: it pins everything
 *      textually after it to schedule after it, which drags `sw $ra,0x64($sp)` and
 *      `lui $v0,0x60000000` to the wrong side of the first call setup.  A non-volatile
 *      asm still defeats cse (an ASM_OPERANDS is not a foldable expression, and the
 *      "0" tie makes the asm CLOBBER the pseudo, so the (plus $sp,0x38) equivalence
 *      is invalidated at each site) while staying freely schedulable.
 *  (3) Exactly ONE site must stay un-laundered, and it has to be the LAST one.
 *      - If the last site is laundered too, its asm output pseudo does not coalesce into
 *        $a1 and you get a spurious `addiu $v0,$sp,0x38 / move $a1,$v0` (+1 ins).
 *      - If the FIRST site is the un-laundered one instead, its (plus $sp,0x38) pseudo
 *        survives in the cse table and every later laundered site's asm INPUT unifies
 *        with it — back to the callee-saved parking (67 ins).
 *  (4) Last 2-instruction residual: the first call's `addiu $a1,$zero,0xE` must be
 *      emitted BEFORE `addiu $a2,$sp,0x38`.  The stmt-expr for arg3 forces arg3 to be
 *      pre-computed during argument evaluation, which lands its insn ahead of the plain
 *      constant's move-to-hardreg.  Launder the constant too (`ang`) so it is likewise
 *      pre-computed, at an earlier textual position — the two empty asms cost 0 bytes and
 *      the order flips to match.
 */

/* §153 address launder (key (2) above) replaced in T11: a plain `pb` local, zeroed after each call. */

void func_8018A180(s32 a0) {
    Src_80017294 prim;
    MATRIX buf;
    s32 rest[2]; /* T21.c16: frame tail of the 0x28 rotation buffer (never touched) */
    s32 *pb;
    s32 iVar1;

    prim.unk20.v1.unk0 = 0x282828;
    prim.flags.s = 0x60000000;
    {
        s32 ang = 0xE;
        pb = (s32 *)&buf;
        func_8012EA90(a0, ang, pb);
        pb = 0;
    }
    pb = (s32 *)&buf;
    guess_RotTransSVWithMatrix(pb, (s32)&D_801921E8, (s32)&prim.unk0.v1.unk0[0]);
    pb = 0;
    pb = (s32 *)&buf;
    guess_RotTransSVWithMatrix(pb, (s32)&D_801921F0, (s32)&prim.unk0.v1.unk0[1]);
    pb = 0;
    pb = (s32 *)&buf;
    guess_RotTransSVWithMatrix(pb, (s32)&D_801921F8, (s32)&prim.unk0.v1.unk0[2]);
    pb = 0;
    pb = (s32 *)&buf;
    guess_RotTransSVWithMatrix(pb, (s32)&D_80192200, (s32)&prim.unk0.v1.unk0[3]);
    pb = 0;

    prim.unk0.v1.unk0[0].vy = 0;
    prim.unk0.v1.unk0[1].vy = 0;
    prim.unk0.v1.unk0[2].vy = 0;
    prim.unk0.v1.unk0[3].vy = 0;

    iVar1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    buf = CAST_WIDTH(Mtx_8018A180, iVar1, 0x34);
    buf.t[1] = -0x82;
    func_80017274((s32)&prim, (s32)&buf);
}

#undef LAUNDER_8018A180

void func_8018A27C(int param_1)
{
    s32 p1;
    void **ptr;
    s32 v0;

    v0 = guess_AllocModelObject();
    p1 = param_1;
    ((Unkstruct_801202A0 *)p1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)p1);
    } else {
        ptr = &D_801CFCA4;
        guess_InitModelObject(v0, (s32)ptr);
        func_80132288((int *)&D_801DFFF0, (int *)D_80192260, (s32)*ptr);
        guess_StartActorSequence(p1, &D_80190EDC);
        CAST_SIGN(u16, p1, 2) += 1;
    }
}

void func_8018A314(s32 arg0)
{
    s32 *v1;
    s32 a0;
    s32 v0;

    v1 = *(s32 **)(arg0 + 0x64);
    a0 = ((Unkstruct_801202A0 *)arg0)->unk20.val;

    ((Unkstruct_801202A0 *)arg0)->unk4.val = v1[1];
    ((Unkstruct_801202A0 *)arg0)->unk8.val = v1[2];
    ((Unkstruct_801202A0 *)arg0)->unkC.val = v1[3];

    { RenderHead *d = (RenderHead *)a0, *s = (RenderHead *)v1[8]; d->unk10.m = s->unk10.m; }

    if (((Unkstruct_801202A0 *)arg0)->unk90 == (s32)&D_801D4D0C && ((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0x2000;
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x80;
        v0 = ((Unkstruct_801202A0 *)arg0)->unk2;
        ((Unkstruct_801202A0 *)arg0)->unk2 = v0 + 1;
        guess_RequestSound(0xB5C, 0);
    }
}

void func_8018A3CC(s32 param_1) {
    guess_ApplyAccelAndVelocity(param_1);
    func_8013240C((s32)&D_801DFFF0);
    if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
        guess_FreeActor((void *)param_1);
    }
}


#include "common.h"

void func_8018A41C(void *a0) {
    Blk20 mtx;
    s32 v0;
    s32 vec[3];

    mtx = D_800AE620;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801D4F0C);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        RotMatrixY(0x200, &mtx);
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u = 0xA00;
    } else {
        RotMatrixY(-0x200, &mtx);
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u = 0x600;
    }

    vec[0] = 0;
    vec[1] = -0x1E00000;
    vec[2] = -0x4200000;
    ApplyMatrixLV((s32)&mtx, (s32)vec, (s32)((u8 *)a0 + 4));
    guess_UpdateActorModelMatrix((s32)a0);
    guess_HideObjectModel((u8 *)a0);
    guess_SetForwardVelocity((s32)a0, 0xFFFC0000);

    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (u8 *)a0, 2) + 1;
}


#define SHARED_FN func_8018A564
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018A56C(void *a0) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)D_801D812C);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    guess_HideObjectModel((u8 *)a0);

    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (u8 *)a0, 2) + 1;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC000;
}


#define SHARED_FN func_8018A5E8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018A5F0(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 sub;
    u32 flags;
    u16 half;

    s0 = (((s32 (*)(void))guess_AllocModelObject)());
    s1 = a0;
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;
    if (s0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
        return;
    }

    func_8001C810(s0, (s32)&D_800DF2E0);
    *(s32 *)(s0 + 0x80) = (s32)&D_8019127C;

    flags = *(u32 *)(s0 + 4);
    half = *(u16 *)(s0 + 0x2C);
    *(u16 *)(s0 + 0x1C) = 0;
    *(u16 *)(s0 + 0x1A) = 0;
    *(u16 *)(s0 + 0x18) = 0;
    *(u32 *)(s0 + 4) = flags | 0x60000000;
    *(u16 *)(s0 + 0x2C) = half | 0xB0;

    sub = CAST_SIGN(u16, s1, 2);
    sub = sub + 1;
    ((Unkstruct_801202A0 *)s1)->blkDC.f.unkDC.val = (((Unkstruct_801202A0 *)s1)->unk70 * 8) + (s32)&D_801922CC;
    ((Unkstruct_801202A0 *)s1)->unk2 = sub;
}

void func_8018A6A4(s32 p) {
    s32 o;
    s32 tbl;
    s32 lim1, lim2;
    s16 t1, t2, lv1, lv2;
    s32 pad[3];

    (void)&pad;
    o = ((Unkstruct_801202A0 *)p)->unk20.p;
    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        t1 = CAST_SIGN(u16, o, 0x1C) + 0x800;
        tbl = ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1C.s = t1;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk18.s = t1;
        lim1 = ((SVECTOR *)tbl)->vx;
        lv1 = lim1;
        if (lim1 < t1) {
            ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1C.s = lv1;
            ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk18.s = lv1;
        }
        t2 = CAST_SIGN(u16, o, 0x1A) + 0x800;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1A.s = t2;
        lim2 = ((SVECTOR *)tbl)->vy;
        lv2 = lim2;
        if (lim2 < t2) {
            ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1A.s = lv2;
            ((Unkstruct_801202A0 *)p)->unk1C = ((SVECTOR *)tbl)->vz;
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
    } else if (((s32 (*)(void))guess_TickWaitTimer)() != 0) {
        t1 = CAST_SIGN(u16, o, 0x1C) + 0x400;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1C.s = t1;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk18.s = t1;
        if (t1 >= 0x7001) {
            ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1C.s = 0x7000;
            ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk18.s = 0x7000;
        }
        t2 = CAST_SIGN(u16, o, 0x1A) + 0x100;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1A.s = t2;
        if (t2 >= 0x7001) {
            ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1A.s = 0x7000;
        }
    }
}


#include "common.h"

void func_8018A7C4(s32 a0)
{
    s32 obj;
    s32 i;
    s32 *base;
    u8 *puVar2;

    if ((CAST_SIGN(u16, a0, 0x70) & 1) != 0) {
        obj = (s32)guess_AllocSpriteObjectHigh();
        if (obj == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unkCC.val = obj;
        base = &D_801E0000;
        guess_BuildCircle12Points(base, 0x80);
        *base = 0x00402040;
        D_801E0004 = 0;
        func_8001CD50(obj, (s32)base);
        *(s16 *)(obj + 0x10) = -0x400;
        *(u16 *)(obj + 0x2C) = 0xC008;
        *(s16 *)(obj + 0xA) = -0x102;
        *(u32 *)(obj + 4) |= 0xD0000000;
        CAST_SIGN(u16, a0, 2) += 2;
    } else {
        CAST_ALIAS(s16, a0, 0xA) = -0x102;
        CAST_SIGN(u16, a0, 2) += 1;
        i = 0;
        puVar2 = (u8 *)D_801E0040;
        do {
            func_80189244(puVar2);
            i = i + 1;
            puVar2 = puVar2 + 0x1B0;
        } while (i < 0xF);
    }
}


/* func_8018A8D4 — tier 1 (structural transcription)
 * Overlay ov_SC06_029, carve region ov_SC06_029_jr_8017C954.
 * Real asm: asm/ov_SC06_029/nonmatchings/ov_SC06_029_jr_8017C954/func_8018A8D4.s
 * (0x128 bytes / 74 instructions — NOT ov_SC03_124 / 598 instructions as the
 * dispatch prompt claimed; that path does not exist. The address 0x8018A8D4
 * is reused by an unrelated, much larger function in a different overlay
 * [asm/ov_SC06_029 vs a stale ov_SC03_124 carve reference], and the Ghidra
 * seed at scratch:ghidra_c/func_8018A8D4.c decompiles this exact 74-insn body
 * line-for-line, confirming this is the intended target. See report.)
 *
 * State machine on the u16 field at +0x34 of the object pointed to by
 * param_1, gated by the global mode/phase counter (*(u16 *)&D_801DFFDC), plus a
 * countdown/countup timer at +0xE0. Falls through into a fixed 15-iteration
 * dispatch loop over an array of 0x1B0-byte elements starting at D_801E0040.
 */

void func_8018A8D4(s32 param_1)
{
    u16 uVar1;
    s32 iVar3;
    s32 i;
    u8 *puVar2;

    uVar1 = ((Unkstruct_801202A0 *)param_1)->unk34;
    switch (uVar1) {
    case 0:
        if ((*(u16 *)&D_801DFFDC) != 3) {
            return;
        }
        iVar3 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80189B38.unkE0 + 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80189B38.unkE0 = iVar3;
        if (iVar3 >= 10) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80189B38.unkE0 = 10;
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
        }
        break;
    case 1:
        if ((*(u16 *)&D_801DFFDC) == 4) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = uVar1 + 1;
        }
        break;
    case 2:
        iVar3 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80189B38.unkE0 - 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80189B38.unkE0 = iVar3;
        if (iVar3 < 1) {
            guess_FreeActor((void *)param_1);
            return;
        }
        break;
    }

    i = 0;
    puVar2 = (u8 *)D_801E0040;
    do {
        func_80189440((void *)param_1, puVar2);
        i = i + 1;
        puVar2 = puVar2 + 0x1B0;
    } while (i < 0xF);
}



/* func_8018A9FC — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8018AA60((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8018A9FC(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8018AA60)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8018AA60(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_8018AE60(s0);
    sin_val = func_8018ADA4(s0);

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



void func_8018ABC0(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_8018AE60(r[0] & 0xFFF);
    sx = func_8018ADA4(r[0] & 0xFFF);
    cy = func_8018AE60(r[1] & 0xFFF);
    sy = func_8018ADA4(r[1] & 0xFFF);
    cz = func_8018AE60(r[2] & 0xFFF);
    sz = func_8018ADA4(r[2] & 0xFFF);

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



/* func_8018ADA4 — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_801D5914 == D_801D6914 - 0x1000: gcc folded the `- 0x800`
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


s16 func_8018ADA4(u32 a0)
{

    if (a0 < 0x400) {
        return D_801D6914[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801D6914[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801D6914[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801D6914[0xFFF - a0];
    }
}



/* func_8018AE60 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801D6914); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801D6914)[a - 0x400]  ->  base ((s16 *)D_801D6914)-0x800 = D_801D6114, index a*2
 *   ((s16 *)D_801D6914)[a - 0xC00]  ->  base ((s16 *)D_801D6914)-0x1800 = D_801D5114, index a*2
 * so no extra externs are needed for D_801D6114 / D_801D5114.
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


s32 func_8018AE60(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801D6914)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801D6914)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801D6914)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801D6914)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}

#define SHARED_FN func_8018AF0C
#define SHARED_SLOT D_801D7288
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018AF48(void *a0) {

    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_801D7178, D_801D7114[idx][0], D_801D7114[idx][1]);
        uVar1 = D_801D7140[*(s32 *)((s32)a0 + 0x2C)];
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 3;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = uVar1;
        *(s16 *)((s32)a0 + 0x6) = 0;
        *(s16 *)((s32)a0 + 0xA) = 0x50;

        /* The shift chain below needs a BASIC-BLOCK BOUNDARY before every copy
           except the first: gcc-2.7.2 CSE is per-extended-BB, and inside one BB
           it reuses the previous copy's DESTINATION address register as the next
           copy's SOURCE address (costing the lui/addiu pair the target emits).
           `if (c) X else X` supplies the boundary and is cross-jumped away by
           jump2 AFTER regalloc, so it costs 0 instructions (128/128).

           The FIRST copy must stay in block 1 with the `lw 0x2C` / `li 0x50`
           pair, or the index pseudo crosses a block and becomes a GLOBAL allocno
           (regalloc map K8) -- local-alloc then hands $v0 to the 0x50 constant
           and global-alloc is left with $v1 (the REGALLOC-PERM $v0<->$v1 swap).
           Both must be LOCAL qtys in the same block for the target's assignment.
           Its destination is therefore spelled as an INTERIOR ADDRESS of the
           neighbouring symbol (idiom 7): `&D_801D7274 + 4 == &D_801D7278`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_801D7274 + 4) = D_801D714C[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_801D7274 = D_801D7278; } else { D_801D7274 = D_801D7278; }
        if (COND) { D_801D7244 = D_801D7274; } else { D_801D7244 = D_801D7274; }
        if (COND) { D_801D7240 = D_801D7244; } else { D_801D7240 = D_801D7244; }
        if (COND) { D_801D7210 = D_801D7240; } else { D_801D7210 = D_801D7240; }
        if (COND) { D_801D720C = D_801D7210; } else { D_801D720C = D_801D7210; }
        if (COND) { D_801D71DC = D_801D720C; } else { D_801D71DC = D_801D720C; }
#undef COND
        D_801D71D8 = D_801D71DC;
        D_801D71B0 = D_801D71D8;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

    void func_8018B148(void) {
        func_8018B188();
    }

#define SHARED_FN func_8018B168
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

void func_8018B188(void) {

    u8 *p;
    s32 i;

    func_80017254(D_801D7190);
    i = 0;
    p = D_801D71B8;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}

#define SHARED_FN func_8018B1E0
#include "../shared/ov/cls_f9e9ba7876c4.h"
#undef SHARED_FN

#define SHARED_FN func_8018B20C
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN

#define SHARED_FN func_8018B250
#define SHARED_SLOT D_801D7294
#define SHARED_SLOT_B D_801D72BC
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018B2A8(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8018B2F8(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_8018B2F8(s32 p)
{
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(p);
    ((void (*)(s32, s32))guess_SetAnimScript)(p, (s32)D_801D729C);
    ((void (*)(s32))func_80149020)(p);
    ((Unkstruct_80126B58 *)p)->unkDE.s = 0x1E;
    ((Unkstruct_80126B58 *)p)->unkDF = 0;
    func_8018B50C();
    ((void (*)(s32))func_80172630)(p);
    ((void (*)(s32))guess_NextStep)(p);
}



/* func_8018B364 @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_8018B364 --binary ov_SC02_016 \
 *         --src scratch:wave-s40/ov_SC02_016/func_8018B364.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_8018B4B8 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_8018B530` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
 * stub for this function) — a simple "find a free slot, mark it used" scan
 * returning the slot index or -1.
 *
 * Body shape (byte-confirmed against the .s, no residual after first draft):
 *   guess_CopyVec3HighHalves(a0+4, buf)     -- fills a 3-short (SVECTOR-shaped) local from
 *                                    the actor's position substruct at a0+4; this
 *                                    exact `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);`
 *                                    idiom is the established fleet form (see
 *                                    engine_core.h DEFINE_func_8014A380/8016D778/
 *                                    8017C908 dedup macros).
 *   buf[1] -= 0x40                -- immediately after the call. The readback here
 *                                    is `lhu` (not `lh`) even though buf is a SIGNED
 *                                    s16 array: gcc-2.7.2 always emits `lhu` for a
 *                                    plain HImode load that feeds straight into an
 *                                    `sh` store (cookbook: "It does NOT cost you the
 *                                    lhu on readback" bullet, P30 wave 4). No cast
 *                                    needed, no separate unsigned local needed.
 *   do { ... } while (++i < 3)    -- the asm has NO initial top-of-loop test before
 *                                    label .L80182318 (s3=0 set, then falls straight
 *                                    into the body) -- a genuine do-while in the
 *                                    source, not a for-loop gcc happened to rotate.
 *   if (func_8018B530() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
 *      - the three back-to-back `rand()` calls assign straight to 3 locals in
 *        source order; gcc's own delay-slot filler moves each captured value into
 *        a callee-saved reg ($s0/$s1) via the NEXT call's branch-delay slot
 *        (standard call-crossing-value idiom, cookbook "ORDER" register-allocation
 *        entry) -- no manual reordering needed, plain sequential C reproduces it.
 *      - the final random offset is computed into a **s16 local** (not s32): the
 *        assignment truncates+sign-extends via `sll/sra` in-register (matches the
 *        target's `sll $s0,$s0,16 / sra $s0,$s0,16` with NO memory round-trip,
 *        because the s16 value is used immediately as a call argument rather than
 *        stored to a separate memory slot).
 *   cnt = *(u8*)(a0+0xDE); *(u8*)(a0+0xDE) = cnt + 0xff; if (cnt == 0) { ... } else { ... }
 *      - `lbu` (not `lb`) for the read: the "feeds only a truncated store + an
 *        equality-to-zero test" idiom, so either signedness of the C type reads
 *        identically; u8 chosen to match the common counter-byte convention used
 *        elsewhere in this TU.
 *      - THE ONE non-obvious lever: write the decrement as `cnt + 0xff`, not
 *        `cnt - 1`. Both are mathematically identical mod 256 (only the low byte
 *        survives the `sb`), and both compile to a single `addiu`, but gcc-2.7.2
 *        picks a DIFFERENT immediate encoding for each source spelling: `cnt - 1`
 *        emits `addiu $v0,$v1,-1` (imm 0xFFFF, sign-extended -1); `cnt + 0xff`
 *        emits `addiu $v0,$v1,0xFF` (imm 0x00FF, the literal as typed) — which is
 *        what the target has. Confirmed the signedness of `cnt` (s8 vs u8) makes
 *        no difference here; the literal's own spelling is the lever. New
 *        cookbook idiom candidate (not in §31 as of this match).
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8018B364(s32 param_1)
{
    s16 buf[4];
    s32 i;
    s32 iVar1;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    i = 0;
    do {
        iVar1 = func_8018B530();
        if (iVar1 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], iVar1, 0);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 0);
        }
        i++;
    } while (i < 3);

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8018B4B8(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_8018B4B8 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_8018B4B8  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_8018B4B8
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_8018B50C(void)
{
    s32 i = 19;
    u8 *p = &D_801E19A3;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8018B530(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801E1990;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}

#define SHARED_FN func_8018B574
#define SHARED_SLOT D_801D72C8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801E19A4 + idx*0x40 (materialize form, arg to callees).

void func_8018B5B0(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801E19A4 + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8018B7A4)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_8018B774)(param_1);
    }
}

void func_8018B6FC(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801E19A4 + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_8018B7B8(a0, table_base) == 0) {
            return;
        }
    }

    func_8018B774(a0);
}

void func_8018B774(s32 *param_1)
{

    D_801E1990[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_8018B7A4
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_8018B7B8 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_8018B7B8(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_8018B7B8(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}

#define SHARED_FN func_8018B820
#define SHARED_SLOT D_801D7300
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018B85C
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_8018B8A8(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_8018B8F8(param);
    }
}


#define SHARED_FN func_8018B8F0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018B8F8(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_801D72F8[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_801D7314[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_8018BA5C(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @stuck: none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

/* GTE VARIANT `gte_rtv0tr_m`: memory beyond Sony's `gte_rtv0tr` — a scheduling steer, its uses are marked (P36 T5) */


void func_8018BA5C(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801E1EA4[0];
    if (CAST_SIGN(s16, a, 0x12) == 0) {
        D_801E1ED4 = 0x50000000;
        D_801E1ECC = 0;
        D_801E1ECD = 0;
        D_801E1ECE = 0;
        D_801E1ED0 = 0;
        D_801E1ED1 = 0;
        D_801E1ED2 = 0;
    }
    D_801E1EC4 = h[0];
    D_801E1EC8 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (((Unkstruct_8011D030 *)a)->unk10.i.hi.u & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}

#define SHARED_FN func_8018BDD8
#define SHARED_SLOT D_801D7358
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8018BE14(s32 a0) {
    s32 s0 = a0;
    *(s32 *)(s0 + 0x1B4) = (s32)&D_801D7334;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8018BE68(s0);
    guess_NextStep((void *)s0);
}

void func_8018BE68(s32 param_1)
{
    short ret;

    guess_StartPadVibration(D_80062BF4);
    func_80149020((s32 *)param_1);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(param_1);
    ret = func_80012A60(((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.s, ((Unkstruct_80126B58 *)param_1)->unkF4.s);
    if (ret > 0x400) {
        guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5880);
    } else {
        guess_SetAnimScript((s32 *)param_1, (s32)&D_800D58AC);
    }
    guess_SetTexAnim(param_1, 0x16);
    func_80149020((s32 *)param_1);
    guess_NextStep((void *)param_1);
}


#include "common.h"

void func_8018BF1C(s32 arg0)
{
    func_80149020(arg0);
    ((Unkstruct_80126B58 *)arg0)->unk1B0 = 0x12C;
    func_8018BF88(arg0);
    func_80159B3C((void *)arg0);
    if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D5880) {
        ((void (*)(s32, s32, s32))func_801542DC)(arg0, (s32)D_800D46E4, 0xE);
    }
    func_80165718(arg0);
}

#define SHARED_FN func_8018BF88
#include "../shared/ov/cls_a582070a9b1d.h"
#undef SHARED_FN

s32 func_8018BFC8(s32 a0, s32 a1) {
    D_801E2018 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}

extern void func_800D23D0(void *a0);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC06_029:0x8018C20C; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC06_029 objdump */
s32 func_8018BFF8(s32 param_1) {


    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    MATRIX *m;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801D9948) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(engData_8017EF34[0]));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70 = 0x80;
    ((Unkstruct_80188C28_2 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_80188C28_2 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_80188C28_3 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801E2018, &s60);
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
    m = D_801D997C++;
    *(MATRIX **)(param_1 + 0xcc) = m;
    if (D_801D997C > D_801E1FF8) {
        D_801D997C = D_801E1FF8 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, m);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)m);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        m = D_801D997C++;
        *(MATRIX **)(param_1 + 0xd0) = m;
        if (D_801D997C > D_801E1FF8) {
            D_801D997C = D_801E1FF8 - 9;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), m);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)m);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2 = (s16)((Unkstruct_801202A0 *)param_1)->unk2 + 1;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (168 ins). Keys: (1) pin param->$s1 via `register int self __asm__("$17")=param_1`
//   (natural alloc put the short loop-counter in $s1); (2) block2's guarded dest via a test-temp
//   `td=load; if(td){dest=td; ...}` forces the range-split `lw $a1; addu $s3,$a1,$0` the target has;
//   (3) counter is `short i` do-while (keeps the `addu $s2,$v0,$0` raw-copy + sll16/sra16 compare);
//   (4) gcc-2.7.2 loads s8/s16 via lbu/lhu+shift-extend (not lb/lh) so `signed char *p; *(s16*)buf=*p++`
//   emits lbu;sll24;sra24;sh; (5) else-branch zero-byte asm barrier forces `addu $a0,$s1,$0` (else gcc
//   reuses the still-live incoming $a0 with a nop delay slot).

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC06_029:0x8018C4A4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC06_029 objdump */
s32 func_8018C23C(s32 param_1) {

    int self = ((int)param_1);
    int iVar6;
    int iVar1;
    unsigned char buf[0x34];
    signed char *p;
    short i;
    int dest;
    int td;
    unsigned short t;

    do { iVar1 = ((Unkstruct_801202A0 *)self)->unk1C; } while (0);
    iVar6 = ((Unkstruct_801202A0 *)self)->unk20.p;
    ((Unkstruct_801202A0 *)self)->unk1C = iVar1 + 1;
    if (iVar1 < 2) {
        p = D_801D9934;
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
            p = D_801D9934;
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
        do { ((Unkstruct_801202A0 *)self)->unk70 = ((Unkstruct_801202A0 *)self)->unk70 >> 1; } while (0);
        *(unsigned short *)(iVar6 + 0x2c) |= 1;
    } else {
        guess_FreeActor((void *)self);
    }
}

#define SHARED_FN func_8018C4DC
#define SHARED_SLOT D_801D9980
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN








