#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_121.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017E1D0(s32 param_1) {
    s32 s0;
    s32 mv[4];
    s16 sp20[4];
    s16 sp28[4];
    s32 v0;
    s32 s1;

    s0 = param_1;
    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
            guess_StartActorSequence(s0, (s32)((u8 *)&D_8018D8AC));
        }
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12),
                           guess_YawToPoint((void *)(s0 + 4), (void *)(s0 + 0x88)), 8);
        if (v0 != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u + v0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            guess_SetVelocityXZFromLocal(s0, (s32)D_80185DA4);
            guess_StartActorSequence(s0, (s32)D_8018D9F4);
            ((Unkstruct_801202A0 *)s0)->unk10A.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x3C;
        }
        break;
    case 1:
        if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
            guess_StartActorSequence(s0, (s32)D_8018D9F4);
            guess_SetVelocityXZFromLocal(s0, (s32)D_80185DA4);
        }
        if (((Unkstruct_801202A0 *)s0)->unk94.s == 0 || ((Unkstruct_801202A0 *)s0)->unk94.s == 0x17) {
            guess_RequestSound(0x70A, 0);
        }
        if ((((s32 (*)(s32))func_8012CBF4)(s0) & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            guess_StartActorSequence(s0, (s32)D_8018E3F4);
            guess_SetLocalVelocity(s0, (s32)D_80185DA4);
            break;
        }
        sp20[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
        sp20[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u - 0x20;
        sp20[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
        v0 = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp28[0] = sp20[0] - (v0 << 5 >> 12);
        sp28[1] = sp20[1];
        v0 = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp28[2] = sp20[2] - (v0 << 5 >> 12);
        s1 = ((s32 (*)(s32, void *, s32))func_80133784)(1, sp20, (s32)sp28);
        if ((s1 & 0x8000) != 0) {
            v0 = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = sp28[0] + (v0 << 5 >> 12);
            v0 = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = sp28[2] + (v0 << 5 >> 12);
        }
        if (s1 != 0) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            guess_StartActorSequence(s0, (s32)D_8018E3F4);
            guess_SetLocalVelocity(s0, (s32)D_80185DA4);
        } else if (((Unkstruct_801202A0 *)s0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
            return;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            guess_StartActorSequence(s0, (s32)D_8018E3F4);
            guess_SetLocalVelocity(s0, (s32)D_80185DA4);
        }
        break;
    case 2:
        if (((((s32 (*)(s32))func_8012CBF4)(s0)) & 0x6000) == 0) {
            break;
        }
        if (func_8017D65C(s0) == 0) {
            guess_StartActorSequence(s0, (s32)D_8018E3F4);
            guess_SetLocalVelocity(s0, (s32)D_80185DA4);
            break;
        }
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        guess_StartActorSequence(s0, (s32)D_8018D9F4);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
        break;
    case 3:
        if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
            guess_StartActorSequence(s0, (s32)D_8018D9F4);
        }
        if (((Unkstruct_801202A0 *)s0)->unk94.s == 0 || ((Unkstruct_801202A0 *)s0)->unk94.s == 0x17) {
            guess_RequestSound(0x70A, 0);
        }
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12),
                           guess_YawToPoint((void *)(s0 + 4), (void *)(s0 + 0x88)), 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u + v0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        if (((((s32 (*)(s32))func_8012CBF4)(s0)) & 0x8000) != 0 &&
            (++((Unkstruct_801202A0 *)s0)->unk1C.s >= 0x1E)) {
            guess_StartActorSequence(s0, (s32)D_8018E3F4);
            guess_SetLocalVelocity(s0, (s32)D_80185DA4);
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u - 1;
            break;
        }
        s1 = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(s0, (u16 *)(s0 + 0x88));
        mv[0] = 0;
        mv[2] = -(s1 << 5);
        if (mv[2] < (s32)0xFFFE0000) {
            mv[2] = (s32)0xFFFE0000;
        }
        guess_SetVelocityXZFromLocal(s0, (s32)mv);
        if (s1 < 0x401) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            guess_StartActorSequence(s0, (s32)((u8 *)&D_8018D8AC));
            guess_ClearVelocityAndSetGravity(s0);
        }
        break;
    case 4:
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12),
                           guess_YawToPoint((void *)(s0 + 4), (void *)D_80185CAC), 8);
        if (v0 != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u + v0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
        }
        if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
            guess_StartActorSequence(s0, (s32)((u8 *)&D_8018D8AC));
        }
        break;
    }
}


#include "common.h"

/* decl_prior: TU-authoritative (law 2) */

/* not yet declared in this TU; fleet-modal spellings from decl_prior */
/* binary-unanimous void spelling (9 sibling TUs + the banked
   DEFINE_func_8012CBCC); result read through a cast at the call. */

