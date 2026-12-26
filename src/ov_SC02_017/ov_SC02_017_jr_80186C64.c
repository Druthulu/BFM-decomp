#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_017.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 aD8018A800[] __asm__("D_8018A800");
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 gVecX __asm__("D_80126B5C");
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_80126B5C;
extern int guess_TestGameFlag(int arg);

void func_80186C64(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 7) {
            func_8012D5E4(a0, (s32)&D_801D61B0, (s32)(&D_801D61B0 + 8), 0xB);
        }
        break;

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 6);
        break;

    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xA) {
            func_8012D5E4(a0, (s32)&D_801D61B0, (s32)(&D_801D61B0 + 8), 0xB);
        }
        break;

    case 3: {
        s32 flag;
        s32 v;
        s16 t;

        if (((Unkstruct_801202A0 *)a0)->unk1C.s == ((Unkstruct_801202A0 *)a0)->unk1C.s / 10 * 10) {
            D_801EFA78 += 0x10000;
        }
        guess_SetForwardVelocity(a0, D_801EFA78);
        v = ((s32 (*)(s32))func_8012CBA4)(a0);
        if (v & 0x1000) {
            ((void (*)(s32, s32))func_80131E00)(a0, 0x12);
            flag = 0;
        } else if (v == 0x2000) {
            flag = 1;
        } else {
            ((void (*)(s32))func_8012ADE4)(a0);
            flag = 1;
        }
        ((void (*)(s32))func_80185F88)(a0);
        func_8012D5E4(a0, (s32)&D_801D61B0, (s32)(&D_801D61B0 + 8), 0x11);
        t = CAST_SIGN(u16, a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = t;
        if (t <= 0) {
            guess_SpawnActorType1C(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = -(D_801EFA78 / 0x10000);
        }
        if (flag == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_StartActorSequence(a0, (void *)&D_801E0FEC);
        }
        break;
    }

    case 5:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 6);
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xC) {
            func_80187178(a0);
        }
        break;
    }

    if (guess_TickWaitTimer(a0)) {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if (func_8012BD3C(a0, 0x400, 0x4000)) {
                ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
                guess_StartActorSequence(a0, (void *)&D_801E0F44);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
                guess_StartActorSequence(a0, (void *)&D_801E0FEC);
            }
            break;

        case 1:
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
            guess_StartActorSequence(a0, (void *)&D_801E13FC);
            break;

        case 2:
        case 4:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_StartActorSequence(a0, (void *)&D_801E0FEC);
            break;

        case 3:
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            break;

        case 5: {
            s16 t;

            t = CAST_SIGN(u16, a0, 0x100) - 1;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_017_801876AC.unk100 = t;
            if (t == 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
                guess_StartActorSequence(a0, (void *)&D_801E1A04);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            }
            break;
        }
        }
    }
}

void func_80186FA8(s32 a0) {
    u8 *tbl;

    tbl = (u8 *)D_801D61C4;
    if (!(CAST_SIGN(u16, a0, 0x70) & 0x2000)) {
        tbl += 0xC;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
        guess_StartActorSequence(a0, &D_801E1AFC);
    } else {
        guess_StartActorSequence(a0, (void *)*(s32 *)tbl);
    }
    func_8012B200((u8 *)a0);
    guess_SetForwardVelocity(a0, *(s32 *)(tbl + 4));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = *(s32 *)(tbl + 8);
}


#include "common.h"

void func_80187044(s32 a0) {
    s32 v0;

    guess_ApplyAccelAndVelocity(a0);
    if (CAST_SIGN(u16, a0, 0x70) & 0x2000) {
        v0 = CAST_SIGN(u16, a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = v0;
        if ((s16)v0 <= 0) {
            guess_SpawnActorType1C(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        }
        if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
            func_8012D5E4(a0, (s32)&D_801D61B0, (s32)&D_801D61B0 + 8, 0x11);
        }
    }
    if (guess_TickWaitTimer(a0)) {
        ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
            if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
                guess_StartActorSequence(a0, &D_801E1AFC);
            } else {
                guess_StartActorSequence(a0, &D_801E11DC);
            }
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_StartActorSequence(a0, &D_801E1264);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
            ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
        }
    }
}

