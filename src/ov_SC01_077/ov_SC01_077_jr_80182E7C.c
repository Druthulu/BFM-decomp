#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_077.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */


typedef void (*Handler)(Entry_tag *);

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
s32 func_80029AAC();
void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80029AAC(void);
s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, SVECTOR *a3, s32 a4);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetStep(void *a0, s16 a1);
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
s32 func_80166690(s32 a0, s32 a1);
void func_8014706C(Unkstruct_80126B58 *arg0);
void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
s32 func_80171990(Unkstruct_80126B58 *a0);
void func_80170B90(Unkstruct_80126B58 *a0);
void func_801719A4(Unkstruct_80126B58 *a0, int a1);
void func_80174684(void *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_80178BF8(s32 a0, s32 a1);
void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80178BF8(s32 _unused0, s32 _unused1);
void func_80178D40(s32, s32);                    /* extern */
void func_8012A418(void);                           /* extern (Phase-18 reconciled) */
M2C_UNK func_8017D900();                            /* extern */
void func_8017D98C();                            /* extern */
void func_8017F240();                            /* extern */
extern unsigned char D_8018AA8C[];
extern unsigned char D_801AFF18[];

// @class: struct
// @unstuck(P36): none — MATCH (85 ins, relocation-masked). Two switch-codegen levers:
//   (1) inner switch needs a JUMP TABLE but cases 0,1,2,3 share a label => gcc
//       group_case_nodes folds them to one range (count 2), total count 4 <
//       CASE_VALUES_THRESHOLD 5 => decision TREE. Adding explicit `case 4:`/`case 6:`
//       (they alias default=the seq block) keeps them as separate non-grouped nodes
//       => count 6 >= 5 => jump table emitted.
//   (2) case bodies emit in SOURCE order; target layout is [check][case5][seq=default]
//       with the check block JUMPING to seq (case5 sits between). Plain fall-through to
//       default can't skip case5, so the check cases `goto seq;` an explicit label on
//       the default/seq block placed last. (outer if/else-if had to become a `switch`
//       too, to emit the beqz/beq compare-chain instead of the inline bnez-else.)

extern u8 D_801AFD28;
extern unsigned char D_8018AA8C[];
extern unsigned char D_801AFF18[];

void func_80182E7C(s32 param_1)
{
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
            ((s32 (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801AFD28);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 10;
        }
        break;
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
            CAST_WIDTH(u16, param_1, 0xe0) = 0;
            *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
            switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if ((CAST_SIGN(u16, param_1, 0xfe) & 2) != 0) {
                    *(u16 *)(param_1 + 0xe2) = 0;
                }
                goto seq;
            case 5:
                ((void (*)(s32))func_80182968)(param_1);
                break;
            case 4:
            case 6:
            default:
            seq:
                CAST_WIDTH(u16, param_1, 0xe4) = 0x1e;
                CAST_WIDTH(u16, param_1, 0x5e) = 0;
                ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
                guess_UpdateActorModelMatrix(param_1);
                guess_ClearVelocityAndSetGravity(param_1);
                ((void (*)(s32, void *))guess_SetLocalVelocity)(param_1, &(*(u8 *)D_8018AA8C));
                ((s32 (*)(s32, void *))guess_StartActorSequence)(param_1, &(*(u8 *)D_801AFF18));
                break;
            }
        }
        break;
    }
}


// @class: plumbing
// @unstuck(P36): none — MATCH expected (param in $s0 across call, stores in source order)

void func_80182FD0(int param)
{
    ((int (*)(int, void *))func_80130740)(param, &D_8018AB8C);
    ((Unkstruct_801202A0 *)param)->unk1C.s = 0x1e;
    CAST_WIDTH(int, param, 0x18) = 0;
    CAST_WIDTH(int, param, 0x10) = 0;
    ((Unkstruct_801202A0 *)param)->unk2.s = 0xf;
    ((Unkstruct_801202A0 *)param)->unk5C.h.unk5C.u = 0;
}

// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple struct-field init + two calls, natural schedule)

void func_8018301C(s32 param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x10;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    ((void (*)(s32, u8 *))guess_StartActorSequence)(param_1, ((u8 *)&D_801B09D0));
    ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x100;
    guess_RequestSound(0x436, 0);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern unsigned char D_8018AA8C[];
extern unsigned char D_801AFF18[];

void func_8018308C(s32 param_1)
{
    u8 *base = (u8 *)&guess_g_PlayerActor;
    s32 flag;
    s32 cond;
    s32 t;
    s32 d;
    s32 y;
    u16 mode;
    s32 p;

    mode = CAST_SIGN(u16, param_1, 0x70);
    cond = 1;
    if ((u32)(mode - 0x505) >= 2) {
        cond = ((mode & 0xff00) == 0x700);
    }
    if (cond == 0) {
        flag = 0;
    } else {
        p = func_8012E544(0x298);
        if (p != 0) {
            if (CAST_SIGN(u16, p, 2) != 2) {
                flag = 0;
            } else {
                d = CAST_SIGN(s16, p, 0xe) - CAST_SIGN(s16, param_1, 0xe);
                if (d < 0) {
                    d = -d;
                }
                flag = d < 0x20;
            }
        }
    }

    if (flag != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((void (*)(s32, u8 *))guess_StartActorSequence)(param_1, ((u8 *)&D_801B09D0));
        ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x100;
        guess_RequestSound(0x436, 0);
    } else {
        switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
        case 0:
            if (((Unkstruct_80126B58 *)base)->unkC.i.hi.s > D_8018AB94) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
                guess_SetForwardVelocity(param_1, 0xfff60000);
            }
            break;
        case 1:
            t = CAST_SIGN(u16, param_1, 0xfc) - 1;
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = t;
            if ((t << 0x10) <= 0) {
                guess_SpawnActorType1C(param_1, 0);
                ((Unkstruct_801202A0 *)param_1)->unkFC.s = 8;
            }
            func_8012CBA4(param_1);
            y = CAST_SIGN(s16, param_1, 0xe);
            if ((y < D_8018AB96) || ((y - ((Unkstruct_80126B58 *)base)->unkC.i.hi.s) < 0x80)) {
                ((Unkstruct_801202A0 *)param_1)->unk70.s = 0;
                ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1f) + 0x46;
                CAST_WIDTH(u16, param_1, 0xe0) = 0;
                *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
                switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 7:
                    if ((CAST_SIGN(u16, param_1, 0xfe) & 2) != 0) {
                        *(u16 *)(param_1 + 0xe2) = 0;
                    }
                    goto seq;
                case 5:
                    ((void (*)(s32))func_80182968)(param_1);
                    break;
                case 4:
                case 6:
                default:
                seq:
                    CAST_WIDTH(u16, param_1, 0xe4) = 0x1e;
                    CAST_WIDTH(u16, param_1, 0x5e) = 0;
                    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xaa10;
                    guess_UpdateActorModelMatrix(param_1);
                    guess_ClearVelocityAndSetGravity(param_1);
                    guess_SetLocalVelocity(param_1, (s32)&D_8018AA8C);
                    guess_StartActorSequence(param_1, &D_801AFF18);
                    break;
                }
            }
            break;
        }
    }
}