void func_8017E710(s32 a0) {
    /* register pin: target puts the dispatch value in $s2 and the case-1
       counter in $s1; without pins global_alloc swaps them (§ regalloc-order). */
    s32 s2;
    s2 = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (s2) {
    case 0:
        if ((((s32 (*)(s32))func_8012CBCC)(a0) & 0x6000) != 0) {
            if (func_8017D65C(a0) != 0) {
                guess_StartActorSequence(a0, (s32)D_8018E3F4);
                guess_SetLocalVelocity(a0, (s32)D_80185D98);
            } else {
                guess_StartActorSequence(a0, (s32)D_8018D9F4);
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
        }
        break;
    case 1: {
        s32 v0;
        s32 s1;
        s32 mv[4];

        v0 = func_8012BA10(a0, 0x10);
        /* raw pointer-derived loads, not a named local: target reloads
           *(a0+0x20) into a DIFFERENT register per CSE-live interval
           (a0, then v1) because a call intervenes — §193-E/H. */
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + v0;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        func_8012CBCC(a0);

        s1 = func_8012BD14(a0);
        mv[2] = -(s1 << 5);
        mv[0] = 0;
        if (mv[2] < (s32)0xFFFE0000) {
            mv[2] = (s32)0xFFFE0000;
        }
        guess_SetVelocityXZFromLocal(a0, (s32)mv);

        if (0x10000 < s1) {
            return;
        }
        if (func_8012BDBC(a0, 0x200) != s2) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        guess_StartActorSequence(a0, (s32)D_8018E684);
        break;
    }
    }
}


#include "common.h"

/* decl_prior: TU-authoritative (law 2) -- copied verbatim from the block that
   precedes func_8017E1D0 / func_8017E710 in this same TU. */

void func_8017E880(s32 param_1) {
    s32 s0;
    s32 s1;
    s32 s2;
    s32 v0;
    s32 v1;
    s16 sp10[4];
    s16 sp18[4];
    s16 sp20[4];
    s16 sp28[4];

    s1 = param_1;
    if (*(s32 *)(s1 + 8) > 0) {
        *(s16 *)(s1 + 6) = -0x103;
        *(s16 *)(s1 + 0xA) = -0x182;
        *(s16 *)(s1 + 0xE) = 0xE8;
        *(s16 *)(s1 + 2) = 6;
        *(u16 *)(s1 + 0x34) = 0;
        *(u16 *)(s1 + 0x10A) = 0;
        guess_ClearVelocityAndSetGravity(s1);
    }

    switch (*(u16 *)(s1 + 0x34)) {
    case 0:
        if ((*(u16 *)(s1 + 0x72) & 0x4000) != 0) {
            guess_StartActorSequence(s1, (s32)D_8018D9F4);
        }
        if (*(s32 *)(s1 + 0x94) == 0 || *(s32 *)(s1 + 0x94) == 0x17) {
            guess_RequestSound(0x70A, 0);
        }
        if (((s32 (*)(s32))func_8012CBF4)(s1) != 0) {
            if (++*(s32 *)(s1 + 0x1C) >= 0x1E) {
                *(s32 *)(s1 + 0x1C) = 0;
                if (func_8017D65C(s1) == 0) {
                    *(s32 *)(s1 + 0x14) = 0xFFE80000;
                }
            }
        }
        guess_SetVelocityXZFromLocal(s1, (s32)D_80185DA4);
        if (*(s16 *)(s1 + 0xE) < -0xDF) {
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u = 0x800;
            v0 = guess_YawToPoint((void *)(s1 + 4), (void *)D_80185CAC);
            v1 = (0x800 - v0) & 0xFFF;
            if (v1 < 0x800) {
                *(s16 *)(s1 + 0xFE) = 0x400;
            } else {
                *(s16 *)(s1 + 0xFE) = -0x400;
            }
        } else {
            v0 = guess_GetAngleStepToward(CAST_SIGN(s16, *(s32 *)(s1 + 0x20), 0x12),
                               guess_YawToPoint((void *)(s1 + 4), (void *)(s1 + 0x88)), 4);
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u + v0;
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF;
            s2 = guess_YawToPoint((void *)(s1 + 4), (void *)D_80185CAC);
            v1 = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(s1, (u16 *)D_80185CAC);
            if (v1 <= 0x1E400) {
                s2 = s2 + 0x800;
                s2 = s2 & 0xFFF;
                v1 = 0x1E400 - v1;
            } else {
                v1 = v1 - 0x1E400;
            }
            if (v1 < 0x101) {
                *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
                v0 = guess_YawToPoint((void *)(s1 + 4), (void *)D_80185CAC);
                v1 = (CAST_SIGN(s16, *(s32 *)(s1 + 0x20), 0x12) - v0) & 0xFFF;
                if (v1 < 0x800) {
                    *(s16 *)(s1 + 0xFE) = 0x400;
                } else {
                    *(s16 *)(s1 + 0xFE) = -0x400;
                }
            }
            v0 = guess_GetAngleStepToward(CAST_SIGN(s16, *(s32 *)(s1 + 0x20), 0x12), s2, 4);
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u + v0;
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF;
        }
        if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(s1, (u16 *)(s1 + 0x88)) < 0x2401) {
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 2;
            *(s32 *)(s1 + 0x10) = 0;
            *(s32 *)(s1 + 0x18) = 0;
        }
        break;
    case 1:
        if ((*(u16 *)(s1 + 0x72) & 0x4000) != 0) {
            guess_StartActorSequence(s1, (s32)D_8018D9F4);
        }
        if (*(s32 *)(s1 + 0x94) == 0 || *(s32 *)(s1 + 0x94) == 0x17) {
            guess_RequestSound(0x70A, 0);
        }
        if (((s32 (*)(s32))func_8012CBF4)(s1) != 0) {
            if (++*(s32 *)(s1 + 0x1C) >= 0x1E) {
                *(s32 *)(s1 + 0x1C) = 0;
                if (func_8017D65C(s1) == 0) {
                    *(s32 *)(s1 + 0x14) = 0xFFE80000;
                }
            }
        }
        guess_SetVelocityXZFromLocal(s1, (s32)D_80185DA4);
        if (*(s16 *)(s1 + 0xE) < -0xDF) {
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u = 0x800;
            v0 = guess_YawToPoint((void *)(s1 + 4), (void *)D_80185CAC);
            v1 = (0x800 - v0) & 0xFFF;
            if (v1 < 0x800) {
                *(s16 *)(s1 + 0xFE) = 0x400;
            } else {
                *(s16 *)(s1 + 0xFE) = -0x400;
            }
        } else {
            v0 = guess_GetAngleStepToward(CAST_SIGN(s16, *(s32 *)(s1 + 0x20), 0x12),
                               guess_YawToPoint((void *)(s1 + 4), (void *)(s1 + 0x88)), 4);
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u + v0;
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF;
            s2 = guess_YawToPoint((void *)(s1 + 4), (void *)D_80185CAC) +
                 *(s16 *)(s1 + 0xFE);
            v0 = guess_GetAngleStepToward(CAST_SIGN(s16, *(s32 *)(s1 + 0x20), 0x12), s2 & 0xFFF, 4);
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u + v0;
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF;
        }
        if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(s1, (u16 *)(s1 + 0x88)) < 0x2401) {
            *(u16 *)(s1 + 0x34) = 2;
            *(s32 *)(s1 + 0x10) = 0;
            *(s32 *)(s1 + 0x18) = 0;
        }
        break;
    case 2:
        func_8012CBF4(s1);
        if ((*(u16 *)(s1 + 0x72) & 0x4000) != 0) {
            guess_StartActorSequence(s1, (s32)((u8 *)&D_8018D8AC));
        }
        s2 = guess_GetAngleStepToward(CAST_SIGN(s16, *(s32 *)(s1 + 0x20), 0x12),
                           guess_YawToPoint((void *)(s1 + 4), (void *)D_80185CAC), 8);
        if (s2 != 0) {
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u + s2;
            ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF;
        } else {
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
            guess_SetVelocityXZFromLocal(s1, (s32)D_80185DA4);
            guess_StartActorSequence(s1, (s32)D_8018D9F4);
        }
        break;
    case 3:
        if ((*(u16 *)(s1 + 0x72) & 0x4000) != 0) {
            guess_SetVelocityXZFromLocal(s1, (s32)D_80185DA4);
            guess_StartActorSequence(s1, (s32)D_8018D9F4);
        }
        if (*(s32 *)(s1 + 0x94) == 0 || *(s32 *)(s1 + 0x94) == 0x17) {
            guess_RequestSound(0x70A, 0);
        }
        func_8012CBF4(s1);
        sp10[0] = *(u16 *)(s1 + 6);
        sp10[1] = *(u16 *)(s1 + 0xA);
        sp10[2] = *(u16 *)(s1 + 0xE);
        v0 = rsin(((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF);
        sp18[0] = *(u16 *)(s1 + 6) - (v0 >> 6);
        sp18[1] = *(u16 *)(s1 + 0xA);
        v0 = rcos(((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF);
        sp18[2] = *(u16 *)(s1 + 0xE) - (v0 >> 6);
        if ((((s32 (*)(s32, void *, s32))func_80133784)(1, sp10, (s32)sp18) & 0x8000) != 0) {
            goto hit;
        }
        {
            sp20[0] = *(u16 *)(s1 + 6);
            sp20[1] = *(u16 *)(s1 + 0xA) - 0x20;
            sp20[2] = *(u16 *)(s1 + 0xE);
            v0 = rsin(((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF);
            sp28[0] = sp20[0] - (v0 << 5 >> 12);
            sp28[1] = sp20[1];
            v0 = rcos(((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF);
            sp28[2] = sp20[2] - (v0 << 5 >> 12);
            s0 = ((s32 (*)(s32, void *, s32))func_80133784)(1, sp20, (s32)sp28) & 0x8000;
            if (s0 != 0) {
                s0 = s0 & 0x8000;
                v0 = rsin(((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF);
                *(u16 *)(s1 + 6) = sp28[0] + (v0 << 5 >> 12);
                v0 = rcos(((RenderHead *)*(s32 *)(s1 + 0x20))->unk10.w.unk12.u & 0xFFF);
                *(u16 *)(s1 + 0xE) = sp28[2] + (v0 << 5 >> 12);
                /* cookbook §353: launder the VALUE so cse cannot fold the
                   surviving dead re-test that thread_jumps leaves behind. */
            }
        }
        if (s0 != 0) {
        hit:
            *(u16 *)(s1 + 2) = 1;
            *(u16 *)(s1 + 0x34) = 0;
            *(u16 *)(s1 + 0x10A) = 0;
            guess_ClearVelocityAndSetGravity(s1);
        }
        break;
    }
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017EFFC(s32 param_1) {
    s32 ptr;
    s32 i;
    s32 v0;
    s32 v1;

    s32 counter = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = counter;
    if (counter < 0x5B) {
        func_8012CBCC(param_1);
        ptr = func_80143C74(param_1, 0);
        if (ptr != 0) {
            *(s16 *)(ptr + 0x16) = -0xC;
            *(s16 *)(ptr + 0x12) = (rand() & 7) - 4;
            *(s16 *)(ptr + 0x1A) = (rand() & 7) - 4;
            v0 = rand() & 0x1F;
            v1 = *(u16 *)(ptr + 0x6);
            v1 = v1 + -0x10;
            v1 = v1 + v0;
            *(s16 *)(ptr + 0x6) = v1;
            v0 = rand() & 0x1F;
            v1 = *(u16 *)(ptr + 0xE);
            v1 = v1 + -0x10;
            v1 = v1 + v0;
            *(s16 *)(ptr + 0xE) = v1;
            v0 = rand() & 0x1F;
            v1 = *(u16 *)(ptr + 0xA);
            v1 = v1 + -0x50;
            v1 = v1 - v0;
            *(s16 *)(ptr + 0xA) = v1;
        }
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x78) {
        guess_RequestSound(0x7C0, 0);
        for (i = 0; i < 0xF; i++) {
            v0 = (s32)guess_SpawnActorNoArg(0x207, param_1);
            if (v0 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_80185CC0[i % 3]);
            }
        }
        guess_FreeActor((void *)param_1);
    }
}

void func_8017F174(s32 param_1) {

    if (((Unkstruct_801202A0 *)param_1)->unk10A.s == 5) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
        ((Unkstruct_801202A0 *)param_1)->unk10A.s = 0;
        guess_StartActorSequence(param_1, (s32)D_8018E84C);
        guess_ClearVelocityAndSetGravity(param_1);
    }
    D_80185DCC[CAST_SIGN(u16, param_1, 2)](param_1);
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0 && CAST_SIGN(s16, param_1, 0xA) > 0) {
        CAST_ALIAS(s16, param_1, 6) = -0x103;
        CAST_ALIAS(s16, param_1, 0xA) = -0x182;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0xE8;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk10A.s = 0;
        guess_ClearVelocityAndSetGravity(param_1);
    }
}


#include "common.h"

void func_8017F234(s32 param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_80185E00);
        guess_StartActorSequence(param_1, (s32)D_80185E18);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x12);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_UpdateActorModelMatrix(param_1);
        guess_SetLocalVelocity(param_1, (s32)D_80185E30);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0xA0;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u -
            (rsin(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 7);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u -
            (rcos(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 7);
        ((Unkstruct_801202A0 *)param_1)->unk88.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)param_1)->unk8A.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        CAST_ALIAS(s16, param_1, 0x8C) = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        {
            s16 k = -0x82;
            CAST_ALIAS(s16, param_1, 0xFC) = D_80126CB4 - ((Unkstruct_801202A0 *)param_1)->unk88.u;
            CAST_ALIAS(s16, param_1, 0xFE) = k - ((Unkstruct_801202A0 *)param_1)->unk8A.u;
        }
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_121_8017F4C8.unk100 = D_80126CB8 - ((Unkstruct_801202A0 *)param_1)->unk8C.u;
    }
}


#include "common.h"

void func_8017F374(s32 arg0) {
    s32 v0;
    s16 buf[8];

    *(volatile u16 *)(arg0 + 0x102) = CAST_SIGN(u16, arg0, 0x102) + 1;

    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u +
        ((((Unkstruct_801202A0 *)arg0)->unkFC.s * ((Unkstruct_801202A0 *)arg0)->extD.kSC03_121_8017F4C8.unk102) >> 5);

    ((Unkstruct_801202A0 *)arg0)->extD.kSC03_121_8017F4C8.unk104 = CAST_SIGN(u16, arg0, 0x104) + 0x40;

    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u +
        ((((Unkstruct_801202A0 *)arg0)->unkFE.s * ((Unkstruct_801202A0 *)arg0)->extD.kSC03_121_8017F4C8.unk102) >> 5);

    v0 = rsin(((Unkstruct_801202A0 *)arg0)->extD.kSC03_121_8017F4C8.unk104);

    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - (v0 >> 5);

    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u +
        ((((Unkstruct_801202A0 *)arg0)->extD.kSC03_121_8017F4C8.unk100 * ((Unkstruct_801202A0 *)arg0)->extD.kSC03_121_8017F4C8.unk102) >> 5);

    buf[0] = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3A.u;
    buf[1] = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3E.u;
    buf[2] = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk42.u;
    buf[4] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    buf[5] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    buf[6] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC03_121_8017F4C8.unk102 >= 0x20 ||
        func_80133784(1, &buf[0], (s32)&buf[4]) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)arg0)->unk94.s = ((Unkstruct_801202A0 *)arg0)->unk94.s + 1;
    }

    guess_SpawnActorType1C(arg0, 0);
}

void func_8017F4C8(s32 *a0) {
    D_80185E3C[CAST_SIGN(u16, (s32)a0, 0x2)]();

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x40;

    if (func_8012D624(a0, ((s16)(*(u16 *)((((Unkstruct_801202A0 *)a0)->unk20.p) + 0x18))) >> 8, 0xA) == 1) {
        D_80126B96 = 0xE;
        guess_FreeActor(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += 0x40;
    }
}


#include "common.h"

/* decl_prior (card): tu spellings adopted verbatim where present, fleet-modal
   spelling adopted where the TU is silent (guess_ClearVelocityAndSetGravity: 1674 hits for
   ('void', ('s32',)) vs 165/42 rivals). D_801824B0 reuses the exact spelling
   and &(*(s32*)&D_801824B0) idiom already used for this symbol by the TU's
   neighbour func_80181C18 (same overlay struct field). */

void func_8017F578(s32 param_1) {
    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_80185E48) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &(*(s32 *)&D_801824B0));
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = (rand() & 0x3FF) + 0x400;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = (rand() & 0x3FF) + 0x400;
    *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = (rand() & 0x3FF) + 0x400;
    guess_ClearVelocityAndSetGravity(param_1);

    ((Unkstruct_801202A0 *)param_1)->unkFC.s = (rand() & 0xFF) - 0x80;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (rand() & 0xFF) - 0x80;
    ((Unkstruct_801202A0 *)param_1)->extD.kcls_719635c74644.unk100 = (rand() & 0xFF) - 0x80;
    ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = (rand() & 0xF) - 0x8;
    *(s16 *)(param_1 + 0x16) = -(rand() & 0x1F);
    ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.u = (rand() & 0xF) - 0x8;

    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x50;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
}