void func_80187178(s32 param_1) {
    struct S8012C658 sp10;
    s32 vec[3];
    s32 out[3];
    s16 *p;

    p = &D_801D61DC;
    func_80189354(param_1, (s32)p);

    vec[0] = *p << 8;
    vec[1] = D_801D61DE << 8;
    vec[2] = D_801D61E0 << 8;

    ApplyMatrixLV(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)vec, (s32)out);

    out[0] = out[0] + (CAST_SIGN(s16, param_1, 0x6) << 8);
    out[1] = out[1] + (CAST_SIGN(s16, param_1, 0xA) << 8);
    out[2] = out[2] + (CAST_SIGN(s16, param_1, 0xE) << 8);

    sp10.unk0.s = out[0] / 256;
    sp10.unk2.s = out[1] / 256;
    sp10.unk4.s = out[2] / 256;
    sp10.unk6.s = 0x20;
    sp10.unk8.s = 3;
    sp10.unkA.s = 0;
    sp10.unk10 = 0;
    sp10.unkE.s = 0;

    func_8012C51C(&sp10, param_1);
}


#include "common.h"

void func_80187298(s32 a0) {
    SVECTOR pos;
    VECTOR dv;
    s32 t;
    s32 v1;
    s32 p;
    u16 sc;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        pos.vx = guess_g_PlayerPosX;
        pos.vz = guess_g_PlayerPosZ;
        dv.vx = CAST_SIGN(s16, a0, 6) - (s32)(s16)guess_g_PlayerPosX;
        dv.vy = 0;
        dv.vz = CAST_SIGN(s16, a0, 0xE) - (s32)(s16)guess_g_PlayerPosZ;
        Square0(&dv.vx, &dv.vx);
        if (0x10000 < dv.vx + dv.vz) return;
        if (func_8012E778(a0, 0xA000C8) != 0) return;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        guess_ClearVelocityAndSetGravity(a0);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) = *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) & 0x7FFFFFFF;
        func_80143970(a0);
        return;
    case 1:
        if ((((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) == 0) return;
        guess_SpawnActorType1C(a0, 1);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        /* fall through */
    case 2:
        t = rsin((CAST_SIGN(u32, a0, 0x1C) << 7) & 0x780);
        sc = ((t << 9) >> 12) + 0x1000;
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(s16, p, 0x1C) = sc;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = sc;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000 - ((t << 10) >> 12);
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
                if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
                    guess_StartActorSequence(a0, &D_801E1AFC);
                } else {
                    guess_StartActorSequence(a0, &D_801E11DC);
                }
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
                guess_StartActorSequence(a0, &D_801E1264);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
                ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
            }
            v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u &= 0xFFEF;
        }
        break;
    default:
        return;
    }
}


/* func_801874E8 (ov_SC02_017) -- fresh crack, mass lane.
 *
 * Skeleton twin: ov_SC02_011:func_80189324 (sim 0.9277, MATCH). Same
 * guess_InitActorModel gate / init-block / rand+Square0 distance calc shape, but
 * this target's branch tree is NOT four independent early-returns like the
 * twin -- the 0x6000-flag arm and the default/mainline arm each end with
 * their OWN call to guess_StartActorSequence(a0, &different-table), and cc1's
 * cross-jump pass merges the two RTL-identical `jal guess_StartActorSequence` sites
 * into ONE shared call with per-arm arg setup + a join `nop` (cookbook
 * "EXPLOIT cross-jumping" bullet, ~L1893) -- the naive single-call-after-
 * goto-join form compiled 2 ins short (111 vs 113) because it left no `nop`
 * for the shared site. Duplicating the call literally in both arms fixed
 * it. The 0x100 arm calls only func_80143970(a0); the 0x1 arm returns
 * immediately after a raw flag-OR into *(a0->0x20)->4.
 *
 * TU check (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c): func_801874E8 itself
 * is INCLUDE_ASM only (L4779) so the definition signature is free. Callee
 * decls adopted verbatim from the TU where present: guess_InitActorModel (s32,s32)
 * L5333, guess_StartActorSequence(s32,void*) L4252, D_801E0FEC as `extern short` L4701.
 * func_80143970, guess_YawToPoint, Square0, rand, D_801D60BC, D_801D6158,
 * D_801E1134 are absent from this TU -- typed by access width / by analogy
 * to the twin's D_80195FF0 (byte array, idx*0x34 stride) and D_80196058
 * (function-pointer table, address-only use).
 */
#include "common.h"

