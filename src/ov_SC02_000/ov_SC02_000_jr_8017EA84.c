#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
           /* 0x34 */
            /* 0x20 */

// @class: struct
// @unstuck(P36): none — big state machine (5-state switch), modeled on the exact call/loop/field idioms
//   already byte-proven in this same TU (func_8017E404 / func_8017E51C / func_8017E958).

extern char D_8018E68C[];
extern char D_801A6534[];
extern char D_801A648C[];

void func_8017EA84(Unkstruct_801202A0 *a0)
{
    s32 v0;
    s32 state;

    v0 = (u16)a0->unkE0.i.lo;
    state = a0->unk34;
    a0->unkE0.i.lo = v0 + 1;

    switch (state) {
    case 0:
    {
        s32 v0;

        if (func_8017E958(a0, 0) != 0) {
            func_8017E6D8(a0);
            return;
        }

        if (a0->unkE0.i.lo < 9) {
            RenderHead *ptr20 = a0->unk20.h;
            s32 arg1 = a0->unkE0.i.hi;
            s32 r;
            r = guess_GetAngleStepToward(ptr20->unk10.m.vy, arg1, 6);
            {
                Unkstruct_8001C9D0 *ptr20b = a0->unk20.m;
                ptr20b->head.unk10.m.vy = ptr20b->head.unk10.m.vy + r;
            }
        } else {
            char *snd = D_8018E68C;
            if ((u16)a0->unkFE.h & 2) {
                snd = D_8018E698;
            }
            guess_SetLocalVelocity(a0, (s32) snd);
        }

        v0 = ((s32(*)(void *)) func_8012CBA4)(a0);
        D_801E8008 = v0;
        {
            s32 flag;
            if (v0 == 0 || (v0 & 0x4000) != 0) {
                a0->unk4.val = a0->unk38.w.w38;
                a0->unk8.val = a0->unk38.w.w3C;
                a0->unkC.val = a0->unk38.w.w40;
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
            v = a0->unk0;
            for (; p != end; p += 0x10C) {
                if (p != (s32)a0) {
                    if (((Unkstruct_801202A0 *)p)->unk0 == v) {
                        if (func_8017E404(a0, p) != 0) {
                            break;
                        }
                    }
                }
            }
            ((void(*)(s32)) func_8012AE00)(p);
        }

        if (a0->unkE0.i.lo >= 0x3C) {
            a0->unkE0.i.lo = 0;
            if ((u16)a0->unkFE.h & 2) {
                a0->unkE0.i.hi = 0;
            } else {
                s32 v1;
                v0 = rand();
                v1 = a0->unk20.p;
                v1 = *(u16 *)(v1 + 0x12);
                v0 = v0 & 0x800;
                v1 = v1 + v0;
                v1 = v1 - 0x400;
                a0->unkE0.i.hi = v1;
            }
        }

        v0 = CAST_WIDTH(u16, (u8 *)a0, 0xE4) - 1;
        CAST_WIDTH(u16, (u8 *)a0, 0xE4) = v0;
        if ((s16) v0 > 0) {
            return;
        }
        if ((u16)a0->unkFE.h & 2) {
            return;
        }

        v0 = guess_DistSqToPlayer(a0);
        if (v0 > 0x10000) {
            return;
        }

        if ((s32)((u32)(u16)a0->unk70 << 0x10) >> 0x18 == 4) {
            if (D_801270D4 != 0) {
                return;
            }
        }

        if (((u16)a0->unkFE.h & 1) == 0) {
            guess_StartActorSequence(a0, &D_801A65BC);
            a0->unk2 = 1;
            a0->unk34 = 1;
            a0->unk1C = 0x19;
            a0->unkFE.h = (u16)a0->unkFE.h | 1;
            return;
        }

        a0->unk5C.h.unk5C = 0xAA10;
        a0->unk2 = 1;
        a0->unk34 = 2;
        a0->unk5C.h.unk5E = 0;
        a0->unk1C = 0x1E;
        guess_StartActorSequence(a0, &D_801A6534);
        a0->unkFC.h = 0;
        return;
    }

    case 1:
    {
        s32 v0;
        RenderHead *ptr20;

        v0 = guess_TurnStepToTarget(a0, 4);
        ptr20 = a0->unk20.h;
        ptr20->unk10.m.vy = ptr20->unk10.m.vy + v0;

        if (a0->unk1C == 0xF) {
            guess_RequestSound(0x6A9, 0);
            func_80142414(a0, -0x78);
        }

        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }

        a0->unk5C.h.unk5C = 0xAA10;
        a0->unk2 = 1;
        a0->unk34 = 2;
        a0->unkE0.i.lo = 0;
        a0->unk5C.h.unk5E = 0;
        a0->unk1C = 0x1E;
        guess_StartActorSequence(a0, &D_801A6534);
        a0->unkFC.h = 0;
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
            s32 v0 = ((s32(*)(void *)) func_8012CBA4)(a0);
            s32 flag;
            D_801E8008 = v0;
            if (v0 == 0 || (v0 & 0x4000) != 0) {
                a0->unk4.val = a0->unk38.w.w38;
                a0->unk8.val = a0->unk38.w.w3C;
                a0->unkC.val = a0->unk38.w.w40;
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
            v = a0->unk0;
            for (; p != end; p += 0x10C) {
                if (p != (s32)a0) {
                    if (((Unkstruct_801202A0 *)p)->unk0 == v) {
                        if (func_8017E404(a0, p) != 0) {
                            break;
                        }
                    }
                }
            }
            ((void(*)(s32)) func_8012AE00)(p);
        }

        if ((s32)((u32)(u16)a0->unk70 << 0x10) >> 0x18 == 4 &&
            *(s16 *)&guess_g_PlayerPosX >= 0x220) {
            s32 ang;
            s32 v1;
            s32 arg1;
            ang = ratan2((s32)a0->unkC.i.hi.s - (s32)D_8018E6E8,
                         (s32)D_8018E6E4 - (s32)a0->unk4.i.hi.s);
            arg1 = (ang - 0x400) & 0xFFF;
            v1 = a0->unk20.p;
            v0 = guess_GetAngleStepToward(*(s16 *)(v1 + 0x12), arg1, 6);
            {
                Unkstruct_8001C9D0 *v1b = a0->unk20.m;
                v1b->head.unk10.m.vy = v1b->head.unk10.m.vy + v0;
            }
        } else if (a0->unk1C >= 0x16) {
            Unkstruct_8001C9D0 *t;
            v0 = guess_TurnStepToTarget(a0, 6);
            t = a0->unk20.m;
            t->head.unk10.m.vy = t->head.unk10.m.vy + v0;
        }

        guess_SetLocalVelocity(a0, (s32) D_8018E680);

        {
            s32 fc;
            fc = (u16)a0->unkFC.h - 1;
            a0->unkFC.h = fc;
            if ((s16) fc <= 0) {
                guess_SpawnActorType1C(a0, 0);
                a0->unkFC.h = 8;
            }
        }

        if (a0->unkE0.i.lo >= 0x5A) {
            s32 sub;
            s32 v1;
            a0->unkE0.i.lo = 0;
            a0->unkC1 = 0;
            a0->unk2 = 1;
            a0->unk34 = 0;
            v0 = rand();
            v1 = a0->unk20.p;
            v0 = (v0 & 0x1F) + 0x46;
            a0->unk1C = v0;
            v0 = (u16)a0->unk70;
            a0->unkE0.i.lo = 0;
            v1 = *(u16 *)(v1 + 0x12);
            a0->unkE0.i.hi = v1;
            sub = (s32)((u32)v0 << 0x10) >> 0x18;
            switch (sub) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if ((u16)a0->unkFE.h & 2) {
                    a0->unkE0.i.hi = 0;
                }
                break;
            case 4:
            case 6:
                goto shared_4_6_a;
            case 5:
                ((void(*)(void *)) func_801803B0)(a0);
                goto after_aa10_a;
            }
            shared_4_6_a:
            CAST_WIDTH(u16, (u8 *)a0, 0xE4) = 0x1E;
            a0->unk5C.h.unk5E = 0;
            a0->unk5C.h.unk5C = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018E68C);
            guess_StartActorSequence(a0, &D_801A648C);
            after_aa10_a:;
        }

        if (guess_TickWaitTimer(a0) != 0) {
            a0->unk5C.h.unk5C = 0xAA10;
            a0->unk2 = 1;
            a0->unk34 = 2;
            a0->unk5C.h.unk5E = 0;
            a0->unk1C = 0x1E;
            guess_StartActorSequence(a0, &D_801A6534);
            a0->unkFC.h = 0;
            return;
        }

        {
            s32 flag = 0x400;
            if (((s32)((u32)(u16)a0->unk70 << 0x10) >> 0x18) == 1) {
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
            RenderHead *ptr20 = a0->unk20.h;
            s32 arg1 = a0->unkE0.i.hi;
            v0 = guess_GetAngleStepToward(ptr20->unk10.m.vy, arg1, 4);
        }
        {
            Unkstruct_8001C9D0 *ptr20b = a0->unk20.m;
            ptr20b->head.unk10.m.vy = ptr20b->head.unk10.m.vy + v0;
        }

        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }

        a0->unkC1 = 0;
        a0->unk2 = 1;
        a0->unk34 = 0;
        v0 = rand();
        v1 = a0->unk20.p;
        v0 = (v0 & 0x1F) + 0x46;
        a0->unk1C = v0;
        v0 = (u16)a0->unk70;
        a0->unkE0.i.lo = 0;
        v1 = *(u16 *)(v1 + 0x12);
        a0->unkE0.i.hi = v1;
        {
            s32 sub = (s32)((u32)v0 << 0x10) >> 0x18;
            switch (sub) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if ((u16)a0->unkFE.h & 2) {
                    a0->unkE0.i.hi = 0;
                }
                break;
            case 4:
            case 6:
                goto shared_4_6_b;
            case 5:
                ((void(*)(void *)) func_801803B0)(a0);
                return;
            }
            shared_4_6_b:
            CAST_WIDTH(u16, (u8 *)a0, 0xE4) = 0x1E;
            a0->unk5C.h.unk5E = 0;
            a0->unk5C.h.unk5C = 0xAA10;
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
            RenderHead *ptr20 = a0->unk20.h;
            ptr20->unk10.m.vy = (u16)a0->unkE0.i.hi;
        }
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, 0xFFF80000);

        v0 = ((s32(*)(void *)) func_8012CBA4)(a0);
        D_801E8008 = v0;
        if (v0 == 0 || (v0 & 0x4000) != 0) {
            a0->unk4.val = a0->unk38.w.w38;
            a0->unk8.val = a0->unk38.w.w3C;
            a0->unkC.val = a0->unk38.w.w40;
        }

        {
            s32 p, end, v;
            p = (s32) guess_g_ObjectTable;
            end = (s32) guess_g_ObjectTable + 0x6480;
            v = a0->unk0;
            for (; p != end; p += 0x10C) {
                if (p != (s32)a0) {
                    if (((Unkstruct_801202A0 *)p)->unk0 == v) {
                        if (func_8017E404(a0, p) != 0) {
                            break;
                        }
                    }
                }
            }
            ((void(*)(s32)) func_8012AE00)(p);
        }

        if (a0->unk4.i.hi.s >= 0x1F8) {
            return;
        }

        a0->unkC1 = 0;
        a0->unk2 = 1;
        a0->unk34 = 0;
        v0 = rand();
        v1 = a0->unk20.p;
        v0 = (v0 & 0x1F) + 0x46;
        a0->unk1C = v0;
        v0 = (u16)a0->unk70;
        a0->unkE0.i.lo = 0;
        v1 = *(u16 *)(v1 + 0x12);
        a0->unkE0.i.hi = v1;
        {
            s32 sub = (s32)((u32)v0 << 0x10) >> 0x18;
            switch (sub) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                if ((u16)a0->unkFE.h & 2) {
                    a0->unkE0.i.hi = 0;
                }
                break;
            case 4:
            case 6:
                goto shared_4_6_c;
            case 5:
                ((void(*)(void *)) func_801803B0)(a0);
                goto after_aa10_c;
            }
            shared_4_6_c:
            CAST_WIDTH(u16, (u8 *)a0, 0xE4) = 0x1E;
            a0->unk5C.h.unk5E = 0;
            a0->unk5C.h.unk5C = 0xAA10;
            guess_UpdateActorModelMatrix(a0);
            guess_ClearVelocityAndSetGravity(a0);
            guess_SetLocalVelocity(a0, (s32) D_8018E68C);
            guess_StartActorSequence(a0, &D_801A648C);
            after_aa10_c:;
        }

        v0 = rand();
        v0 = v0 & 0x1F;
        CAST_WIDTH(u16, (u8 *)a0, 0xE4) = v0;
        v0 = rand();
        v0 = v0 & 0x1F;
        a0->unk1C = v0;
        return;
    }
    }
}