#define SHARED_FN func_8017F69C
#include "../shared/ov/cls_719635c74644.h"
#undef SHARED_FN


#include "common.h"

void func_8017F6D8(void *a0) {
    void *s0 = a0;
    u16 state;

    state = ((Unkstruct_801202A0 *)s0)->unk34.u;
    switch (state) {
    case 0:
        ((void (*)(void *, void *))guess_StartActorSequence)(s0, &D_801AAF54);
        state = ((Unkstruct_801202A0 *)s0)->unk34.u;
        ((Unkstruct_801202A0 *)s0)->unk98.u = 0;
        state = state + 1;
        ((Unkstruct_801202A0 *)s0)->unk34.u = state;
        break;

    case 1:
        ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk10.u =
            ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk10.u - 0x40;

        ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk10.u =
            ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk10.u & 0xFFF;

        ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk12.u + 0x40;

        ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk12.u & 0xFFF;

        ((Unkstruct_801202A0 *)s0)->unk14.val = ((Unkstruct_801202A0 *)s0)->unk14.val + (s32)0xFFFD8000;

        if (*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x10) == 0xC00) {
            state = ((Unkstruct_801202A0 *)s0)->unk34.u;
            state = state + 1;
            ((Unkstruct_801202A0 *)s0)->unk34.u = state;
            ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk2C.u =
                ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk2C.u | 0x10;
        }
        break;

    case 2: {
        s32 v0;

        v0 = rsin(CAST_SIGN(s16, (s32)s0, 0xFE));
        ((Unkstruct_801202A0 *)s0)->unkFE.u =
            (((Unkstruct_801202A0 *)s0)->unkFE.u + 0x40) & 0xFFF;

        if (v0 > 0) {
            v0 = (v0 >> 3) + 0x1000;
            ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk18.w.unk1C.u = v0;
        } else {
            ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk18.w.unk1C.u = (0x1000);
        }
        break;
    }
    }
}