void func_801874E8(s32 a0) {
    s32 idx;
    s32 v0;
    s32 sum;
    Vec3_874E8 d;
    s32 r;
    Vec3_874E8 *p;
    s32 dx, dz;
    s32 x;
    s32 v1;
    s32 *ptr20;
    void *s1_ptr;
    s32 tmp0;

    idx = (CAST_SIGN(u16, a0, 0x70) & 0xF00) >> 8;

    if (guess_InitActorModel(a0, (s32)(D_801D60BC + idx * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801D6158;

    if ((CAST_SIGN(u16, a0, 0x70) & 0x6000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_StartActorSequence(a0, (void *)&D_801E0FEC);
    } else if ((CAST_SIGN(u16, a0, 0x70) & 0x1) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
        ptr20 = CAST_SIGN(s32 *, a0, 0x20);
        CAST_WIDTH(s32, (u8 *)ptr20, 4) = CAST_WIDTH(s32, (u8 *)ptr20, 4) | 0x80000000;
        return;
    } else if ((CAST_SIGN(u16, a0, 0x70) & 0x100) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        func_80143970(a0);
        return;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
        r = rand();
        p = &d;
        r = r & 0x1F;
        dx = CAST_SIGN(s16, a0, 0x6);
        tmp0 = a0 + 0x88;
        dz = *(s16 *)tmp0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = r + 0x28;

        p->vy = 0;
        p->vx = dx - dz;
        p->vz = CAST_SIGN(s16, a0, 0xE) - CAST_SIGN(s16, a0, 0x8C);
        Square0(&p->vx, &p->vx);

        sum = d.vx + d.vz;
        s1_ptr = (void *)(a0 + 0x88);
        if (sum > 0x8FFFF) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = (s16)guess_YawToPoint((void *)(a0 + 4), s1_ptr);
        } else {
            x = rand() & 0x3FF;
            v1 = x - 0x200;
            if (v1 >= 0) {
                v1 = x + 0x100;
            } else {
                v1 = x - 0x500;
            }
            v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            v0 = (v0 + v1) & 0xFFF;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
        }

        guess_StartActorSequence(a0, (void *)&D_801E1134);
    }

    func_80143970(a0);
}

void func_801876AC(u16 *s0)
{
    s32 v0;

    D_801D61E4[s0[1]]();
    v0 = func_8012C044((s32)s0);
    if (v0 != 0) {
        *(u16 *)((char *)s0 + 0x100) = 1;
        ((void (*)(s32))func_8012C098)((s32)s0);
    }
}


#include "common.h"

void func_80187710(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_017_801876AC.unk100 = 3;
        if (func_8012BD3C(a0, 0x400, 0x40000) != 0) {
            func_80186BF0(a0, 5, 30, (s32)D_801E190C);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_StartActorSequence(a0, (void *)&D_801E0FEC);
        }
    }
}

    void func_80187794(void * arg0) {
        ((Unkstruct_801834A0 *)arg0)->unk2.s = 10;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801E0FEC);
    }

void func_801877C0(s32 a0) {
    s32 state;

    if (*(s16 *)(a0 + 0x100) == 0) {
        state = 0xB;
    } else {
        if (func_8012BD3C(a0, 0x400, 0x40000) == 0) {
            return;
        }
        state = 0xD;
    }
    *(s16 *)(a0 + 0x2) = state;
}

    void func_80187814(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 12;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801E1A04);
    }




#define SHARED_FN func_80187840
#include "../shared/ov/cls_43c2c594289f.h"
#undef SHARED_FN

void func_80187868(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 14;
    guess_StartActorSequence(a0, &(*(u8 *)D_801E190C));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1e;
}

void func_801878A8(s32 param_1)
{
    s32 v;
    unsigned short *p;
    unsigned short val;

    v = guess_TurnStepToTarget(param_1, 6);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0xC) {
        func_80187178(param_1);
    }

    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }

    val = *(unsigned short *)(param_1 + 0x100);
    val--;
    *(unsigned short *)(param_1 + 0x100) = val;

    {
        s32 v0_shifted = (s32)val << 16;
        if (v0_shifted == 0) {
            *(unsigned short *)(param_1 + 0x2) = 0xB;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
        }
    }
}


#include "common.h"

void func_80187940(s32 arg0) {

    s32 p1;
    s32 p2;

    guess_StartActorSequence(arg0, (void *)&D_801E0F44);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x10;
    p1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    CAST_WIDTH(s32, p1, 4) |= 0x80000000;
    p2 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    CAST_WIDTH(s16, p2, 0x1C) = 0x1000;
    ((Unkstruct_8001C9D0 *)p2)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)p2)->head.unk18.w.unk18.u = 0x1000;
}


#include "common.h"

void func_801879A4(s32 a0) {
    s32 ret;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        KR_AS(void, func_80186124)();
    } else {
        ret = ((s32 (*)(s32))func_8012CBF4)(a0);
        if ((ret & 0x2000) != 0) {
            if ((ret & 0x1000) != 0) {
                ((void (*)(s32, s32))func_80131E00)(a0, 0x12);
            } else {
                func_801862B8(a0);
            }
        }
    }
}

void func_80187A24(s32 a0) {
    func_8012CBF4(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        func_801862B8(a0);
    }
}

