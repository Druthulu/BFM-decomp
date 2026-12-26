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
void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);                    /* extern */
extern void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);
void func_8012A418(void);                           /* extern (Phase-18 reconciled) */
M2C_UNK func_8017D900();                            /* extern */
void func_8017D98C();                            /* extern */
void func_8017F240();                            /* extern */

// @class: struct
// @unstuck(P36): none — big state machine (5-state switch), modeled on the exact call/loop/field idioms
//   already byte-proven in this same TU (func_801809BC / func_8017E51C / func_80180F10).

extern char D_8018AA8C[];
extern char D_801AFFC0[];
extern char D_801AFF18[];

void func_8018103C(s32 a0)
{
    s32 v0;
    s32 state;

    v0 = CAST_WIDTH(u16, a0, 0xE0);
    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    CAST_WIDTH(u16, a0, 0xE0) = v0 + 1;

    switch (state) {
    case 0:
    {
        s32 v0;

        if (func_80180F10(a0, 0) != 0) {
            func_80180C90(a0);
            return;
        }

        if (CAST_WIDTH(s16, a0, 0xE0) < 9) {
            s32 ptr20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 arg1 = *(s16 *)(a0 + 0xE2);
            s32 r;
            r = guess_GetAngleStepToward(CAST_SIGN(s16, ptr20, 0x12), arg1, 6);
            {
                s32 ptr20b = ((Unkstruct_801202A0 *)a0)->unk20.p;
                ((Unkstruct_8001C9D0 *)ptr20b)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)ptr20b)->head.unk10.w.unk12.u + r;
            }
        } else {
            char *snd = D_8018AA8C;
            if (CAST_SIGN(u16, a0, 0xFE) & 2) {
                snd = D_8018AA98;
            }
            guess_SetLocalVelocity(a0, (s32) snd);
        }

        v0 = ((s32(*)(s32)) func_8012CBA4)(a0);
        D_801DA7C0 = v0;
        {
            s32 flag;
            if (v0 == 0 || (v0 & 0x4000) != 0) {
                CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
                flag = 1;
            } else {
                flag = 0;
            }

            if (flag != 0) {
                func_80180B64(a0);
                return;
            }
        }

        {
            s32 p, end, v;
            p = (s32) guess_g_ObjectTable;
            end = (s32) guess_g_ObjectTable + 0x6480;
            v = ((Unkstruct_801202A0 *)a0)->unk0;
            for (; p != end; p += 0x10C) {
                if (p != a0) {
                    if (((Unkstruct_801202A0 *)p)->unk0 == v) {
                        if (func_801809BC(a0, p) != 0) {
                            break;
                        }
                    }
                }
            }
            ((void(*)(s32)) func_8012AE00)(p);
        }

        if (CAST_WIDTH(s16, a0, 0xE0) >= 0x3C) {
            CAST_WIDTH(u16, a0, 0xE0) = 0;
            if (CAST_SIGN(u16, a0, 0xFE) & 2) {
                *(u16 *)(a0 + 0xE2) = 0;
            } else {
                s32 v1;
                v0 = rand();
                v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
                v1 = *(u16 *)(v1 + 0x12);
                v0 = v0 & 0x800;
                v1 = v1 + v0;
                v1 = v1 - 0x400;
                *(u16 *)(a0 + 0xE2) = v1;
            }
        }

        v0 = CAST_WIDTH(u16, a0, 0xE4) - 1;
        CAST_WIDTH(u16, a0, 0xE4) = v0;
        if ((s16) v0 > 0) {
            return;
        }
        if (CAST_SIGN(u16, a0, 0xFE) & 2) {
            return;
        }

        v0 = guess_DistSqToPlayer(a0);
        if (v0 > 0x10000) {
            return;
        }

        if ((s32)((u32)CAST_SIGN(u16, a0, 0x70) << 0x10) >> 0x18 == 4) {
            if (D_801270D4 != 0) {
                return;
            }
        }

        if ((CAST_SIGN(u16, a0, 0xFE) & 1) == 0) {
            guess_StartActorSequence(a0, &D_801B0048);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) | 1;
            return;
        }

        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        guess_StartActorSequence(a0, &D_801AFFC0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        return;
    }

    case 1:
    {
        s32 v0;
        s32 ptr20;

        v0 = guess_TurnStepToTarget(a0, 4);
        ptr20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)ptr20)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)ptr20)->head.unk10.w.unk12.u + v0;

        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xF) {
            guess_RequestSound(0x6A9, 0);
            func_80142414(a0, -0x78);
        }

        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }

        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        CAST_WIDTH(u16, a0, 0xE0) = 0;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        guess_StartActorSequence(a0, &D_801AFFC0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        return;
    }

    case 2:
    {
        s32 v0;

        if (func_80180F10(a0, 1) != 0) {
            func_80180C90(a0);
            return;
        }

        {
            s32 v0 = ((s32(*)(s32)) func_8012CBA4)(a0);
            s32 flag;
            D_801DA7C0 = v0;
            if (v0 == 0 || (v0 & 0x4000) != 0) {
                CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
                flag = 1;
            } else {
                flag = 0;
            }

            if (flag != 0) {
                func_80180B64(a0);
                return;
            }
        }

        {
            s32 p, end, v;
            p = (s32) guess_g_ObjectTable;
            end = (s32) guess_g_ObjectTable + 0x6480;
            v = ((Unkstruct_801202A0 *)a0)->unk0;
            for (; p != end; p += 0x10C) {
                if (p != a0) {
                    if (((Unkstruct_801202A0 *)p)->unk0 == v) {
                        if (func_801809BC(a0, p) != 0) {
                            break;
                        }
                    }
                }
            }
            ((void(*)(s32)) func_8012AE00)(p);
        }

        if ((s32)((u32)CAST_SIGN(u16, a0, 0x70) << 0x10) >> 0x18 == 4 &&
            *(s16 *)&guess_g_PlayerPosX >= 0x220) {
            s32 ang;
            s32 v1;
            s32 arg1;
            ang = ratan2((s32)CAST_SIGN(s16, a0, 0xE) - (s32)D_8018AAE8,
                         (s32)D_8018AAE4 - (s32)CAST_SIGN(s16, a0, 6));
            arg1 = (ang - 0x400) & 0xFFF;
            v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            v0 = guess_GetAngleStepToward(*(s16 *)(v1 + 0x12), arg1, 6);
            {
                s32 v1b = ((Unkstruct_801202A0 *)a0)->unk20.p;
                ((Unkstruct_8001C9D0 *)v1b)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)v1b)->head.unk10.w.unk12.u + v0;
            }
        } else if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x16) {
            s32 t;
            v0 = guess_TurnStepToTarget(a0, 6);
            t = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u + v0;
        }

        guess_SetLocalVelocity(a0, (s32) D_8018AA80);

        {
            s32 fc;
            fc = CAST_SIGN(u16, a0, 0xFC) - 1;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = fc;
            if ((s16) fc <= 0) {
                guess_SpawnActorType1C(a0, 0);
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 8;
            }
        }

        if (CAST_WIDTH(s16, a0, 0xE0) >= 0x5A) {
            s32 sub;
            s32 v1;
            CAST_WIDTH(u16, a0, 0xE0) = 0;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            v0 = rand();
            v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            v0 = (v0 & 0x1F) + 0x46;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
            v0 = CAST_SIGN(u16, a0, 0x70);
            CAST_WIDTH(u16, a0, 0xE0) = 0;
            v1 = *(u16 *)(v1 + 0x12);
            *(u16 *)(a0 + 0xE2) = v1;
            sub = (s32)((u32)v0 << 0x10) >> 0x18;
            switch (sub) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if (CAST_SIGN(u16, a0, 0xFE) & 2) {
                    *(u16 *)(a0 + 0xE2) = 0;
                }
                break;
            case 4:
            case 6:
                goto shared_4_6_a;
            case 5:
                ((void(*)(s32)) func_80182968)(a0);
                goto after_aa10_a;
            }
            shared_4_6_a:
            CAST_WIDTH(u16, a0, 0xE4) = 0x1E;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018AA8C);
            guess_StartActorSequence(a0, &D_801AFF18);
            after_aa10_a:;
        }

        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            guess_StartActorSequence(a0, &D_801AFFC0);
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
            return;
        }

        {
            s32 flag = 0x400;
            if (((s32)((u32)CAST_SIGN(u16, a0, 0x70) << 0x10) >> 0x18) == 1) {
                flag = 0x200;
                if (func_8012BD3C(a0, flag, 0x3100) == 0) {
                    return;
                }
                func_80181B9C(a0);
                return;
            }
            if (func_8012BD3C(a0, flag, 0x1000) == 0) {
                return;
            }
            func_80181B58(a0);
            return;
        }
    }

    case 3:
    {
        s32 v0;
        s32 v1;

        {
            s32 ptr20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 arg1 = *(s16 *)(a0 + 0xE2);
            v0 = guess_GetAngleStepToward(CAST_SIGN(s16, ptr20, 0x12), arg1, 4);
        }
        {
            s32 ptr20b = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)ptr20b)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)ptr20b)->head.unk10.w.unk12.u + v0;
        }

        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }

        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        v0 = rand();
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        v0 = (v0 & 0x1F) + 0x46;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        v0 = CAST_SIGN(u16, a0, 0x70);
        CAST_WIDTH(u16, a0, 0xE0) = 0;
        v1 = *(u16 *)(v1 + 0x12);
        *(u16 *)(a0 + 0xE2) = v1;
        {
            s32 sub = (s32)((u32)v0 << 0x10) >> 0x18;
            switch (sub) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if (CAST_SIGN(u16, a0, 0xFE) & 2) {
                    *(u16 *)(a0 + 0xE2) = 0;
                }
                break;
            case 4:
            case 6:
                goto shared_4_6_b;
            case 5:
                ((void(*)(s32)) func_80182968)(a0);
                return;
            }
            shared_4_6_b:
            CAST_WIDTH(u16, a0, 0xE4) = 0x1E;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018AA8C);
            guess_StartActorSequence(a0, &D_801AFF18);
        }
        return;
    }

    case 4:
    {
        s32 v0;
        s32 v1;

        {
            s32 ptr20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)ptr20)->head.unk10.w.unk12.u = *(u16 *)(a0 + 0xE2);
        }
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, 0xFFF80000);

        v0 = ((s32(*)(s32)) func_8012CBA4)(a0);
        D_801DA7C0 = v0;
        if (v0 == 0 || (v0 & 0x4000) != 0) {
            CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 0x38);
            CAST_WIDTH(s32, a0, 8) = *(s32 *)(a0 + 0x3C);
            CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        }

        {
            s32 p, end, v;
            p = (s32) guess_g_ObjectTable;
            end = (s32) guess_g_ObjectTable + 0x6480;
            v = ((Unkstruct_801202A0 *)a0)->unk0;
            for (; p != end; p += 0x10C) {
                if (p != a0) {
                    if (((Unkstruct_801202A0 *)p)->unk0 == v) {
                        if (func_801809BC(a0, p) != 0) {
                            break;
                        }
                    }
                }
            }
            ((void(*)(s32)) func_8012AE00)(p);
        }

        if (CAST_SIGN(s16, a0, 6) >= 0x1F8) {
            return;
        }

        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        v0 = rand();
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        v0 = (v0 & 0x1F) + 0x46;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        v0 = CAST_SIGN(u16, a0, 0x70);
        CAST_WIDTH(u16, a0, 0xE0) = 0;
        v1 = *(u16 *)(v1 + 0x12);
        *(u16 *)(a0 + 0xE2) = v1;
        {
            s32 sub = (s32)((u32)v0 << 0x10) >> 0x18;
            switch (sub) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if (CAST_SIGN(u16, a0, 0xFE) & 2) {
                    *(u16 *)(a0 + 0xE2) = 0;
                }
                break;
            case 4:
            case 6:
                goto shared_4_6_c;
            case 5:
                ((void(*)(s32)) func_80182968)(a0);
                goto after_aa10_c;
            }
            shared_4_6_c:
            CAST_WIDTH(u16, a0, 0xE4) = 0x1E;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018AA8C);
            guess_StartActorSequence(a0, &D_801AFF18);
            after_aa10_c:;
        }

        v0 = rand();
        v0 = v0 & 0x1F;
        CAST_WIDTH(u16, a0, 0xE4) = v0;
        v0 = rand();
        v0 = v0 & 0x1F;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        return;
    }
    }
}