#define SHARED_FN func_8017F840
#include "../shared/ov/cls_13c7c7b87684.h"
#undef SHARED_FN

void func_8017F87C(s32 a0) {
    s32 sm;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA00;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_StartActorSequence(a0, (s32)D_8018D9F4);
    guess_ClearVelocityAndSetGravity(a0);
    if (func_8017D65C(a0) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk10A.s != 5) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
            if (CAST_SIGN(s16, a0, 0xA) < -0x90) {
                sm = guess_YawToPoint((void *)(a0 + 4), (void *)D_80185CAC);
                sm += 0x800;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = sm & 0xFFF;
                *(s16 *)(a0 + 0x16) = -8;
            }
        }
    }
}


void func_8017F91C(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA00;
    CAST_ALIAS(s16, param_1, 0x6) = -0x103;
    CAST_ALIAS(s16, param_1, 0xA) = -0x182;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0xE8;
    CAST_WIDTH(s16, param_1, 0x5E) = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk10A.s = 0;
    guess_ClearVelocityAndSetGravity(param_1);
}

#define SHARED_FN func_8017F978
#include "../shared/ov/cls_53ccaf0755a5.h"
#undef SHARED_FN

void func_8017F998(s32 param_1) {
    s32 s0;
    s32 v0;
    s32 val;

    s0 = param_1;
    if (D_801151FC == s0) {
        D_801151FC = 0;
    }
    val = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.b;
    if (val != 8) {
        if (val < 9) {
            v0 = 5;
        } else if (val == 0x20) {
            goto TARGET1;
        } else {
            v0 = 0x26;
        }
        if (val != v0 && ((Unkstruct_801202A0 *)s0)->unk2.u != 2 &&
            (((Unkstruct_801202A0 *)s0)->unk76.s >= 0x371 || val == 0x1D)) {
            goto TARGET2;
        }
    }
TARGET1:
    func_80131E00((Unkstruct_801202A0 *)s0, 3);
    ((Unkstruct_801202A0 *)s0)->unk76.s = 0x3E8;
    return;
TARGET2:
    func_80131B14(s0);
    guess_StartActorSequence(s0, (s32)D_8018DE2C);
    guess_RequestSound(0xA99, 0);
}

void func_8017FA64(void)
{
  int new_var2;
  void (*new_var)(int, int);
  new_var = (void (*)(int, int)) func_80131E00;
  new_var(new_var2, 0x1);
  new_var2 = 0x80C70000;
}

void func_8017FA84(s32 a0) {
    s32 s0;

    s0 = a0;
    ((void (*)(s32))func_8012CBCC)(a0);
    if (((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) {
        func_80131C78(s0);
    }
}

void func_8017FAC8(s32 param_1) {
    s32 s0;

    s0 = param_1;
    KR_AS(void, func_80131B14)();
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    guess_StartActorSequence(s0, (s32)D_8018DF04);
    guess_SetLocalVelocity(s0, (s32)&D_80185CB4);
    guess_RequestSound(0x714, 0);
}

void func_8017FB28(s32 param_1) {
    D_801AECD4 = 0;
    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_80185CDC) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk76.s = 1000;
    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0x40003;
    CAST_SIGN(u32, param_1, 0xC4) |= 2;
    func_80143970(param_1);
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_8018D8AC);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 10;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = rand() & 7;
    guess_ClearVelocityAndSetGravity(param_1);
    ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_80185D10;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = rand() & 0x3FFF;
}

void func_8017FBD8(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x12) {
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x203, a0);
        guess_RequestSound(0x7BF, 0);
    }

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        guess_StartActorSequence(a0, (s32)&D_8018D8AC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
    }
}

void func_8017FC50(s32 param_1) {
    if ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) != 0) {
        guess_StartActorSequence(param_1, (s32)D_8018E8EC);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        guess_RequestSound(0x776, 0);
    }
    func_8012CBCC(param_1);
}

void func_8017FCB8(s32 a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
        (((Unkstruct_801202A0 *)a0)->unk1C.s)--;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        guess_StartActorSequence(a0, (s32)D_8018E3F4);
        ((Unkstruct_801202A0 *)a0)->unk94.s = 0x2C;
    }
}


/* func_8017FD14 -- ov_SC03_121, TU ov_SC03_121_jr_8017E1D0.c.  MATCH (29 ins).
 * CBCC-guarded trigger: sound(0x709); ++u16 counter at a0+2; ++global
 * D_801AECD4; when it reaches 3, one-shot func_8013C9C4(&D_801828E0).
 * Decls verbatim from this TU (lines 57 / 1303 / 2706); D_801AECD4 typed by
 * access width (lw+sw -> s32); D_801828E0 address-only -> u8[]. */

void func_8017FD14(s32 a0)
{
    s32 v0;
    s32 v1;

    if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
        guess_RequestSound(0x709, 0);
        v0 = *(u16 *)(a0 + 2);
        v1 = D_801AECD4 + 1;
        *(u16 *)(a0 + 2) = v0 + 1;
        D_801AECD4 = v1;
        if (v1 == 3) {
            func_8013C9C4(D_801828E0);
        }
    }
}

    void func_8017FD88(u8 *a0) {
        if (*(u16 *)((s32)a0 + 0x72) & 0x4000) {
            ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_8018D8AC);
        }
    }


#include "common.h"

void func_8017FDC4(s32 param_1)
{
    s32 ptr;
    s32 counter;

    counter = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = counter;
    if (counter < 0x10) {
        if (counter == 0) {
            guess_FreeActor((void *)param_1);
        } else {
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) ^= 0x80000000;
        }
    }
    ptr = func_80143C74(param_1, 0);
    if (ptr != 0) {
        *(s16 *)(ptr + 0x16) = -8;
        *(s16 *)(ptr + 0x12) = (rand() & 7) - 4;
        *(s16 *)(ptr + 0x1A) = (rand() & 7) - 4;
    }
}


#include "common.h"

#define SHARED_FN func_8017FE6C
#include "../shared/ov/cls_d47f0640740a.h"
#undef SHARED_FN

void func_8017FF8C(s32 param_1)
{
    if (guess_InitActorModel(param_1, (s32)&D_80185E94) == 0) {
        return;
    }
    guess_StartActorSequence(param_1, (s32)&D_801AB1EC);
    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkB4.s = -1;
    func_80143970(param_1);
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x20;
    CAST_SIGN(u16, param_1, 2) += 1;
    if (((Unkstruct_801202A0 *)param_1)->unk70.s == 1) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x400;
        CAST_ALIAS(s16, param_1, 0x12) = -4;
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0xC00;
        ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = 4;
    }
}