void func_80187A68(void *a0) {
    s32 s0 = (s32)a0;
    s32 v0 = guess_DistSqToPlayer(s0);
    if (v0 < D_801D61C0) {
        func_80186FA8(s0);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (94 ins). Keys: (1) cache out[0] in a local `o` before the switch so gcc
//   holds it in $a0 across the case stores (else it reloads/`lh` per case, +3 ins); (2) declare the
//   `in` struct BEFORE `out[2]` so in@sp+0x10 / out@sp+0x20; (3) the 0x14 word is written via
//   `*(s32*)&in.lo = D_80126B60` then the high short RMW'd `in.hi -= 0x20` (memory lhu/sh, not reg);
//   (4) order the three global assigns B60,B5C,B64 (B60 first → v0/v1/a2 alloc); (5) explicit
//   `case 2: break;` after case 3 so gcc emits the `beq $v1,2` test with case1 falling into case3.

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80187AB0(s32 param_1) {

    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    s32 iVar1;
    VECTOR in;
    s32 out[2];
    s32 t;
    s32 o;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &(*(u8 *)&D_801E1F04));
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x1000) == 0) {
        guess_RequestSound(0x43A, 0);
    } else {
        guess_RequestSound(0x6D6, 0);
    }
    guess_StartActorSequence(param_1, &D_801E1CDC);
    CAST_ALIAS(s16, param_1, 2) = 1;
    CAST_ALIAS(s32, param_1, 0x1C) = 100;

    in.vy = D_80126B60;
    HIH(in.vy) -= 0x20;
    in.vx = (aD80126B5C_w);
    in.vz = D_80126B64;
    func_8012B77C(out, param_1 + 4, &in);

    o = out[0];
    t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
    switch (t) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
        break;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = (s16)(o >> 16);
        break;
    case 2:
        break;
    }

    if (CAST_SIGN(u16, param_1, 0x70) & 0x1000) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s << 1;
    }
    guess_UpdateActorModelMatrix(param_1);
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0xBC, param_1);
}

void func_80187C28(void *a0) {
    D_801E1D78[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80187C64(void *a0) {
    D_801E1D8C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80187CA0(s32 param_1) {
    s32 s0 = param_1;
    Unkstruct_8011DB30 *v;

    guess_SetLocalVelocity(s0, (s32)&D_801E1D64);
    if (((s32 (*)(s32))func_8012CBF4)(s0) != 0) {
        guess_SpawnSmallObject(6, (void *)s0, CAST_SIGN(s16, s0, 0x6), CAST_SIGN(s16, s0, 0xA),
                      CAST_SIGN(s16, s0, 0xE), 0, 0);
        v = func_80132EF4(s0, 0x22);
        if (v != 0) {
            v->unk34.i.lo.u = 0x2000;
        }
    } else {
        if (func_8012D5E4(s0, (s32)&D_801E1D70, (s32)&D_800D3918, 0x19) == 0 &&
            (((Unkstruct_801202A0 *)s0)->unk70.s == 2 || D_80126D50 == 0) &&
            guess_TickWaitTimer(s0) == 0) {
            return;
        }
    }
    guess_FreeActor((void *)s0);
}



// @class: schedule
// @unstuck(P36): none — MATCH (71 ins). Tail schedule: read out.c into an explicit temp BEFORE the 0x5a/1 const stores so gcc hoists its lhu early (load-delay filled by li 0x5a) and stores out.c last from a held reg; without the temp gcc instead deferred out.b's store. in/out are two separate SV3{s16 a,b,c} stack slots (sp+0x10, sp+0x18) for ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(a0,&in,&out). 0x34 compare reads u16 (lhu, not lh).

void func_80187D80(int param_1)
{
    Vec3s in;
    Vec3s out;
    short c;

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(short *)(((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk20.p + 0x12);
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        guess_ClearVelocityAndSetGravity(param_1);
        ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, &D_801E1D80);
        in.x = 0;
        in.y = 0;
        in.z = 0x10;
        ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, &in, &out);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
        c = out.z;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5a;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = c;
    }
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) - 0x80;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 4;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + 5;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(int))guess_FreeActor)(param_1);
    }
}



// @class: other
// @unstuck(P36): none — MATCH (expected); 16-bit sh stores via short* casts, s0=param_1 call-crossing

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80187E9C(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801E2034);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    }
}

#define SHARED_FN func_80187EF8
#include "../shared/ov/cls_6e914334a7ab.h"
#undef SHARED_FN


void func_80187F18(s32 arg0) {
    s16 sp10[3];

    if (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.u == 0x23) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.u == 0x24) {
        sp10[0] = 2;
        sp10[1] = 0xF;
        sp10[2] = -2;
        func_8018A428(arg0, (u16 *)sp10, 0xD);
    }
}



