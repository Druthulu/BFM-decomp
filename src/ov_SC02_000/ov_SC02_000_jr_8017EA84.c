#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
           /* 0x34 */
            /* 0x20 */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

// @class: struct
// @unstuck(P36): none — big state machine (5-state switch), modeled on the exact call/loop/field idioms
//   already byte-proven in this same TU (func_8017E404 / func_8017E51C / func_8017E958).

extern char D_8018E68C[];
extern char D_801A6534[];
extern char D_801A648C[];

void func_8017EA84(s32 a0)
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

        if (func_8017E958(a0, 0) != 0) {
            func_8017E6D8(a0);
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
            char *snd = D_8018E68C;
            if (CAST_SIGN(u16, a0, 0xFE) & 2) {
                snd = D_8018E698;
            }
            guess_SetLocalVelocity(a0, (s32) snd);
        }

        v0 = ((s32(*)(s32)) func_8012CBA4)(a0);
        D_801E8008 = v0;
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
                func_8017E5AC(a0);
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
                        if (func_8017E404(a0, p) != 0) {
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
            guess_StartActorSequence(a0, &D_801A65BC);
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
        guess_StartActorSequence(a0, &D_801A6534);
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
        guess_StartActorSequence(a0, &D_801A6534);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        return;
    }

    case 2:
    {
        s32 v0;

        if (func_8017E958(a0, 1) != 0) {
            func_8017E6D8(a0);
            return;
        }

        {
            s32 v0 = ((s32(*)(s32)) func_8012CBA4)(a0);
            s32 flag;
            D_801E8008 = v0;
            if (v0 == 0 || (v0 & 0x4000) != 0) {
                CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
                flag = 1;
            } else {
                flag = 0;
            }

            if (flag != 0) {
                func_8017E5AC(a0);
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
                        if (func_8017E404(a0, p) != 0) {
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
            ang = ratan2((s32)CAST_SIGN(s16, a0, 0xE) - (s32)D_8018E6E8,
                         (s32)D_8018E6E4 - (s32)CAST_SIGN(s16, a0, 6));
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

        guess_SetLocalVelocity(a0, (s32) D_8018E680);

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
                ((void(*)(s32)) func_801803B0)(a0);
                goto after_aa10_a;
            }
            shared_4_6_a:
            CAST_WIDTH(u16, a0, 0xE4) = 0x1E;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018E68C);
            guess_StartActorSequence(a0, &D_801A648C);
            after_aa10_a:;
        }

        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            guess_StartActorSequence(a0, &D_801A6534);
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
                func_8017F5E4(a0);
                return;
            }
            if (func_8012BD3C(a0, flag, 0x1000) == 0) {
                return;
            }
            func_8017F5A0(a0);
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
                ((void(*)(s32)) func_801803B0)(a0);
                return;
            }
            shared_4_6_b:
            CAST_WIDTH(u16, a0, 0xE4) = 0x1E;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018E68C);
            guess_StartActorSequence(a0, &D_801A648C);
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
        D_801E8008 = v0;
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
                        if (func_8017E404(a0, p) != 0) {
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
                ((void(*)(s32)) func_801803B0)(a0);
                goto after_aa10_c;
            }
            shared_4_6_c:
            CAST_WIDTH(u16, a0, 0xE4) = 0x1E;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018E68C);
            guess_StartActorSequence(a0, &D_801A648C);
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



#include "../shared/ov/func_8017F390__589360ff.h"


// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple param-survives-call store sequence

void func_8017F5A0(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    guess_StartActorSequence(param_1, &D_801A668C);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x14;
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; param_1 survives call in $s0 naturally (single global allocno)

void func_8017F5E4(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
    guess_StartActorSequence(param_1, &D_801A72C4);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
}


// @class: jtbl-carve + switch binary-tree
// @unstuck(P36): none — MATCH 201/201, reloc_identity AGREE (24 relocs).
//   jtbl_801E69EC (asm/ov_SC02_000/data/tail18.data.s) = [F7D0, F830, F904, F858, F8B8].
//   Entry 2 aims at the switch-end label, which is ALSO the out-of-range (sltiu 5) target
//   => `case 2: break;` written literally and NO `default:` clause (cookbook §206.2/§206.3).
//   The 0x70 byte test is the neighbour func_8017EA84's own spelling
//   ((s32)((u32)*(u16*)(a0+0x70) << 0x10) >> 0x18) — lhu/sll 16/sra 24.
//   `t == 0 || (t >= 3 && t <= 4)` folds to beqz + addiu -3 + sltiu 2 (build_range_check).
//   Case 0/case 2 of the first switch are written out identically; gcc cross-jumps their
//   tails to .L8017F68C by itself (§206.5 — tail-merge is source-order, not a lever).
//   The func_8012C51C request block is the shared `struct S80190C84` layout
//   (s16 f0..fE, s32 f10) — spelled as a local anonymous struct so the banked TU's
//   engine_types.h definition cannot collide.

extern u16 D_8018E66C[];
extern char D_801A6534[];

void func_8017F62C(s32 a0)
{
    struct {
        s16 f0, f2, f4, f6, f8, fA, fC, fE;
        s32 f10;
    } sp;
    s16 vec[4];
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 7) {
            func_8012D5E4(a0, (s32) D_8018E6D4, (s32) &D_8018E6D4[2], 0xB);
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xA) {
            func_8012D5E4(a0, (s32) D_8018E6D4, (s32) &D_8018E6D4[2], 0xB);
        }
        break;
    case 3:
    {
        s32 p;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x19) {
            s32 r = guess_TurnStepToTarget(a0, 4);
            p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xC) {
            s32 o;
            guess_RotTransSVWithObjMatrix(a0, (s32) D_8018E66C, (s32) &vec[0]);
            sp.f6 = 0x20;
            sp.f8 = 2;
            sp.fA = 0;
            sp.f10 = 0;
            sp.fE = 0;
            sp.f0 = vec[0];
            sp.f2 = vec[1];
            sp.f4 = vec[2];
            sp.fC = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            o = func_8012C51C(&sp, a0);
            if (o != 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(o + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
                guess_UpdateActorModelMatrix(o);
            }
        } else if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xF) {
            func_8018A660(a0, (s32) D_8018E66C);
        }
        break;
    }
    }

    if (guess_TickWaitTimer(a0) != 0) {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            t = (s32) ((u32) CAST_SIGN(u16, a0, 0x70) << 0x10) >> 0x18;
            if (t == 0 || (t >= 3 && t <= 4)) {
                if (guess_DistSqToPlayer(a0) <= 0x4000) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
                    guess_StartActorSequence(a0, &D_801A629C);
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
                    return;
                }
            }
            break;
        case 1:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            guess_StartActorSequence(a0, &D_801A6754);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
            return;
        case 2:
            break;
        case 3:
            if (++CAST_WIDTH(u8, a0, 0x102) >= 3) {
                CAST_WIDTH(u8, a0, 0x102) = 0;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                guess_StartActorSequence(a0, &D_801A73BC);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
                guess_StartActorSequence(a0, &D_801A72C4);
            }
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            return;
        case 4:
            if (guess_TickWaitTimer(a0) != 0) {
                if (guess_DistSqToPlayer(a0) <= 0x40000) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                    ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
                    guess_StartActorSequence(a0, &D_801A72C4);
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
                }
            }
            break;
        }

        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        guess_StartActorSequence(a0, &D_801A6534);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}