void func_80180038(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    if (--((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = 0;
        guess_StartActorSequence((s32)a0, (s32)&D_801AAF54);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    }
}


void func_801800A8(void) {
}

#include "common.h"

void func_801800B0(void *a0) {
    u16 state;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        guess_StartActorSequence((s32)a0, (s32)&D_801AB144);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 8;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    case 1:
        if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s -= 1;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u -= 3;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34.u = state + 1;
            guess_StartActorSequence((s32)a0, (s32)&D_80185C64);
        }
        /* fallthrough */
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
            func_80181BE8((s32)a0, (s32)&D_80185EC8);
            guess_RequestSound(0x717, 0);
        }
        break;
    case 3:
        guess_StartActorSequence((s32)a0, (s32)&D_801AAF54);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        break;
    }
}

void func_801801DC(void *arg0) {
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801AB6F4);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
}

void func_80180214(void *arg0) {
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801AAFFC);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
}


s32 func_8018024C(void) {
        return 0x40;
    }

void func_80180254(s32 param_1) {
    s32 *p;
    s32 off;
    s32 v0;
    s32 i;
    s32 q;
    u16 t;
    s32 e;
    s32 r;
    s32 a;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        break;

    case 1:
        e = D_801AECEC;
        CAST_SIGN(u16, e, 2) += 1;
        CAST_SIGN(u16, D_801AECF0, 2) += 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        break;

    case 2:
        ((void (*)(s32))func_8001AAA0)(0x41);
        i = 0;
        p = D_801AECD8;
        off = 0;
        while (i < 5) {
            r = (s32)guess_SpawnActorNoArg(0x1C5, param_1);
            *p = r;
            t = *(u16 *)((s32)&D_8019B928 + off);
            ((Unkstruct_801202A0 *)r)->unk88.u = t;
            ((Unkstruct_801202A0 *)r)->unk4.i.hi.u = t;
            a = *p;
            a += 0xA;
            *(s16 *)a = -0x400;
            e = *p;
            v0 = *(u16 *)((s32)&D_8019B92C + off);
            ((Unkstruct_801202A0 *)e)->unk8C.u = v0;
            ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = v0;
            v0 = *p;
            i++;
            ((Unkstruct_8001C9D0 *)*(s32 *)(v0 + 0x20))->head.unk10.w.unk12.u =
                *(u16 *)((s32)&D_8019B92E + off);
            off += 8;
            a = *p;
            a += 0x8A;
            *(s16 *)a = -0x92;
            p++;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        break;

    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 5;
        *(s16 *)(param_1 + 0x16) = -0x14;
        guess_RequestSound(0x716, 0);
        break;

    case 4:
        CAST_ALIAS(u16, D_801AECEC, 0x34) += 1;
        ((Unkstruct_801202A0 *)D_801AECF0)->unk34.u += 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        break;

    case 5:
        func_8012CBCC(param_1);
        i = 1;
        if (((Unkstruct_801202A0 *)param_1)->unk14.val > 0) {
            do {
                guess_SpawnActor(0x21D, 1, param_1);
                i++;
            } while (i < 0x20);
            q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            *(u32 *)(q + 4) |= 0x80000000;
            CAST_ALIAS(s16, param_1, 0xA) = -0x10B;
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x12F;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = 0;
            guess_UpdateActorModelMatrix(param_1);
        } else {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u + 0x155;
            guess_SpawnActor(0x21D, 0, param_1);
        }
        break;

    case 6:
        (s32)guess_SpawnActor(0x220, ((Unkstruct_801202A0 *)param_1)->unkFE.s, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = CAST_SIGN(u16, param_1, 0xFE) + 1;
        if ((s16)CAST_SIGN(u16, param_1, 0xFE) < 5) {
            break;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        break;

    case 7:
        (s32)guess_SpawnActor(0x220, ((Unkstruct_801202A0 *)param_1)->unkFE.s, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = CAST_SIGN(u16, param_1, 0xFE) + 1;
        if ((s16)CAST_SIGN(u16, param_1, 0xFE) < 0xA) {
            break;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        break;
    }

    if (((s32 (*)(s32))func_80178970)(param_1) != 0) {
        ((void (*)(s32))func_80178D18)(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        func_800291A0(0xDD, 1);
        for (i = 0; i < 5; i++) {
            *(u16 *)(D_801AECD8[i] + 2) = 1;
        }
    }
}


#include "common.h"

/* ---- decls copied verbatim from the destination TU (wave law 2) ---------- */
extern Unkstruct_80126B58 guess_g_PlayerActor;                                    /* TU line 55   */ // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180568(s32 a0) {
    /* [T51] scoped in: these three are NEW to this TU, so they are declared in
       function scope (the TU's own convention, cf. func_80181BE8/func_80181C18)
       to avoid constraining every LATER function in the file. */

    u8 *p = &guess_g_PlayerRecord;   /* $s1 base, hoisted (house style, TU/ov_SC03_099) */
    s16 count0;
    s16 count1;
    s16 n;
    s32 i0, i1, i2, i3;
    s32 d;
    s32 e;
    s32 r;

    switch (*(u16 *)(a0 + 0x34)) {
    case 0:
        n = *(s16 *)(a0 + 0xFC);
        if (n != 0) {
            *(s16 *)(a0 + 0xFC) = n - 1;
        } else {
            count0 = 0;
            for (i0 = 0; i0 < 5; i0++) {
                e = D_801AECD8[i0];
                if (*(s16 *)(e + 0x10A) != 0 && *(u8 *)(e + 0xC1) != 3) {
                    count0++;
                }
            }
            if (count0 == 0) {
                if (*(s32 *)(a0 + 0x1C) != 0) {
                    *(s32 *)(a0 + 0x1C) = *(s32 *)(a0 + 0x1C) - 1;
                } else {
                    r = rand() % 5;
                    e = D_801AECD8[r];
                    if (*(u16 *)(e + 2) == 1) {
                        *(s16 *)(e + 0x10A) = 1;
                        d = 0xB4 - *(s16 *)(p + 0x1A);
                        *(s32 *)(a0 + 0x1C) = d;
                        if (d <= 0) {
                            *(s32 *)(a0 + 0x1C) = 1;
                        }
                    }
                }
            }
        }
        if (p[0x39] >= 3 && func_801726AC(&guess_g_PlayerActor) == 0) {
            *(u16 *)(a0 + 0x34) += 1;
            for (i1 = 0; i1 < 5; i1++) {
                *(s16 *)(D_801AECD8[i1] + 0x10A) = 2;
            }
        }
        break;

    case 1:
        count1 = 0;
        for (i2 = 0; i2 < 5; i2++) {
            e = D_801AECD8[i2];
            if (*(s16 *)(e + 0x10A) != 0 && *(u8 *)(e + 0xC1) != 3) {
                count1++;
            }
        }
        if (count1 == 0) {
            *(u16 *)(a0 + 0x34) += 1;
            func_80178B18(a0, (s32)&D_8019BB90);
        } else if (*(s16 *)(p + 0x1A) >= 0xD2) {
            *(u16 *)(a0 + 2) += 1;
            func_800291A0(0xDD, 2);
            *(s16 *)(a0 + 0x34) = 0;
            ((Unkstruct_801202A0 *)D_801AECEC)->unk2.s = 5;
        }
        break;

    case 2:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            *(u16 *)(a0 + 2) += 1;
            func_800291A0(0xDD, 2);
            *(s16 *)(a0 + 0x34) = 0;
            ((Unkstruct_801202A0 *)D_801AECEC)->unk2.s = 5;
        }
        break;
    }

    if (D_801151FC != 0) {
        for (i3 = 0; i3 < 5; i3++) {
            *(s16 *)(D_801AECD8[i3] + 0x10A) = 3;
        }
    }
}


void func_80180850(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    u8 *p = &guess_g_PlayerRecord;
    s16 count0;
    s16 count1;
    s32 i0, i1, i2, i3;
    s32 d;
    s32 e;
    s32 r;

    switch (*(u16 *)(a0 + 0x34)) {
    case 0:
        if (*(s32 *)(a0 + 0x1C) != 0) {
            *(s32 *)(a0 + 0x1C) -= 1;
        } else {
            count0 = 0;
            for (i0 = 0; i0 < 5; i0++) {
                e = D_801AECD8[i0];
                if (*(s16 *)(e + 0x10A) != 0 && *(u8 *)(e + 0xC1) != 3) {
                    count0++;
                }
            }
            if (count0 < 1) {
                r = rand() % 5;
                e = D_801AECD8[r];
                if (*(u16 *)(e + 2) == 1) {
                    *(s16 *)(e + 0x10A) = 1;
                    d = 0x10E - *(s16 *)(p + 0x1A);
                    *(s32 *)(a0 + 0x1C) = d;
                    if (d <= 0) {
                        *(s32 *)(a0 + 0x1C) = 1;
                    }
                }
            }
        }
        if (*(s16 *)(p + 0x1A) >= 0x10E && func_801726AC(&guess_g_PlayerActor) == 0) {
            *(u16 *)(a0 + 0x34) += 1;
            for (i1 = 0; i1 < 5; i1++) {
                *(s16 *)(D_801AECD8[i1] + 0x10A) = 2;
            }
        }
        break;

    case 1:
        count1 = 0;
        for (i2 = 0; i2 < 5; i2++) {
            e = D_801AECD8[i2];
            if (*(s16 *)(e + 0x10A) != 0 && *(u8 *)(e + 0xC1) != 3) {
                count1++;
            }
        }
        if (count1 == 0) {
            *(u16 *)(a0 + 0x34) += 1;
            func_80178B18(a0, (s32)&D_8019BBB0);
        } else if (*(s16 *)(p + 0x1A) >= 0x12C) {
            *(u16 *)(a0 + 0x34) = 0;
            *(u16 *)(a0 + 2) += 1;
            func_800291A0(0xDD, 3);
            ((Unkstruct_801202A0 *)D_801AECEC)->unk2.s = 7;
        }
        break;

    case 2:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            *(u16 *)(a0 + 0x34) = 0;
            *(u16 *)(a0 + 2) += 1;
            func_800291A0(0xDD, 3);
            ((Unkstruct_801202A0 *)D_801AECEC)->unk2.s = 7;
        }
        break;
    }

    if (D_801151FC != 0) {
        for (i3 = 0; i3 < 5; i3++) {
            *(s16 *)(D_801AECD8[i3] + 0x10A) = 3;
        }
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180B1C(s32 a0) {

    u8 *p = &guess_g_PlayerRecord;
    s16 count0;
    s16 count1;
    s32 i0, i1, i2, i3;
    s32 d;
    s32 e;
    s32 r;
    s32 v;

    switch (*(u16 *)(a0 + 0x34)) {
    case 0:
        if ((rand() & 0x7F) == 0) {
            r = rand() % 5;
            e = D_801AECD8[r];
            if (*(u16 *)(e + 2) == 1) {
                *(s16 *)(e + 0x10A) = 4;
            }
        }
        if (*(s32 *)(a0 + 0x1C) != 0) {
            *(s32 *)(a0 + 0x1C) -= 1;
        } else {
            count0 = 0;
            for (i0 = 0; i0 < 5; i0++) {
                e = D_801AECD8[i0];
                if (*(s16 *)(e + 0x10A) != 0 && *(u8 *)(e + 0xC1) != 3) {
                    count0++;
                }
            }
            if (count0 < 2) {
                r = rand() % 5;
                e = D_801AECD8[r];
                if (*(u16 *)(e + 2) == 1) {
                    *(s16 *)(e + 0x10A) = 1;
                    d = 0x168 - *(s16 *)(p + 0x1A);
                    *(s32 *)(a0 + 0x1C) = d;
                    if (d <= 0) {
                        *(s32 *)(a0 + 0x1C) = 1;
                    }
                }
            }
        }
        if (*(s16 *)(p + 0x1A) >= 0x168 && func_801726AC(&guess_g_PlayerActor) == 0) {
            *(u16 *)(a0 + 0x34) += 1;
            for (i1 = 0; i1 < 5; i1++) {
                *(s16 *)(D_801AECD8[i1] + 0x10A) = 2;
            }
        }
        break;

    case 1:
        count1 = 0;
        for (i2 = 0; i2 < 5; i2++) {
            e = D_801AECD8[i2];
            if (*(s16 *)(e + 0x10A) != 0 && *(u8 *)(e + 0xC1) != 3) {
                count1++;
            }
        }
        if (count1 == 0) {
            *(u16 *)(a0 + 0x34) += 1;
            func_80178B18(a0, (s32)&D_8019BBD0);
        } else if (*(s16 *)(p + 0x1A) >= 0x186) {
            v = *(u16 *)(a0 + 2);
            v += 1;
            *(u16 *)(a0 + 0x34) = 0;
            *(u16 *)(a0 + 2) = v;
            func_800291A0(0xDD, 4);
            ((Unkstruct_801202A0 *)D_801AECF0)->unk2.s = 5;
        }
        break;

    case 2:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            v = *(u16 *)(a0 + 2);
            v += 1;
            *(u16 *)(a0 + 0x34) = 0;
            *(u16 *)(a0 + 2) = v;
            func_800291A0(0xDD, 4);
            ((Unkstruct_801202A0 *)D_801AECF0)->unk2.s = 5;
        }
        break;
    }

    if (D_801151FC != 0) {
        for (i3 = 0; i3 < 5; i3++) {
            *(s16 *)(D_801AECD8[i3] + 0x10A) = 3;
        }
    }
}


/* ---- decls copied verbatim from the destination TU (wave law 2) ---------- */
extern Unkstruct_80126B58 guess_g_PlayerActor;                                    /* TU line 53   */ // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_800D0C48(s32 a0);                        /* TU line 1466 */

void func_80180E64(s32 a0) {

    u8 *p = &guess_g_PlayerRecord;
    s16 c0;
    register s32 f __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 i0;
    s32 i1;
    s32 i2;
    s32 i3;
    s32 r;
    s32 d;

    switch (*(u16 *)(a0 + 0x34)) {
    case 0:
        if ((rand() & 0x3F) == 0) {
            r = rand() % 5;
            if (*(u16 *)(D_801AECD8[r] + 2) == 1) {
                *(s16 *)(D_801AECD8[r] + 0x10A) = 4;
            }
        }
        if (*(s32 *)(a0 + 0x1C) != 0) {
            *(s32 *)(a0 + 0x1C) -= 1;
        } else {
            c0 = 0;
            for (i0 = 0; i0 < 5; i0++) {
                if (*(s16 *)(D_801AECD8[i0] + 0x10A) != 0 && *(u8 *)(D_801AECD8[i0] + 0xC1) != 3) {
                    c0++;
                }
            }
            if (c0 < 3) {
                r = rand() % 5;
                if (*(u16 *)(D_801AECD8[r] + 2) == 1) {
                    *(s16 *)(D_801AECD8[r] + 0x10A) = 1;
                    d = 0x1A4 - *(s16 *)(p + 0x1A);
                    *(s32 *)(a0 + 0x1C) = d;
                    if (d < 1) {
                        *(s32 *)(a0 + 0x1C) = 1;
                    }
                }
            }
        }
        if (*(s16 *)(p + 0x1A) > 0x1A2) {
            func_800D0C48(1);
        }
        if (*(s16 *)(p + 0x1A) > 0x1A3 && func_801726AC(&guess_g_PlayerActor) == 0) {
            *(u16 *)(a0 + 0x34) += 1;
        }
        break;

    case 1:
        f = 0;
        /* §NNN: the zero-byte `"r"(i1)` keepalive adds the 5th reference to the
           loop counter, which lifts its global_alloc priority above the
           strength-reduced pointer giv's -- that is what puts the counter in
           $a0 and the giv in $a1 (without it they swap).  Emits no bytes. */
        for (i1 = 0; i1 < 5; i1++) {
            __asm__ __volatile__("" :: "r"(i1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
            if (*(u16 *)(D_801AECD8[i1] + 2) == 5) {
                f = 1;
            }
        }
        if (D_801151FC == 0 && f != 1) {
            func_80178B18(a0, (s32)&D_8019BBF8);
            for (i2 = 0; i2 < 5; i2++) {
                *(s16 *)(D_801AECD8[i2] + 0x10A) = 5;
                *(s16 *)(D_801AECD8[i2] + 0x5C) = 0;
                *(u8 *)(D_801AECD8[i2] + 0xC1) = 0;
            }
            *(u16 *)(a0 + 0x34) += 1;
            ((Unkstruct_801202A0 *)D_801AECF0)->unk2.s = 6;
            *(s16 *)(a0 + 0x100) = 1;
            ((void (*)(s32))func_8001AAA0)(0x42);
        }
        break;

    case 2:
        D_801151FC = 0;
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            *(u16 *)(a0 + 0x34) = 0;
            *(u16 *)(a0 + 2) += 1;
        }
        break;
    }

    if (D_801151FC != 0) {
        for (i3 = 0; i3 < 5; i3++) {
            *(s16 *)(D_801AECD8[i3] + 0x10A) = 3;
        }
    }
}

void func_801811DC(void *a0) {
    D_8019BC80[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181218(s32 arg0) {

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }

    guess_InitModelObjectKind3(v0, (s32)&D_8019BCA0);
    ((void (*)(s32, void *))guess_StartActorSequence)(arg0, (void *)&D_8019BCAC);

    CAST_SIGN(u16, arg0, 0x2) += 1;

    if (((Unkstruct_801202A0 *)arg0)->unk70.s != 0) {
        s16 spin;

        spin = (rand() & 0x1F) - 0x10;
        ((Unkstruct_801202A0 *)arg0)->unk10.i.hi.u = spin;

        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44 = -(CAST_WIDTH(s32, arg0, 0x10) >> 4);

        spin = (rand() & 0x1F) - 0x10;
        *(s16 *)(arg0 + 0x16) = spin;

        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = -(((Unkstruct_801202A0 *)arg0)->unk14.val >> 4);

        spin = (rand() & 0x1F) - 0x10;
        ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u = spin;
    } else {
        s32 obj;
        s32 t;

        obj = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unk20.p;
        t = -rsin(*(u16 *)(obj + 0x12) & 0xFFF);
        t = t >> 8;
        ((Unkstruct_801202A0 *)arg0)->unk10.i.hi.u = t;

        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44 = -(CAST_WIDTH(s32, arg0, 0x10) >> 4);

        obj = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unk20.p;
        t = -rcos(*(u16 *)(obj + 0x12) & 0xFFF);
        t = t >> 8;
        ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u = t;
    }

    do { ((Unkstruct_801202A0 *)arg0)->unk4C = -(CAST_WIDTH(s32, arg0, 0x18) >> 4); } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = 0x1800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x1800;
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u -= 0x30;
}

void func_801813AC(void *a0) {
    D_8019BCB4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* ------------------------------------------------------------------ *
 * func_801813E8 @ 0x801813E8  (ov_SC03_121, 182 ins)
 *
 * Draws a 2-primitive packet (DR_MODE @+0x00 .. POLY_G4 @+0x0C) for the
 * entity at param_1, projected through the GTE.
 *
 * entity layout used here:
 *   +0x06 u16  vx    +0x0A u16 vy    +0x0E u16 vz
 *   +0x1C s32  colour/intensity
 * ------------------------------------------------------------------ */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
/* OT-block table @ D_800A651C, 0x14 stride; word 0 of each row is the OT base.
   Declared through an __asm__ alias in the RAWEST form (s32 [] + a *5 index) so it can
   never collide with the TU's eventual spelling — the fleet is split 1198 x scalar
   `extern s32 D_800A651C;` vs 142 x `extern OtBlk D_800A651C[];`, and this TU declares
   neither.  Fleet precedent for the alias form: ov_SC03_006 `aD800A651C_80144090`.
   If the reconciler prefers the struct form, `OtBlk D_800A651C[]` + `[idx].a` is
   byte-identical (OtBlk = { s32 a; s32 b[4]; }, src/shared/engine_types.h:525). */
extern s32 D_800A651C[];

void func_801813E8(s32 param_1) {
    void *prim;
    u8 *poly;
    s32 otz;
    s32 ot;
    struct {
        s16 v10[4];   /* +0x18 */
        u16 sxy0[2];  /* +0x20 : saved projection of the un-offset point */
        u16 sxy[2];   /* +0x24 */
        s32 p;        /* +0x28 */
        s32 flag;     /* +0x2C */
    } L;

    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);

    L.v10[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    L.v10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    L.v10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    otz = RotTransPers((s32)L.v10, (s32)L.sxy, &L.p, &L.flag);
    if (otz > 0) {
        if (L.flag >= 0) {
            ot = D_800A651C[(aD800B9A02) * 5] + otz * 4;
            prim = func_80010A08(0x30);
            if (prim != 0) {
                func_8005A600((s32)prim, 1, 0, (u16)GetTPage(0, 1, 0, 0), 0);

                L.v10[0] = 0;
                L.v10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0x80;
                L.v10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                L.sxy0[0] = L.sxy[0];
                L.sxy0[1] = L.sxy[1];
                poly = (u8 *)prim + 0xC;   /* the POLY_G4 riding behind the DR_MODE */
                RotTransPers((s32)L.v10, (s32)L.sxy, &L.p, &L.flag);

                /* r0 r1 r2 r3 */
                ((Unkstruct_801813E8_2 *)prim)->unk10 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
                ((Unkstruct_801813E8_2 *)prim)->unk18 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
                ((Unkstruct_801813E8_2 *)prim)->unk20 = ((Unkstruct_801202A0 *)param_1)->unk1C.s / 8;
                ((Unkstruct_801813E8_2 *)prim)->unk28 = ((Unkstruct_801202A0 *)param_1)->unk1C.s / 8;
                /* g0 g1 g2 g3 */
                ((Unkstruct_801813E8_2 *)prim)->unk11 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
                ((Unkstruct_801813E8_2 *)prim)->unk19 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
                ((Unkstruct_801813E8_2 *)prim)->unk21 = ((Unkstruct_801202A0 *)param_1)->unk1C.s / 8;
                ((Unkstruct_801813E8_2 *)prim)->unk29 = ((Unkstruct_801202A0 *)param_1)->unk1C.s / 8;
                /* b0 b1 b2 b3 */
                ((Unkstruct_801813E8_2 *)prim)->unk12 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
                ((Unkstruct_801813E8_2 *)prim)->unk1A = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
                ((Unkstruct_801813E8_2 *)prim)->unk22 = ((Unkstruct_801202A0 *)param_1)->unk1C.s / 8;
                ((Unkstruct_801813E8_2 *)prim)->unk2A = ((Unkstruct_801202A0 *)param_1)->unk1C.s / 8;
                /* tag len + POLY_G4 code (0x38 | ABE) */
                ((Unkstruct_801813E8_2 *)prim)->unkF = 8;
                ((Unkstruct_801813E8_2 *)prim)->unk13 = 0x3A;
                /* x0 x1 x2 x3 */
                ((Unkstruct_801813E8_2 *)prim)->unk14 = L.sxy0[0];
                ((Unkstruct_801813E8_2 *)prim)->unk1C = L.sxy0[0];
                ((Unkstruct_801813E8_2 *)prim)->unk24 = L.sxy[0] - 4;
                ((Unkstruct_801813E8_2 *)prim)->unk2C = L.sxy[0] + 4;
                /* y0 y1 y2 y3 */
                ((Unkstruct_801813E8_2 *)prim)->unk16 = L.sxy0[1];
                ((Unkstruct_801813E8_2 *)prim)->unk1E = L.sxy0[1];
                ((Unkstruct_801813E8_2 *)prim)->unk26 = L.sxy[1] - 8;
                ((Unkstruct_801813E8_2 *)prim)->unk2E = L.sxy[1] + 8;

                AddPrim(ot, poly);
                AddPrim(ot, prim);
            }
        }
    }
}


#include "common.h"

void func_801816C0(s32 arg0)
{
    /* three parallel u16 tables, 16-byte stride, cols at +0 and +8 */

    s32 v0;
    u16 buf1[3];   /* sp+0x10 */
    u16 buf2[3];   /* sp+0x18 */

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }

    guess_InitModelObjectKind3(v0, (s32)&D_8019BCBC);
    guess_StartActorSequence(arg0, (s32)&D_8019BCD4);

    CAST_SIGN(u16, arg0, 0x2) += 1;   /* +0x2 : frame/anim counter */

    /* +0x70 : s16 row index */
    buf1[0] = D_8019BCE4[((Unkstruct_801202A0 *)arg0)->unk70.s * 8];
    buf1[1] = D_8019BCE6[((Unkstruct_801202A0 *)arg0)->unk70.s * 8];
    buf1[2] = D_8019BCE8[((Unkstruct_801202A0 *)arg0)->unk70.s * 8];
    buf2[0] = *(u16 *)((u8 *)D_8019BCE4 + ((((Unkstruct_801202A0 *)arg0)->unk70.s << 4) | 8));
    buf2[1] = *(u16 *)((u8 *)D_8019BCE6 + ((((Unkstruct_801202A0 *)arg0)->unk70.s << 4) | 8));
    buf2[2] = *(u16 *)((u8 *)D_8019BCE8 + ((((Unkstruct_801202A0 *)arg0)->unk70.s << 4) | 8));

    func_80133784(1, buf1, (s32)buf2);

    /* NOTE (§190-B): the call MUST follow all three stores in source order.
       Putting guess_RequestSound between the 0xA and 0xE stores hand-"pre-schedules"
       the arg setup one load-delay slot too early (-2 ins, 26 mismatched). */
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = buf2[0];
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = buf2[1];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = buf2[2];
    guess_RequestSound(0x718, 0);

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x800;
    *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x4) |= 0x8040;
}

void func_80181868(void *a0) {
    D_8019BD84[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801818A4(void) {
    func_80029514(0x1A4);
    func_800D1724((s32)D_80185BDC);
    func_8002AC00(0xE);
    func_8002AC00(0x11);
}

    void func_801818E4(void) {
        guess_RequestSound(0x79E, 0);
    }

void func_80181908(s32 param_1) {
    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_8019B8F4) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkB4.s = -1;
    func_80143970(param_1);
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801A007C);
    CAST_SIGN(u16, param_1, 2) += 1;
    guess_ClearVelocityAndSetGravity(param_1);
    D_801AECEC = (s32)guess_SpawnActor(0x1F7, 0, param_1);
    D_801AECF0 = (s32)guess_SpawnActor(0x1F7, 1, param_1);
    D_80127078 = 0;
    D_801151FC = 0;
}


void func_801819B8(s32 arg0) {
    s16 w;

    w = CAST_SIGN(u16, arg0, 0xFC) + 1;
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = w;

    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.s = ((w - w * 72) >> 5) + 0x176;

    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s = (-(((Unkstruct_801202A0 *)arg0)->unkFC.s * 109) >> 5) - 0x9E;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s -= rsin(((Unkstruct_801202A0 *)arg0)->unkFC.s << 6) >> 5;

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s == 0x20) {
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk2.u += 1;
    }
    if (((Unkstruct_801202A0 *)arg0)->unkFC.s == 0xF) {
        func_80178B18(arg0, (s32)&D_8019B9B0);
    }
}


#include "../shared/ov/func_80181A98__76785405.h"

void func_80181AA0(s32 arg0) {
    if ((((Unkstruct_801202A0 *)arg0)->unk1C.s -= 1) != 0) {
        guess_ApplyAccelAndVelocity(arg0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u -= 0x100;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u -= 0x100;
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) -= 0x100;
    } else {
        guess_FreeActor((void *)arg0);
    }
}


#include "common.h"

void func_80181B34(s32 a0) {
    u16 v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (v1) {
    case 0:
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x100) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = v1 + 1;
            ((Unkstruct_801202A0 *)a0)->unk98.u = 1;
        }
        return;
    case 1:
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s += 2) >= 0x7F) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x7F;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 2:
        break;
    default:
        return;
    }
    func_801813E8(a0);
}