/* func_80187F84 — light/colour ramp-up on the entity's attached prim block.
 *
 * If the s16 flag at 0xFE is set, bump the three u16 colour words at
 * 0x18/0x1A/0x1C of the block pointed to by the word at 0x20 by 0x40 each,
 * then clamp all three to 0x1800 once the first one reaches it.
 *
 * Widths pinned off the target: `lh` at 0xFE and at 0x18 (the signed compare),
 * `lhu` for the three read-modify-writes, `sh` for every store.  The pointer at
 * 0x20 is re-loaded before each RMW (the `sh` stores may alias it), which is
 * exactly what writing the deref inline gives.
 */
#define SHARED_FN func_80187F84
#include "../shared/ov/cls_04352458e8b4.h"
#undef SHARED_FN


void func_8018800C(s32 arg0) {
    s32 temp = ((Unkstruct_801202A0 *)arg0)->unkAA;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_011_8018BFBC.unk100 = *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x18);
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_011_8018BFBC.unk102 = *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x18);
    }
}



// @class: structural (STRENGTH/mflo!=lw -> MATCH)
// @unstuck(P36): none - MATCH (41 ins), match_one + rtu_match.
// Three levers, in the order they mattered:
//  1) The `mult` sitting in BOTH branch arms is a dbr DELAY-SLOT STEAL from the
//     join block, not two multiplies in the source. The C selects the
//     MULTIPLICAND in the arms (`m`), and multiplies ONCE after the join.
//     That also makes the product a LOCAL allocno, so local-alloc coalesces
//     expand_divmod's `copy_to_mode_reg` temp away -> no `move v0,a0`, and the
//     bgez/addiu/shift all run in-place on $v0 (this was the whole 8-22 residual).
//  2) `srl` (not `sra`) for the /0x1000: the quotient's ONLY use must be a
//     narrowing store, i.e. hold it in an `s16 t`. combine's force_to_mode then
//     rewrites ASHIFTRT->LSHIFTRT because the high bits are discarded. Storing
//     `v / 0x1000` inline (2 SImode uses) keeps `sra`.
//  3) `m` must be `s32`, not `s16` - a narrow local costs lhu+sll+sra (loose
//     typing); the s32 local keeps the plain `lh`.
//  4) `p` and `q` are two SEPARATE variables so the reloaded 0x20 pointer lands
//     in $a0 rather than re-using $v1.

void func_80188050(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC02_011_8018BFBC.unk100;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC02_011_8018BFBC.unk102;
    }
    p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    t = (v * m) / 0x1000;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = t;
    q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s <= 0) {
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.s = 1;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s = 1;
    }
}



#define SHARED_FN func_801880F4
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN

void func_80188104(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        do { h = CAST_SIGN(u16, param_1, 0x100); } while (0);
        CAST_WIDTH(s16, p, 0x1C) = h;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = h;
        a = param_1;
        *(s16 *)(a + 0x5C) |= 1;
        *(s16 *)(a + 0x60) = 0;
        q = *(s32 *)(a + 0x20);
        *(s16 *)(a + 0x62) = *(u16 *)(q + 0x12) + 0x800;
        *(s16 *)(a + 0x5E) = 1;
        ((void (*)(s32, s32))func_80131E00)(a, 1);
    } else {
        a = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        x = *(s16 *)(a + 0x18);
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC02_011_8018BFBC.unk100 - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (18 ins): if((b&1) && p!=&sym) call(param,&sym); $a0 live, $a1=&sym fall out

void func_801881B0(s32 arg0)
{
    if ((((Unkstruct_801202A0 *)arg0)->unkC3 & 1) && (M2C_FIELD(arg0, void **, 0x90) != &D_801E9CCC)) {
        guess_StartActorSequence(arg0, &D_801E9CCC);
    }
}

#define SHARED_FN func_801881F8
#include "../shared/ov/cls_99c4d5c8777c.h"
#undef SHARED_FN

void func_80188240(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_StartActorSequence(a0, &D_801EA154);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
}



// @class: schedule
// @unstuck(P36): none — MATCH (44 ins). Two §3-T4 branch-polarity inversions: outer if(param_2>=iVar2) makes the func_80188330 else-block fall-through; inner if(param_3>=iVar2) return 0 makes the guess_StartActorSequence body fall-through. No pins needed — natural $s1/$s0/$s2 alloc matched.

s32 func_80188280(s32 param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s16 sVar1;

    iVar2 = guess_DistSqToPlayer(param_1);
    if (param_2 >= iVar2) {
        func_80188330(param_1);
        return 1;
    }
    sVar1 = CAST_WIDTH(s16, param_1, 0xdc) + 1;
    CAST_WIDTH(s16, param_1, 0xdc) = sVar1;
    if (sVar1 < 0x79) {
        return 0;
    }
    if (param_3 >= iVar2) {
        return 0;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    guess_StartActorSequence(param_1, &D_801EA0AC);
    return 1;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (straightforward; callee sigs canonical from overlay)

void func_80188330(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_StartActorSequence(param_1, &D_801E9E6C);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
        ((void (*)(s32, s32))func_80142414)(param_1, -0x96);
    }
}


void func_8018838C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x5;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
    }

/* $v0 at exit: addiu $v0, $zero, 0x3C at ov_SC02_017:0x801883D0; no byte-neutral return: `return 60;` moved `sw v0,28(s0)` at +0x34, ov_SC02_017 objdump */
s32 func_801883A0(a0)
void *a0;
{
    u16 v;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_StartActorSequence((s32)a0, &D_801E9CCC);
    v = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    CAST_WIDTH(u16, (s32)a0, 0x5E) = 0;
    CAST_WIDTH(u16, (s32)a0, 0xDC) = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = v;
}

void func_801883FC(u16 *s0)
{
    s32 v0;
    s32 temp;

    
    v0 = D_801E2130[s0[1]]();

    
    if (s0[0] != 0) {
        
        temp = CAST_ALIAS(s32, s0, 0x10);
        
        ((Unkstruct_8001C9D0 *)temp)->head.unk2C.u = ((Unkstruct_8001C9D0 *)temp)->head.unk2C.u | 0x10;

        
        v0 = func_8012C044((s32)s0);
        if (v0 != 0) {
            
            ((void (*)(s32))func_8012C098)((s32)s0);
        }
    }
}

void func_80188480(void *a0) {
    D_801E2150[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801884BC(void *a0) {
    D_801E2198[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (clean if/else, sh into delay slot of func_8001CA88 call)

void func_801884F8(int param_1)
{
    int iVar1;

    iVar1 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = iVar1;
    if (iVar1 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        func_8001CA88(((Unkstruct_801202A0 *)param_1)->unk20.val, &D_801E2158);
        func_80143994(param_1, 0x1000);
    }
}

#define SHARED_FN func_8018855C
#include "../shared/ov/cls_2c2e2dc6e51a.h"
#undef SHARED_FN

void func_801885B4(param_1)
s32 param_1;
{
    s32 v0;

    v0 = ((s32 (*)(s32))func_8012CBF4)(param_1);
    if (v0 != 0) {
        guess_FreeActor((void *)param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_801E21A4, (s32)&D_800D3918, 0xA);
    if (v0 != 0) {
        guess_FreeActor((void *)param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        guess_FreeActor((void *)param_1);
    }
}


#include "common.h"

void func_80188620(s32 arg0) {
    u16 sp10[3];
    u16 sp18[12];

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 9) {
        if (func_8012D5E4(arg0, (s32)D_801E2118, (s32)(D_801E2118 + 8), 10) != 0) {
            D_80126B96 |= 0x800;
        }
        if (((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) {
            guess_RotTransSVWithObjMatrix(arg0, (s32)D_801E2128, (s32)sp10);
            sp18[3] = 0x126;
            sp18[5] = 0;
            sp18[6] = 0x7FFF;
            sp18[0] = sp10[0];
            sp18[1] = sp10[1];
            sp18[2] = sp10[2];
            sp18[7] = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u;
            func_8012C51C(sp18, arg0);
            sp18[7] = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + 0x100;
            func_8012C51C(sp18, arg0);
            sp18[7] = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u - 0x100;
            func_8012C51C(sp18, arg0);
        }
        guess_RequestSound(0x43E, 0);
    }
    if (guess_TickWaitTimer(arg0) != 0) {
        ((void (*)(void *))func_801883A0)(arg0);
    }
}


void func_8018875C(s32 a0) {
    s32 result;
    s32 threshold;

    if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x90000;
    } else {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x24000;
    }
    threshold = (threshold < result);
    if (threshold) {
        return;
    }
    func_80188240(a0);
}

    void func_801887C8(s32 *a0) {
        if (guess_TickWaitTimer((s32)a0)) {
            func_801883A0(a0);
        }
    }

void func_80188800(s32 param_1)
{
    s32 r, d;

    r = ((s32 (*)(void))guess_TickWaitTimer)();
    if (r == 1) {
        d = param_1;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
            func_80188280(d, 0x40000, 0xC4000);
        } else {
            func_80188280(d, 0x9000, 0x24000);
        }
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (single call-crossing local pins to $s0 naturally; lhu via unsigned short)

void func_80188864(int param_1)
{
    int v;
    unsigned short *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(s32))func_8018838C)(param_1);
    }
}

void func_801888BC(s32 s0) {
    s32 v1;
    s32 v0;
    s32 a1v;

    v0 = guess_InitActorModel(s0, (s32)&D_801E205C);
    if (v0 == 0) {
        return;
    }

    v1 = 0xFFFBFFFD;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = v1;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)&D_801E2090;
    ((Unkstruct_801202A0 *)s0)->unkC4 = 1;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u;
    v0 |= 0x10;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = v0;

    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    a1v = ((Unkstruct_801202A0 *)s0)->unk70.s;
    v0 = *(u16 *)(v0 + 0x18);
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_011_8018BFBC.unk100 = v0;

    v0 = (s32)guess_SpawnActor(0x125, a1v, s0);
    ((Unkstruct_801202A0 *)s0)->unk6C = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence(s0, (void *)&D_801EA0AC);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80188974(int param_1)
{
    int v0;
    int v1;
    int temp;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801E3C4C);
        temp = ((Unkstruct_801202A0 *)param_1)->unk64;
        v1 = *(unsigned short *)(temp + 0x36);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x7FFF;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
    }
}


#include "common.h"

/* == the TU's own `SV3` / `Blk8` (engine_types.h:612 / 497); local typedefs here only
 * because match_one compiles this draft standalone without the shared header chain. */

void func_801889E4(s32 *self)
{
    s32 *tgt = (s32 *)((Unkstruct_801202A0 *)self)->unk64;
    Vec3s out;

    if (((Unkstruct_801202A0 *)self)->unkFE.s == 0x7FFF) {
        ((Unkstruct_801202A0 *)self)->unkFE.s =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk10.w.unk12.u;
    }

    if (((Unkstruct_801202A0 *)self)->unkFC.s !=
        ((Unkstruct_801202A0 *)self)->unk64->unk36.s) {
        guess_FreeActor(self);
        return;
    }

    *(Blk8 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x10) =
        *(Blk8 *)(((Unkstruct_801202A0 *)tgt)->unk20.p + 0x10);

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)self + 0x64))->unk90 != (s32)D_801EA2A4) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk10.w.unk12.u =
            CAST_SIGN(u16, (s32)self, 0xFE);
        CAST_WIDTH(s32, (s32)self, 0x4) =
            ((Unkstruct_801202A0 *)self)->unk64->unk4.val;
        CAST_WIDTH(s32, (s32)self, 0x8) =
            ((Unkstruct_801202A0 *)self)->unk64->unk8.val;
        CAST_WIDTH(s32, (s32)self, 0xC) =
            ((Unkstruct_801202A0 *)self)->unk64->unkC.val;
    } else {
        guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)self)->unk64, (s32)D_801E2148, (s32)&out);
        ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = out.z;
    }

    *(Blk8 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x18) =
        *(Blk8 *)(((Unkstruct_801202A0 *)tgt)->unk20.p + 0x18);

    {
        u16 flag = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)tgt + 0x20))->head.unk2C.u;
        u16 cur = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk2C.u;
        flag &= 0x10;
        cur |= flag;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk2C.u = cur;
    }

    *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x4) =
        *(s32 *)(((Unkstruct_801202A0 *)tgt)->unk20.p + 0x4);
}