#include "../shared/ov/func_8017F390__589360ff.h"


// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple param-survives-call store sequence

void func_8017F5A0(Unkstruct_801202A0 *param_1)
{
    param_1->unk2 = 2;
    param_1->unk34 = 0;
    guess_StartActorSequence(param_1, &D_801A668C);
    param_1->unk1C = 0x14;
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; param_1 survives call in $s0 naturally (single global allocno)

void func_8017F5E4(Unkstruct_801202A0 *param_1) {
    param_1->unk2 = 2;
    param_1->unk34 = 3;
    guess_StartActorSequence(param_1, &D_801A72C4);
    param_1->unk1C = 0x1e;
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

extern char D_801A6534[];

void func_8017F62C(Unkstruct_801202A0 *a0)
{
    struct {
        s16 f0, f2, f4, f6, f8, fA, fC, fE;
        s32 f10;
    } sp;
    s16 vec[4];
    s32 t;

    switch (a0->unk34) {
    case 0:
        if (a0->unk1C == 7) {
            func_8012D5E4(a0, (s32) D_8018E6D4, (s32) &D_8018E6D4[2], 0xB);
        }
        break;
    case 2:
        if (a0->unk1C == 0xA) {
            func_8012D5E4(a0, (s32) D_8018E6D4, (s32) &D_8018E6D4[2], 0xB);
        }
        break;
    case 3:
    {
        Unkstruct_8001C9D0 *p;
        if (a0->unk1C >= 0x19) {
            s32 r = guess_TurnStepToTarget(a0, 4);
            p = a0->unk20.m;
            p->head.unk10.m.vy = p->head.unk10.m.vy + r;
        }
        if (a0->unk1C == 0xC) {
            Unkstruct_801202A0 *o;
            guess_RotTransSVWithObjMatrix(a0, D_8018E66C, (s32) &vec[0]);
            sp.f6 = 0x20;
            sp.f8 = 2;
            sp.fA = 0;
            sp.f10 = 0;
            sp.fE = 0;
            sp.f0 = vec[0];
            sp.f2 = vec[1];
            sp.f4 = vec[2];
            sp.fC = a0->unk20.m->head.unk10.m.vy;
            o = (Unkstruct_801202A0 *)func_8012C51C(&sp, a0);
            if (o != 0) {
                o->unk20.m->head.unk10.m.vy = a0->unk20.m->head.unk10.m.vy;
                guess_UpdateActorModelMatrix(o);
            }
        } else if (a0->unk1C == 0xF) {
            func_8018A660(a0, D_8018E66C);
        }
        break;
    }
    }

    if (guess_TickWaitTimer(a0) != 0) {
        switch (a0->unk34) {
        case 0:
            t = (s32) ((u32) (u16)a0->unk70 << 0x10) >> 0x18;
            if (t == 0 || (t >= 3 && t <= 4)) {
                if (guess_DistSqToPlayer(a0) <= 0x4000) {
                    a0->unk2 = 2;
                    a0->unk34 = 1;
                    guess_StartActorSequence(a0, &D_801A629C);
                    a0->unk1C = 0xA;
                    return;
                }
            }
            break;
        case 1:
            a0->unk2 = 2;
            a0->unk34 = 2;
            guess_StartActorSequence(a0, &D_801A6754);
            a0->unk1C = 0x18;
            return;
        case 2:
            break;
        case 3:
            if (++a0->unk100.kSC07_004_801A7604.unk102.b.lo >= 3) {
                a0->unk100.kSC07_004_801A7604.unk102.b.lo = 0;
                a0->unk34 = a0->unk34 + 1;
                guess_StartActorSequence(a0, &D_801A73BC);
            } else {
                a0->unk2 = 2;
                a0->unk34 = 3;
                guess_StartActorSequence(a0, &D_801A72C4);
            }
            a0->unk1C = 0x1E;
            return;
        case 4:
            if (guess_TickWaitTimer(a0) != 0) {
                if (guess_DistSqToPlayer(a0) <= 0x40000) {
                    a0->unk2 = 2;
                    a0->unk34 = 3;
                    guess_StartActorSequence(a0, &D_801A72C4);
                    a0->unk1C = 0x1E;
                }
            }
            break;
        }

        a0->unk5C.h.unk5C = 0xAA10;
        a0->unk2 = 1;
        a0->unk34 = 2;
        a0->unk5C.h.unk5E = 0;
        a0->unk1C = 0x1E;
        guess_StartActorSequence(a0, &D_801A6534);
        a0->unkFC.h = 0;
    }
}
