#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_016.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80147364(u16, s32);
extern void func_80013F3C(s32 a0);
extern void func_80147364(u16 a0, s32 a1);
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

#include "common.h"

void func_801810C8(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 7) {
            func_8012D5E4(a0, (s32)&D_80188620, (s32)(&D_80188620 + 8), 0xB);
        }
        break;

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 6);
        break;

    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xA) {
            func_8012D5E4(a0, (s32)&D_80188620, (s32)(&D_80188620 + 8), 0xB);
        }
        break;

    case 3: {
        s32 flag;
        s32 v;
        s16 t;

        if (((Unkstruct_801202A0 *)a0)->unk1C.s == ((Unkstruct_801202A0 *)a0)->unk1C.s / 10 * 10) {
            D_801B42D0 += 0x10000;
        }
        guess_SetForwardVelocity(a0, D_801B42D0);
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
        ((void (*)(s32))func_8018035C)(a0);
        func_8012D5E4(a0, (s32)&D_80188620, (s32)(&D_80188620 + 8), 0x11);
        t = CAST_SIGN(u16, a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = t;
        if (t <= 0) {
            guess_SpawnActorType1C(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = -(D_801B42D0 / 0x10000);
        }
        if (flag == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_StartActorSequence(a0, (s32)&D_801AF9CC);
        }
        break;
    }

    case 5:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 6);
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xC) {
            func_801815DC(a0);
        }
        break;
    }

    if (guess_TickWaitTimer(a0)) {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if (func_8012BD3C(a0, 0x400, 0x4000)) {
                ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
                guess_StartActorSequence(a0, (s32)&D_801AF924);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
                guess_StartActorSequence(a0, (s32)&D_801AF9CC);
            }
            break;

        case 1:
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
            guess_StartActorSequence(a0, (s32)&D_801AFDDC);
            break;

        case 2:
        case 4:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_StartActorSequence(a0, (s32)&D_801AF9CC);
            break;

        case 3:
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            break;

        case 5: {
            s16 t;

            t = CAST_SIGN(u16, a0, 0x100) - 1;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_016_80181AE8.unk100 = t;
            if (t == 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
                guess_StartActorSequence(a0, (s32)&D_801B03E4);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            }
            break;
        }
        }
    }
}

void func_8018140C(s32 a0) {
    u8 *tbl;

    tbl = (u8 *)D_80188634;
    if (!(CAST_SIGN(u16, a0, 0x70) & 0x2000)) {
        tbl += 0xC;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801B04DC);
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)*(s32 *)tbl);
    }
    func_8012B200((u8 *)a0);
    guess_SetForwardVelocity(a0, *(s32 *)(tbl + 4));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = *(s32 *)(tbl + 8);
}

void func_801814A8(s32 a0) {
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
            func_8012D5E4(a0, (s32)&D_80188620, (s32)&D_80188620 + 8, 0x11);
        }
    }
    if (guess_TickWaitTimer(a0)) {
        ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
            if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
                ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801B04DC);
            } else {
                ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AFBBC);
            }
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AFC44);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
            ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
        }
    }
}


#include "common.h"
#include "../shared/engine_prelude.h"

void func_801815DC(s32 param_1) {
    struct S8012C658 sp;
    s32 vec[3];
    s32 out[3];
    s16 *p = &D_8018864C;

    func_80183EE0(param_1, (s32)p);

    vec[0] = *p << 8;
    vec[1] = D_8018864E << 8;
    vec[2] = D_80188650 << 8;

    ApplyMatrixLV(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)vec, (s32)out);

    out[0] += CAST_SIGN(s16, param_1, 0x6) << 8;
    out[1] += CAST_SIGN(s16, param_1, 0xA) << 8;
    out[2] += CAST_SIGN(s16, param_1, 0xE) << 8;

    sp.unk0.s = out[0] / 256;
    sp.unk2.s = out[1] / 256;
    sp.unk4.s = out[2] / 256;
    sp.unk6.s = 0x20;
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x1000) != 0) {
        sp.unk8.s = 0x1001;
    } else {
        sp.unk8.s = 3;
    }
    sp.unkA.s = 0;
    sp.unk10 = 0;
    sp.unkE.s = 0;

    func_8012C51C(&sp, param_1);
}


#include "common.h"

void func_80181714(s32 a0) {
    s32 v0;
    u16 v1;
    s32 obj;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        guess_ClearVelocityAndSetGravity(a0);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
        return;
    case 1:
        if ((func_8012CBCC(a0) & 0x2000) == 0) {
            return;
        }
        guess_SpawnActorType1C(a0, 1);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        /* fallthrough */
    case 2:
        v0 = rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 7) & 0x780);
        v1 = ((v0 << 9) >> 12) + 0x1000;
        obj = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(s16, obj, 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.u = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000 - ((v0 << 10) >> 12);
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
            if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
                guess_StartActorSequence(a0, &D_801B04DC);
            } else {
                guess_StartActorSequence(a0, &D_801AFBBC);
            }
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_StartActorSequence(a0, &D_801AFC44);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
            ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= ~0x10;
        break;
    }
}

void func_801818F8(s32 a0) {
    s32 idx;
    s32 sum;
    Vec3_1818F8 d;
    s32 r;
    Vec3_1818F8 *p;
    s32 dx, dz;
    s32 x;
    s32 v1;
    s32 y;
    void *s1_ptr;
    s32 tmp0;

    idx = (CAST_SIGN(u16, a0, 0x70) & 0xF00) >> 8;

    if (guess_InitActorModel(a0, (s32)(D_8018852C + idx * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801885C8;
    func_80143970(a0);

    if ((CAST_SIGN(u16, a0, 0x70) & 0x6000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_StartActorSequence(a0, (s32)&D_801AF9CC);
        return;
    }

    if ((CAST_SIGN(u16, a0, 0x70) & 0x1) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
        return;
    }

    if ((CAST_SIGN(u16, a0, 0x70) & 0x100) != 0) {
        if ((CAST_SIGN(u16, a0, 0x70) & 0x1000) != 0) {
            y = (u32)(D_80078EB1 - 7) < 0xC;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_016_80181AE8.unk102 = y;
            if (y == 0) {
                guess_HideObjectModel((u8 *)a0);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
                return;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        return;
    }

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
        y = (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + v1) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = y;
    }

    guess_StartActorSequence(a0, (s32)D_801AFB14);
}

void func_80181AE8(s32 param_1) {
    s32 flag;
    short val;
    int *prims;

    D_8018866C[CAST_SIGN(u16, param_1, 2)]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        if (CAST_SIGN(u16, param_1, 0x70) & 0x1000) {
            flag = ((D_80078EB1 >= 7) && (D_80078EB1 <= 18));
            if (((Unkstruct_801202A0 *)param_1)->extD.kSC02_016_80181AE8.unk102 != flag) {
                ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk88.u;
                ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8A.u;
                ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8C.u;
                if (flag == 1) {
                    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u += 0x78;
                    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u += 0x78;
                    guess_ShowObjectModel((u8 *)param_1);
                    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
                } else {
                    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x800;
                }
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x12;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                guess_StartActorSequence(param_1, (s32)D_801AFB14);
                ((Unkstruct_801202A0 *)param_1)->extD.kSC02_016_80181AE8.unk102 = flag;
            }
        }
        if (CAST_SIGN(s16, param_1, 0xA) >= 0x10) {
            if (((Unkstruct_801202A0 *)param_1)->extD.kSC02_016_80181AE8.unk106 == 0) {
                func_8002A04C(param_1);
            }
            if (CAST_SIGN(u16, param_1, 0x70) & 1) {
                val = *(u16 *)((Unkstruct_801202A0 *)param_1)->unk78;
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xF;
                ((Unkstruct_801202A0 *)param_1)->unk76.s = val;
                prims = (int *)((Unkstruct_801202A0 *)param_1)->unk20.p;
                CAST_WIDTH(s16, (int)prims, 0x14) = 0;
                ((Unkstruct_8001C9D0 *)prims)->head.unk10.w.unk10.u = 0;
                ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_801202A0 *)param_1)->unk68->unkC.u;
                ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u &= ~0x10;
                ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk88.u;
                ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8A.u;
                ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8C.u;
                guess_UpdateActorModelMatrix(param_1);
                ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u &= ~1;
                ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
                CAST_WIDTH(s16, param_1, 0x5E) = 0;
                ((Unkstruct_801202A0 *)param_1)->unkAA = 0;
            } else {
                func_8012C098((void *)param_1);
            }
        }
    }
}

extern u8 D_801B02EC[];

void func_80181CB8(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_016_80181AE8.unk100 = 3;
        if (func_8012BD3C(a0, 0x400, 0x40000) != 0) {
            func_80181054(a0, 5, 30, (s32)D_801B02EC);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_801AF9CC);
        }
    }
}

    void func_80181D3C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 10;
        guess_StartActorSequence((int)arg0, (int)&D_801AF9CC);
    }

void func_80181D68(s32 param_1)
{
    s32 s0 = param_1;
    s16 v0;

    if (((Unkstruct_801202A0 *)s0)->extD.kSC02_016_80181AE8.unk100 == 0) {
        v0 = 0xB;
    } else if ((((Unkstruct_801202A0 *)s0)->unk70.u & 0x1000) == 0) {
        s32 ret = guess_DistSqToPlayer(s0);
        if (ret > 0x40000) {
            return;
        }
        v0 = 0xD;
    } else {
        if (*(s16 *)&guess_g_PlayerPosY >= -0x3BF) {
            return;
        }
        v0 = 0xD;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = v0;
}

    void func_80181DEC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 12;
        guess_StartActorSequence((int)arg0, (int)&D_801B03E4);
    }




#define SHARED_FN func_80181E18
#include "../shared/ov/cls_43c2c594289f.h"
#undef SHARED_FN


extern u8 D_801B02EC[];

void func_80181E40(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 14;
    guess_StartActorSequence(a0, &(*(u8 *)D_801B02EC));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1e;
}

void func_80181E80(s32 arg0)
{
    s32 v;
    unsigned short *p;
    unsigned short val;

    if (CAST_SIGN(u16, arg0, 0x70) & 0x1000) {
        if ((*(s16 *)&guess_g_PlayerPosY) >= -959) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
            return;
        }
    }
    v = guess_TurnStepToTarget(arg0, 6);
    p = (unsigned short *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 0xC) {
        func_801815DC(arg0);
    }

    if (guess_TickWaitTimer(arg0) == 0) {
        return;
    }

    val = *(unsigned short *)(arg0 + 0x100);
    val--;
    *(unsigned short *)(arg0 + 0x100) = val;

    {
        s32 v0_shifted = (s32)val << 16;
        if (v0_shifted == 0) {
            *(unsigned short *)(arg0 + 0x2) = 0xB;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
        }
    }
}


void func_80181F54(s32 a0) {

    guess_StartActorSequence(a0, (s32)&D_801AF924);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
}


void func_80181FB0(void) {
}

void func_80181FB8(s32 a0) {
    s32 s1;
    s32 v1;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        s1 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)a0)->unkFC.s, 8);
        if (s1 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            func_8012B200((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_016_80181AE8.unk102 == 0) {
                guess_SetLocalVelocity(a0, (s32)D_80188654);
            } else {
                guess_SetLocalVelocity(a0, (s32)D_80188660);
            }
        }
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + s1;
        break;
    case 1:
        guess_ApplyAccelAndVelocity(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_016_80181AE8.unk102 == 0) {
                guess_HideObjectModel((u8 *)a0);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
            }
        }
        break;
    }
}

void func_801820C0(s32 a0) {
    s32 ret;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        ((void (*)(void))func_801804F8)();
    } else {
        ret = ((s32 (*)(s32))func_8012CBF4)(a0);
        if ((ret & 0x2000) != 0) {
            if ((ret & 0x1000) != 0) {
                ((void (*)(s32, s32))func_80131E00)(a0, 0x12);
            } else {
                func_80180728(a0);
            }
        }
    }
}

void func_80182140(s32 a0) {
    func_8012CBF4(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        func_80180728(a0);
    }
}

void func_80182184(void *a0) {
    s32 s0 = (s32)a0;
    s32 v0 = guess_DistSqToPlayer(s0);
    if (v0 < *(s32 *)&D_80188630) {
        func_8018140C(s0);
    }
}

void func_801821CC(void *a0) {

    guess_StartPadVibration(&D_801886BC);
    D_801886E4[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}


void func_80182224(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_80182274(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_80182274(s32 p)
{
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(p);
    ((void (*)(s32, s32))guess_SetAnimScript)(p, (s32)D_801886C4);
    ((void (*)(s32))func_80149020)(p);
    ((Unkstruct_80126B58 *)p)->unkDE.s = 0x1E;
    ((Unkstruct_80126B58 *)p)->unkDF = 0;
    func_80182488();
    ((void (*)(s32))func_80172630)(p);
    ((void (*)(s32))guess_NextStep)(p);
}


/* func_801822E0 @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_801822E0 --binary ov_SC02_016 \
 *         --src scratch:wave-s40/ov_SC02_016/func_801822E0.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_80182434 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_801824AC` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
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
 *   if (func_801824AC() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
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

void func_801822E0(s32 param_1)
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
        iVar1 = func_801824AC();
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
        func_80182434(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}


/* func_80182434 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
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
 *   func_80182434  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_80182434
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_80182488(void)
{
    s32 i = 19;
    u8 *p = &D_801B42EB;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_801824AC(void)
{

    extern u8 D_801B42D8[];
    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801B42D8;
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

#define SHARED_FN func_801824F0
#include "../shared/ov/cls_7445a6f276f7.h"
#undef SHARED_FN




// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801B42EC + idx*0x40 (materialize form, arg to callees).

void func_8018252C(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801B42EC + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_80182720)(iVar5);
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
        ((void (*)(int))func_801826F0)(param_1);
    }
}

void func_80182678(s32 *a0)
{
    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801B42EC + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_80182734(a0, table_base) == 0) {
            return;
        }
    }

    func_801826F0(a0);
}

extern s8 D_801B42D8;
void func_801826F0(s32 *param_1)
{
  int new_var;
s32 p;
s32 r;
  r = param_1[0x2c / 4];
  new_var = r;
  p = (s32) (&D_801B42D8) + new_var;
  *((s8 *) p) = 0;
  ((void (*)(void)) guess_FreeSmallObject)();
}


#define SHARED_FN func_80182720
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN


/* func_80182734 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_80182734(s32 *a0, s32 a1);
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
s32 func_80182734(s32 *a0, s32 a1) {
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

void func_8018279C(void *a0) {
    D_80188728[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801495C4(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetWaitTimer_2(void *a0, s32 a1);

#define SHARED_FN func_801827D8
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_80182824(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_80182874(param);
    }
}


void func_8018286C(void) {
}

void func_80182874(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_80188720[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_8018873C[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_801829D8(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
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

extern void func_80013F3C(s32);

/* GTE VARIANT `gte_rtv0tr_m`: memory beyond Sony's `gte_rtv0tr` — a scheduling steer, its uses are marked (P36 T5) */


void func_801829D8(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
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

    r0_00 = &D_801B47EC[0];
    if (CAST_SIGN(s16, a, 0x12) == 0) {
        D_801B481C = 0x50000000;
        D_801B4814 = 0;
        D_801B4815 = 0;
        D_801B4816 = 0;
        D_801B4818 = 0;
        D_801B4819 = 0;
        D_801B481A = 0;
    }
    D_801B480C = h[0];
    D_801B4810 = h[1];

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

extern Blk8 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80182D54(void *a0)
{
    u8 *s1;
    u8 *s0;

    s1 = (u8 *)a0;
    s0 = *(u8 **)(s1 + 0xDC);

    func_8012A418();
    KR_AS(void, func_8012A598)();

    D_80126954 = ((Unkstruct_80182E70 *)s0)->unk0;
    D_8012695C = CAST_ALIAS(s32, s0, 4);

    guess_g_MainCameraPitchTarget = *(Blk8 *)(s0 + 8);

    guess_g_MainCameraRefOffsetTargetX = ((Unkstruct_80182E70 *)s0)->unk10;
    guess_g_MainCameraRefOffsetTargetY = CAST_ALIAS(s16, s0, 0x12);
    guess_g_MainCameraRefOffsetTargetZ = CAST_ALIAS(s16, s0, 0x14);

    guess_SetMainCameraHandler((s32)func_80182E34, 0);

    D_801269E4 = *(s32 *)(s1 + 0xDC);
}

#define SHARED_FN func_80182E14
#include "../shared/ov/cls_32b112de5018.h"
#undef SHARED_FN

void func_80182E34(void *a0) {
    D_801A41D4[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_80182E70(s32 param_1)
{
    s32 iVar1;

    iVar1 = *(s32 *)(param_1 + 0x9C);
    if ((((Unkstruct_80182E70_2 *)iVar1)->unk1E & 1) != 0) {
        s16 *p = &guess_g_CameraFollowPos;
        if (((Unkstruct_80182E70_2 *)iVar1)->unk18 < *p) {
            *p = ((Unkstruct_80182E70_2 *)iVar1)->unk18;
        }
    }
    if ((((Unkstruct_80182E70_2 *)iVar1)->unk1E & 2) != 0) {
        s16 *p = &D_80126942;
        if (((Unkstruct_80182E70_2 *)iVar1)->unk1A < *p) {
            *p = ((Unkstruct_80182E70_2 *)iVar1)->unk1A;
        }
    }
    if ((((Unkstruct_80182E70_2 *)iVar1)->unk1E & 4) != 0) {
        s16 *p = &D_80126944;
        if (((Unkstruct_80182E70_2 *)iVar1)->unk1C < *p) {
            *p = ((Unkstruct_80182E70_2 *)iVar1)->unk1C;
        }
    }
    if ((((Unkstruct_80182E70_2 *)iVar1)->unk26 & 1) != 0) {
        s16 *p = &guess_g_CameraFollowPos;
        if (*p < ((Unkstruct_80182E70_2 *)iVar1)->unk20) {
            *p = ((Unkstruct_80182E70_2 *)iVar1)->unk20;
        }
    }
    if ((((Unkstruct_80182E70_2 *)iVar1)->unk26 & 2) != 0) {
        s16 *p = &D_80126942;
        if (*p < ((Unkstruct_80182E70_2 *)iVar1)->unk22) {
            *p = ((Unkstruct_80182E70_2 *)iVar1)->unk22;
        }
    }
    if ((((Unkstruct_80182E70_2 *)iVar1)->unk26 & 4) != 0) {
        s16 *p = &D_80126944;
        if (*p < ((Unkstruct_80182E70_2 *)iVar1)->unk24) {
            *p = ((Unkstruct_80182E70_2 *)iVar1)->unk24;
        }
    }
    func_80182FE8(param_1);
}

void func_80182FE8(s32 param_1) {

    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s16 *p;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    p = &guess_g_CameraFollowPos;
    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)*p;
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)D_80126942;
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)D_80126944;
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + *p;
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + D_80126942;
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + D_80126944;
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}

void func_80183194(void *a0) {
    D_801A41D8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_801831D0
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
void func_80182D54(void *a0);

void func_801831F0(s32 *a0) {
    if (func_80172688(&guess_g_PlayerActor)) {
        func_80182D54(a0);
        guess_SetWaitTimer(a0, 0x20);
        func_8012AD50(a0);
    }
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80183248(s32 arg0) {
    if (func_80172688(&guess_g_PlayerActor) == 0) {
        if (guess_TickWaitTimer(arg0)) {
            func_80182E14();
            CAST_SIGN(u16, arg0, 2) -= 1;
        }
        return;
    }
    guess_SetWaitTimer((s32 *)arg0, 0x20);
}

void func_801832B8(void *a0) {
    D_801A4514[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_801832F4(void *a0) {

    extern u8 D_801847A8[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801A4204);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801A426C[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_801839A0);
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
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801847A8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_801833C8
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_801833F0(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_801833F8(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801A4450 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801A4438 = 0;
                D_801A443C = D_801A43B4[v0];
            } else {
                D_801A443C = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801A43B4[v0], 1);
                D_801A4438 = 2;
            }
        } else {
            D_801A4450 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801A4438 = 0;
            D_801A443C = D_801A4330[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801A4464);
    } else {
        p = &D_801A44D0;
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

void func_80183544(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801A426C[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801A426C[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80183748() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC02_016 objdump */
    s32 func_80183664(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_80183690
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_801836A0
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_801836B0(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801A426C[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_801836F0(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_80183724
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80183748(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801A426C[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_801837AC(void *a0) {
    D_801A453C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801837E8(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801A4238) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A4BFC);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A49DC);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_80183870(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A49EC);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A4AF4);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_80183930 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801A4BFC, else
 * D_801A49DC), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_801A4BFC / D_801A49DC)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_80183930(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A4BFC);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A49DC);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_801839A0");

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

    RotTransSV(D_801A452C, sv0, &flag);
    RotTransSV(D_801A452C + 8, sv1, &flag);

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



// @class: struct
// @unstuck(P36): none — MATCH (94 ins). Keys: (1) cache out[0] in a local `o` before the switch so gcc
//   holds it in $a0 across the case stores (else it reloads/`lh` per case, +3 ins); (2) declare the
//   `in` struct BEFORE `out[2]` so in@sp+0x10 / out@sp+0x20; (3) the 0x14 word is written via
//   `*(s32*)&in.lo = D_80126B60` then the high short RMW'd `in.hi -= 0x20` (memory lhu/sh, not reg);
//   (4) order the three global assigns B60,B5C,B64 (B60 first → v0/v1/a2 alloc); (5) explicit
//   `case 2: break;` after case 3 so gcc emits the `beq $v1,2` test with case1 falling into case3.

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183A98(s32 param_1) {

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
    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &(*(u8 *)&D_801B08E4));
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x1000) == 0) {
        guess_RequestSound(0x43A, 0);
    } else {
        guess_RequestSound(0x6D6, 0);
    }
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801B06BC);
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

void func_80183C10(void *a0) {
    D_801B0758[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183C4C(void *a0) {
    D_801B076C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80183C88(s32 param_1) {
    s32 s0 = param_1;
    Unkstruct_8011DB30 *v;

    guess_SetLocalVelocity(s0, (s32)&D_801B0744);
    if (((s32 (*)(s32))func_8012CBF4)(s0) != 0) {
        guess_SpawnSmallObject(6, (void *)s0, CAST_SIGN(s16, s0, 0x6), CAST_SIGN(s16, s0, 0xA),
                      CAST_SIGN(s16, s0, 0xE), 0, 0);
        v = func_80132EF4(s0, 0x22);
        if (v != 0) {
            v->unk34.i.lo.s = 0x2000;
        }
    } else {
        if (func_8012D5E4(s0, (s32)&D_801B0750, (s32)&D_800D3918, 0x19) == 0 &&
            (((Unkstruct_801202A0 *)s0)->unk70.s == 2 || D_80126D50 == 0) &&
            guess_TickWaitTimer(s0) == 0) {
            return;
        }
    }
    guess_FreeActor((void *)s0);
}



// @class: schedule
// @unstuck(P36): none — MATCH (71 ins). Tail schedule: read out.c into an explicit temp BEFORE the 0x5a/1 const stores so gcc hoists its lhu early (load-delay filled by li 0x5a) and stores out.c last from a held reg; without the temp gcc instead deferred out.b's store. in/out are two separate SV3{s16 a,b,c} stack slots (sp+0x10, sp+0x18) for ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(a0,&in,&out). 0x34 compare reads u16 (lhu, not lh).

void func_80183D68(int param_1)
{
    Vec3s in;
    Vec3s out;
    short c;

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(short *)(((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk20.p + 0x12);
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        guess_ClearVelocityAndSetGravity(param_1);
        ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, &D_801B0760);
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

void func_80183E84(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801B0A14);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    }
}

s32 func_80183EE0(s32 a0, s32 a1) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    D_801B4960 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}


extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);

// @class: regalloc-order
// @stuck: none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC02_016:0x80184124; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC02_016 objdump */
s32 func_80183F10(s32 param_1) {

    extern M2C_UNK D_801847A8;

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    char *puVar2;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801B0A30) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(*(s32 *)&D_801847A8));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801B4960, &s60);
    s50 = s60;
    sStack_58.vz = 0x1800;
    sStack_58.vy = 0x1800;
    sStack_58.vx = 0x1800;
    ((void (*)(void *, void *))func_80017DC4)(&sStack_58, auStack_48);
    RotMatrixZ(rand() & 0xfff, auStack_48);
    MulMatrix0(iVar8, auStack_48, iVar5 + 0x34);
    ((void (*)(void *, s32))func_80017E68)(&s50, iVar5 + 0x34);

    puVar2 = (char *)D_801B0A64++;
    *(char **)(param_1 + 0xcc) = puVar2;
    if (D_801B4940 < D_801B0A64) {
        D_801B0A64 = D_801B4940 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, puVar2);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)puVar2);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        puVar2 = (char *)D_801B0A64++;
        *(char **)(param_1 + 0xd0) = puVar2;
        if (D_801B4940 < D_801B0A64) {
            D_801B0A64 = D_801B4940 - 9;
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

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC02_016:0x801843BC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC02_016 objdump */
s32 func_80184154(s32 param_1) {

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
        p = D_801B0A1C;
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
            p = D_801B0A1C;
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

void func_801843F4(void *a0) {
    D_801B0A68[((Unkstruct_80126B58 *)a0)->unk2.u]();
}