void func_80188B74(void *a0) {
    D_801EAE7C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80188BB0(void *a0) {

    extern u8 D_8018A800[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801EAB6C);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801EABD4[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_8018925C);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_StartActorSequence((s32)a0, D_8018A800);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_80188C84
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_80188CAC(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_80188CB4(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801EADB8 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801EADA0 = 0;
                D_801EADA4 = D_801EAD1C[v0];
            } else {
                D_801EADA4 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801EAD1C[v0], 1);
                D_801EADA0 = 2;
            }
        } else {
            D_801EADB8 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801EADA0 = 0;
            D_801EADA4 = D_801EAC98[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801EADCC);
    } else {
        p = &D_801EAE38;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_80188E00(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801EABD4[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801EABD4[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80189004() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC02_017 objdump */
    s32 func_80188F20(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_80188F4C
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80188F5C
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80188F6C(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801EABD4[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80188FAC(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_80188FE0
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80189004(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801EABD4[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_80189068(void *a0) {
    D_801EAEA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801890A4(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801EABA0) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801EB564);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801EB344);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_8018912C(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801EB354);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801EB45C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_801891EC — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801EB564, else
 * D_801EB344), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801EB564 / D_801EB344)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_801891EC(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801EB564);
        } else {
            guess_StartActorSequence((s32)a0, D_801EB344);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_8018925C");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801EAE94, sv0, &flag);
    RotTransSV(D_801EAE94 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}

s32 func_80189354(s32 a0, s32 a1) {
    D_801EFBC0 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}

extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC02_017:0x80189598; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC02_017 objdump */
s32 func_80189384(s32 param_1) {

    extern M2C_UNK D_8018A800;

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    MATRIX *m;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801EB588) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(*(s32 *)&D_8018A800));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801EFBC0, &s60);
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
    m = D_801EB5BC++;
    *(MATRIX **)(param_1 + 0xcc) = m;
    if (D_801EB5BC > D_801EFBA0) {
        D_801EB5BC = D_801EFBA0 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, m);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)m);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        m = D_801EB5BC++;
        *(MATRIX **)(param_1 + 0xd0) = m;
        if (D_801EB5BC > D_801EFBA0) {
            D_801EB5BC = D_801EFBA0 - 9;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), m);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)m);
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

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC02_017:0x80189830; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC02_017 objdump */
s32 func_801895C8(s32 param_1) {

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
        p = D_801EB574;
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
            p = D_801EB574;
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

void func_80189868(void *a0) {
    D_801EB5C0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_801898A4 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_80189908((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_801898A4(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_80189908)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_80189908(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_80189D08(s0);
    sin_val = func_80189C4C(s0);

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

void func_80189A68(void *a0, void *a1)
{
    u16 *rot = (u16 *)a0;
    s16 *m = (s16 *)a1;
    s16 cx, sx, cy, sy, cz, sz;
    s32 sxsy, cxcz, cxsz;

    cx = func_80189D08(rot[0] & 0xFFF);
    sx = func_80189C4C(rot[0] & 0xFFF);
    cy = func_80189D08(rot[1] & 0xFFF);
    sy = func_80189C4C(rot[1] & 0xFFF);
    cz = func_80189D08(rot[2] & 0xFFF);
    sz = func_80189C4C(rot[2] & 0xFFF);

    cxsz = ((s32)cx * (s32)sz) >> 15;
    cxcz = ((s32)cx * (s32)cz) >> 15;
    sxsy = ((s32)sx * (s32)sy) >> 15;

    m[0] = ((s32)cz * (s32)cy) >> 15;
    m[1] = (((s32)sxsy * (s32)cz) >> 15) - cxsz;
    m[2] = ((cxcz * (s32)sy) >> 15) + (((s32)sx * (s32)sz) >> 15);
    m[3] = ((s32)sz * (s32)cy) >> 15;
    m[4] = ((sxsy * (s32)sz) >> 15) + cxcz;
    m[5] = ((cxsz * (s32)sy) >> 15) - (((s32)sx * (s32)cz) >> 15);
    m[6] = -sy;
    m[7] = ((s32)cy * (s32)sx) >> 15;
    m[8] = ((s32)cy * (s32)cx) >> 15;
}



/* func_80189C4C — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_801EB008 == D_801EC008 - 0x1000: gcc folded the `- 0x800`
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


s16 func_80189C4C(u32 a0)
{

    if (a0 < 0x400) {
        return D_801EC008[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801EC008[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801EC008[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801EC008[0xFFF - a0];
    }
}



/* func_80189D08 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801EC008); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801EC008)[a - 0x400]  ->  base ((s16 *)D_801EC008)-0x800 = D_801EB808, index a*2
 *   ((s16 *)D_801EC008)[a - 0xC00]  ->  base ((s16 *)D_801EC008)-0x1800 = D_801EA808, index a*2
 * so no extra externs are needed for D_801EB808 / D_801EA808.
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


s32 func_80189D08(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801EC008)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801EC008)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801EC008)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801EC008)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}

void func_80189DB4(void *a0) {
    D_801ECD34[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80189DF0(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_8018A310(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801ECCE8, 0x214, 0x168);
        *(s32 *)(s0 + 0x4) = 0x50000000;
        *(u8 *)(s0 + 0x27) = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801ECCF4);
        func_8018A368(a0);
        *(u16 *)(s0 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(u16 *)(s0 + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        *(u16 *)(s0 + 0x1A) = 0x2000;
        *(u16 *)(s0 + 0x18) = 0x2000;
        *(u16 *)(s0 + 0x2C) = 0xC010;
        *(u16 *)(s0 + 0xC) = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80189EEC(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == CAST_SIGN(s16, p, 0x36) && ((Unkstruct_801202A0 *)p)->unk76.s > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            CAST_SIGN(u8, p, 0xC1) == 0) {
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0xA;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u |= 1;
            v = ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u;
            CAST_WIDTH(s16, p, 0x5E) = 1;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk62 = v + 0x800;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.u = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk2C.u = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_8018A368(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (CAST_WIDTH(u16, p, 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_8018A3E4((void *)arg0);
}

void func_8018A17C(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_8018A368(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.u = rand() % 0x1800 + 0x2000;
                    ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk2C.u = 0xC010;
                }
            }
            return;
        }
    }
    func_8018A3E4((void *)arg0);
}



/* func_8018A310 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_8018A310
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_8018A368
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_8018A3E4 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_8018A3E4
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_8018A428
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN






