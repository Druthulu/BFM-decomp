#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
#include "../shared/ov/func_801808C4__088fcd06.h"


// @class: plumbing
// @unstuck(P36): none — MATCH expected (param in $s0 across call, stores in source order)

void func_80180A18(Unkstruct_801202A0 *param)
{
    ((int (*)(void *, void *))func_80130740)(param, &D_8018E78C);
    param->unk1C = 0x1e;
    param->unk18.val = 0;
    param->unk10.val = 0;
    param->unk2 = 0xf;
    param->unk5C.h.unk5C = 0;
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple struct-field init + two calls, natural schedule)

void func_80180A64(Unkstruct_801202A0 *param_1)
{
    param_1->unk2 = 0x10;
    param_1->unk34 = 0;
    param_1->unk5C.h.unk5C = 0;
    param_1->unk1C = 0;
    ((void (*)(void *, u8 *))guess_StartActorSequence)(param_1, ((u8 *)&D_801A6F44));
    param_1->unk98 = 0;
    param_1->unk20.m->head.unk2C.u |= 0x10;
    param_1->unk20.m->head.unk18.w.unk1A.u = 0x100;
    guess_RequestSound(0x436, 0);
}



extern u8 D_8018E68C[];
extern u8 D_801A648C[];

void func_80180AD4(Unkstruct_801202A0 *param_1)
{
    Unkstruct_80126B58 *base = (Unkstruct_80126B58 *)&guess_g_PlayerActor;
    s32 flag;
    s32 cond;
    s32 t;
    s32 d;
    s32 y;
    u16 mode;
    s32 p;

    mode = (u16)param_1->unk70;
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
                d = CAST_SIGN(s16, p, 0xe) - param_1->unkC.i.hi.s;
                if (d < 0) {
                    d = -d;
                }
                flag = d < 0x20;
            }
        }
    }

    if (flag != 0) {
        param_1->unk2 = 0x10;
        param_1->unk34 = 0;
        param_1->unk5C.h.unk5C = 0;
        param_1->unk1C = 0;
        ((void (*)(void *, u8 *))guess_StartActorSequence)(param_1, ((u8 *)&D_801A6F44));
        param_1->unk98 = 0;
        param_1->unk20.m->head.unk2C.u |= 0x10;
        param_1->unk20.m->head.unk18.w.unk1A.u = 0x100;
        guess_RequestSound(0x436, 0);
    } else {
        switch (param_1->unk34) {
        case 0:
            if (base->unkC.i.hi.s > D_8018E794) {
                param_1->unk34 = 1;
                guess_SetForwardVelocity(param_1, 0xfff60000);
            }
            break;
        case 1:
            t = (u16)param_1->unkFC.h - 1;
            param_1->unkFC.h = t;
            if ((t << 0x10) <= 0) {
                guess_SpawnActorType1C(param_1, 0);
                param_1->unkFC.h = 8;
            }
            func_8012CBA4(param_1);
            y = param_1->unkC.i.hi.s;
            if ((y < D_8018E796) || ((y - base->unkC.i.hi.s) < 0x80)) {
                param_1->unk70 = 0;
                param_1->unkC1 = 0;
                param_1->unk2 = 1;
                param_1->unk34 = 0;
                param_1->unk1C = (rand() & 0x1f) + 0x46;
                param_1->unkE0.i.lo = 0;
                param_1->unkE0.i.hi = param_1->unk20.m->head.unk10.m.vy;
                switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 7:
                    if (((u16)param_1->unkFE.h & 2) != 0) {
                        param_1->unkE0.i.hi = 0;
                    }
                    goto seq;
                case 5:
                    ((void (*)(void *))func_801803B0)(param_1);
                    break;
                case 4:
                case 6:
                default:
                seq:
                    CAST_WIDTH(u16, (u8 *)param_1, 0xe4) = 0x1e;
                    param_1->unk5C.h.unk5E = 0;
                    param_1->unk5C.h.unk5C = 0xaa10;
                    guess_UpdateActorModelMatrix(param_1);
                    guess_ClearVelocityAndSetGravity(param_1);
                    guess_SetLocalVelocity(param_1, (s32)&D_8018E68C);
                    guess_StartActorSequence(param_1, &D_801A648C);
                    break;
                }
            }
            break;
        }
    }
}