s32 func_80181BE8(s32 a0, s32 a1) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    D_801AEE38 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}


extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);

// @class: regalloc-order
// @stuck: none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC03_121:0x80181E2C; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC03_121 objdump */
s32 func_80181C18(s32 param_1) {

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    char *puVar2;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801ABC80) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(*(s32 *)&D_801824B0));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801AEE38, &s60);
    s50 = s60;
    sStack_58.vz = 0x1800;
    sStack_58.vy = 0x1800;
    sStack_58.vx = 0x1800;
    ((void (*)(void *, void *))func_80017DC4)(&sStack_58, auStack_48);
    RotMatrixZ(rand() & 0xfff, auStack_48);
    MulMatrix0(iVar8, auStack_48, iVar5 + 0x34);
    ((void (*)(void *, s32))func_80017E68)(&s50, iVar5 + 0x34);

    puVar2 = (char *)D_801ABCB4++;
    *(char **)(param_1 + 0xcc) = puVar2;
    if (D_801AEE18 < D_801ABCB4) {
        D_801ABCB4 = D_801AEE18 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, puVar2);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)puVar2);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        puVar2 = (char *)D_801ABCB4++;
        *(char **)(param_1 + 0xd0) = puVar2;
        if (D_801AEE18 < D_801ABCB4) {
            D_801ABCB4 = D_801AEE18 - 9;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), puVar2);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)puVar2);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
}


extern void guess_AddPolyG4(void *a0, void *a1);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (168 ins). Keys: (1) pin param->$s1 via `register int self __asm__("$17")=param_1`
//   (natural alloc put the short loop-counter in $s1); (2) block2's guarded dest via a test-temp
//   `td=load; if(td){dest=td; ...}` forces the range-split `lw $a1; addu $s3,$a1,$0` the target has;
//   (3) counter is `short i` do-while (keeps the `addu $s2,$v0,$0` raw-copy + sll16/sra16 compare);
//   (4) gcc-2.7.2 loads s8/s16 via lbu/lhu+shift-extend (not lb/lh) so `signed char *p; *(s16*)buf=*p++`
//   emits lbu;sll24;sra24;sh; (5) else-branch zero-byte asm barrier forces `addu $a0,$s1,$0` (else gcc
//   reuses the still-live incoming $a0 with a nop delay slot).

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC03_121:0x801820C4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC03_121 objdump */
s32 func_80181E5C(s32 param_1) {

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
        p = D_801ABC6C;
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
            p = D_801ABC6C;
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

void func_801820FC(void *a0) {
    D_801ABCB8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}