#include "common.h"

extern char D_801AFFC0[];

extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80181948(s32 a0)
{
    u16 state;
    u16 t;
    s32 v0;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        v0 = (s32) *(s16 *)&guess_g_PlayerPosZ - (s32) CAST_SIGN(s16, a0, 0xE);
        if (v0 < 0) {
            v0 = -v0;
        }
        if (v0 < 0x171) {
            t = state + 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = t;
            guess_StartActorSequence(a0, &D_801B0AE0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
        return;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x14) {
            D_801270C8 = 1;
        }
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        t = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = t;
        guess_StartActorSequence(a0, &D_801AFFC0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        return;

    case 2:
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        {
            s32 p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            v0 = guess_GetAngleStepToward(CAST_SIGN(s16, p20, 0x12), 0x800, 4);
        }
        {
            s32 p20b = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk12.u + v0;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 8) {
            guess_SetLocalVelocity(a0, (s32) D_8018AAB0);
            v0 = ((s32 (*)(s32)) func_8012CBA4)(a0);
            D_801DA7C0 = v0;
            if (v0 == 0 || (v0 & 0x4000) != 0) {
                CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x100) {
            switch ((s32)((u32)CAST_SIGN(u16, a0, 0x70) << 0x10) >> 0x18) {
            case 0:
            case 1:
            case 2:
            case 5:
            case 6:
                func_8012C098((void *)a0);
                return;
            case 3:
            case 7:
                guess_FreeActor((void *)a0);
                break;
            case 4:
                D_801270CC = D_801270CC - 1;
                guess_FreeActor((void *)a0);
                break;
            }
        }
        return;
    }
}


// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple param-survives-call store sequence

void func_80181B58(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    guess_StartActorSequence(param_1, &D_801B0118);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x14;
}

// @class: plumbing
// @unstuck(P36): none — MATCH expected; param_1 survives call in $s0 naturally (single global allocno)

void func_80181B9C(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
    guess_StartActorSequence(param_1, &D_801B0D50);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
}
