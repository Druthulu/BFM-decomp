#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005_shared.h"

#include "common.h"

extern u16 D_801E4BBC;
extern s32 D_801959E0[];
extern s32 D_801E43A0;
extern s32 func_801860F4(s16 *arg0);
extern s32 func_8018AD20(s32 a0);
extern s32 func_8018AC48(s32 a0);
extern s32 func_80186144(void *a0, s32 a1);

s16 func_80185E80(s32 arg0) {
    u16 *p;
    s32 flag;
    s32 res;
    s32 flags;
    u16 val;
    u16 var;
    s16 nxt;
    s16 i;

    p = (u16 *)D_801959E0[D_801E4BBC];
    if (CAST_SIGN(s16, arg0, 0x100) != 0) {
        goto ret0;
    }
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_80185E80.unkE8 & 0x200) {
        goto ret0;
    }
    var = p[CAST_SIGN(s16, arg0, 0x102) * 2 + 1];
    flag = var & 0x100;
    var = var & 0xFF;
    switch ((s16)(var - 2)) {
    case 0:
        if (KR_AS(s32, func_801860F4)(arg0, (s16)var) != 0) {
            if (D_801E43A0 & 0x2000) {
                var = 0;
            }
        } else {
            var = 0;
        }
        break;
    case 1:
        res = func_8018AD20(arg0);
        ((Unkstruct_80126B58 *)arg0)->unkE0 = res;
        if ((s16)res < 0) {
            var = 0;
        }
        break;
    case 2:
        res = func_8018AC48(arg0);
        ((Unkstruct_80126B58 *)arg0)->unkE0 = res;
        if ((s16)res < 0) {
            var = 1;
        }
        break;
    case 7:
        res = func_80186144((void *)arg0, 9);
        ((Unkstruct_80126B58 *)arg0)->unkE0 = res;
        if ((s16)res < 0) {
            var = 1;
        }
        break;
    case 3:
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_80185E80.unkE8 & 0x408) {
            var = 0;
        }
        break;
    case 4:
    case 5:
        if ((((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_80185E80.unkE8 & 0x800) == 0) {
            if (((Unkstruct_801202A0 *)arg0)->unk76.s < 0x81) {
                var = 0;
            }
        }
        break;
    case 6:
        flags = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_80185E80.unkE8;
        if (flags & 0x800) {
            var = 0;
            break;
        }
        if ((flags & 0x400) == 0) {
            if ((flags & 0xA) != 2) {
                goto ret0;
            }
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, arg0, 0xFE) + 1;
            goto ret0;
        }
        res = func_80186144((void *)arg0, 8);
        ((Unkstruct_80126B58 *)arg0)->unkE0 = res;
        if ((s16)res < 0) {
            var = 6;
        }
        break;
    }
    i = ((Unkstruct_80126B58 *)arg0)->unk102.u + 1;
    ((Unkstruct_80126B58 *)arg0)->unk102.u = i;
    nxt = ((s16 *)p)[i * 2];
    if (nxt == -1) {
        val = D_801E4BBC;
        ((Unkstruct_80126B58 *)arg0)->unk102.u = 0;
        val = *(u16 *)D_801959E0[val];
        ((Unkstruct_80126B58 *)arg0)->unk100.u = val;
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk100.u = nxt;
    }
    if (flag != 0) {
        if ((((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_80185E80.unkE8 & 0xA) == 2) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, arg0, 0xFE) + 1;
        }
    }
    return var;
ret0:
    return 0;
}


extern s32 func_80132E6C(s16 *a0);
extern s16 D_80126CB8;

s32 func_801860F4(s16 *arg0) {
    s32 ret;
    s32 lim;
    s32 cmp;

    ret = func_80132E6C(arg0);
    lim = D_80126CB8;
    if (CAST_SIGN(s16, (s32)arg0, 0xE) < lim) {
        cmp = 0;
    } else {
        cmp = ret >= 0x6400;
    }
    return cmp;
}



extern RECT D_80195AF8[];

extern u16 D_801E43B4;

s32 func_80186144(void *a0, s32 a1)
{
    s16 idx = D_801E43B4;

    if (D_80195AF8[idx].x == a1)
        return idx;
    return -1;
}


#include "common.h"

/* §183 TYPE-adopted-TU.  The destination TU spells this symbol
 *     extern MainStruct *D_801E43A4;
 * (just above func_8018622C).  Both typedefs below are VERBATIM copies of the TU's
 * own definitions — §183.1 name/shape trap respected: same name => same body — so
 * gate_main's strip_dup_typedefs reuses the file's copy and drops these.
 * NOTE FOR THE BANKER: this only works once the TU's SubStruct/MainStruct block sits
 * ABOVE the func_80186178 INCLUDE_ASM stub (TU line 4347); see the immovable report. */




extern Unkstruct_801202A0 *D_801E43A4;

void func_80186178(s32 *a0)
{
    s32 *a1 = a0;
    s32 a2 = 0x80000000;
    s32 *a0_reg;
    s32 *v0;
    s32 *v1;
    s32 v2;

    // First: access at 0x20
    v1 = *(s32 **)((char *)a1 + 0x20);
    ((RenderHead *)v1)->unk4.s |= a2;

    // Second: access at 0xCC
    v0 = *(s32 **)((char *)a1 + 0xCC);
    v1 = *(s32 **)((char *)v0 + 0x20);
    ((RenderHead *)v1)->unk4.s |= a2;

    // Fourth (source-order moved up): global load. Placing this statement
    // here — between the 0xCC and 0xD0 blocks — lets gcc's scheduler thread
    // the two-instruction lui/lw address computation into the 0xD0 block's
    // load-delay slots instead of stalling on nops (T2: source order drives
    // scheduling for independent setup). Also frees $a0 (dead after the
    // a1=a0 copy) via an explicit register pin, matching the target's reuse
    // of $a0 for the global pointer.
    a0_reg = (s32 *)D_801E43A4;   /* §183 cast at the USE SITE, not on the decl */

    // Third: access at 0xD0
    v0 = *(s32 **)((char *)a1 + 0xD0);
    CAST_NONSTRUCT(s32, (char *)(*(s32 **)((char *)v0 + 0x20)), 0x4) |= a2;

    // Fourth cont'd: from global (no 0x20 indirection, just 0xCC then 0x4)
    v1 = *(s32 **)((char *)a0_reg + 0xCC);
    ((RenderHead *)v1)->unk4.s |= a2;

    // Fifth: conditional at 0xD4
    v2 = ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s;
    if ((v2 & 0x2) == 0) {
        v0 = *(s32 **)((char *)a1 + 0xD4);
        CAST_NONSTRUCT(s32, (char *)(*(s32 **)((char *)v0 + 0x20)), 0x4) |= a2;
    }
}


#include "common.h"



extern Unkstruct_801202A0 *D_801E43A4;

void func_8018622C(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *a1 = a0;
    s32 a2 = 0x7FFFFFFF;
    Unkstruct_801202A0 *a0_reg;
    Unkstruct_801202A0 *v0;
    Unkstruct_8001C9D0 *v1;
    s32 v2;

    v1 = a1->unk20.p;
    v1->head.unk4.s &= a2;

    v0 = a1->unkCC.p;
    v1 = v0->unk20.p;
    v1->head.unk4.s &= a2;

    a0_reg = D_801E43A4;

    v0 = a1->unkD0.p;
    v0->unk20.m->head.unk4.s &= a2;

    v1 = a0_reg->unkCC.p;
    v1->head.unk4.s &= a2;

    v2 = a1->blkDC.f.extC.kSC02_005_801816FC.unkE8;
    if ((v2 & 0x2) == 0) {
        v0 = a1->unkD4.p;
        v0->unk20.m->head.unk4.s &= a2;
    }
}


void func_801862E0(s32 *a0) {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        ((Unkstruct_801202A0 *)v0)->unk98.s = 0;
    }


void func_801862F0(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk98.s = 1;
        *(short *)(((Unkstruct_801202A0 *)arg0)->unkCC.val + 0x98) = 1;
    }


extern void *D_801959EC[];
extern void *D_801959F0[];
extern void func_80132EC4(M8_801312D0 *a0, s16 a1);
extern void func_8012A860(Unkstruct_801202A0 *a0, int a1);

void func_80186304(param_1, param_2, param_3)
void *param_1;
s32 param_2;
s16 param_3;
{
    void **s0;
    s32 sp4;
    s32 base, base2;

    sp4 = 0;
    if (param_2 < 0) {
        param_2 = -param_2;
        sp4 = 1;
    }
    if (param_2 < 0x1A) {
        if (param_3 == 0) {
            param_3 = 2;
            if (CAST_SIGN(u32, (u8 *)param_1, 0xE8) & 0x2000) {
                param_3 = 1;
            }
        }
        base = (s32)&D_801959EC;
        s0 = (void **)(base + param_2 * 8);
        func_80132EC4(*s0, param_3);
        if (sp4 != 0) {
            func_8012A860(param_1, (s32)*s0);
        } else {
            guess_StartActorSequence((s32)param_1, *s0);
        }
        base2 = (s32)&D_801959F0;
        s0 = (void **)(base2 + param_2 * 8);
        func_80132EC4(*s0, param_3);
        if (sp4 != 0) {
            func_8012A860(CAST_SIGN(void *, (u8 *)param_1, 0xCC), (s32)*s0);
        } else {
            guess_StartActorSequence((s32)CAST_SIGN(void *, (u8 *)param_1, 0xCC), *s0);
        }
    }
}


extern u8 D_80126B5C;
extern s32 D_80126B60;
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s32 D_80126B64;
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_8012F0BC(s32 *a0, s32 *a1, s32 *a2);
extern void func_8012F1A4(s32 *a0, s32 a1, s32 *a2);
extern void func_80132784(s32 a0, s32 a1, u32 a2);

void func_80186424(s32 arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->unk74 != 0) {
        extern s32 gVecX __asm__("D_80126B5C");
        extern s32 *aCam[] __asm__("guess_g_PlayerModelPtr"); // Names ledger: config/names.tsv guess_g_PlayerModelPtr
        s32 in[4];
        s32 out[4];
        s32 tmp[4];

        in[0] = gVecX;
        in[1] = D_80126B60;
        in[2] = D_80126B64;
        func_8012F0BC((s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34), in, tmp);
        func_80132784(arg0, ((Unkstruct_801202A0 *)arg0)->unk64, ((Unkstruct_801202A0 *)arg0)->unkFC.u);
        func_8012F1A4((s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34), (s32)tmp, out);
        gVecX = out[0];
        D_80126B60 = out[1];
        D_80126B64 = out[2];
        *(s32 *)((s32)aCam[0] + 0x48) = *(s16 *)((s32)aCam[0] + 8) = *((u16 *)&gVecX + 1);
        *(s32 *)((s32)aCam[0] + 0x4C) = *(s16 *)((s32)aCam[0] + 0xA) = guess_g_PlayerPosY;
        *(s32 *)((s32)aCam[0] + 0x50) = *(s16 *)((s32)aCam[0] + 0xC) = guess_g_PlayerPosZ;
    } else {
        func_80132784(arg0, ((Unkstruct_801202A0 *)arg0)->unk64, ((Unkstruct_801202A0 *)arg0)->unkFC.u);
    }
}


#include "common.h"

extern s16 D_80126CB6;

void func_8018655C(s32 a0) {
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x200) == 0) {
        if (D_80126CB6 < ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s - 0x30) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE6 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE6 + 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE6 = 0;
        }
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE6 >= 0x30) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE4 = 0x10;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u | 0x200;
        }
    }
}


extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
    extern u16 D_80126B96;
    void func_801865D0(void *arg0) {
        if (func_8012D714((s32)arg0, 0x5)) {
            D_80126B96 = 0x4005;
        }
    }


#include "common.h"

extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void func_80186F9C(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s16 D_801E43B8;

void func_80186600(s32 a0) {
    s32 flags;
    s32 v0;
    s32 s1;

    flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s;
    s1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    D_801E43B8 = 0;

    if (flags & 1) {
        if (flags & 0x200) {
            s16 fE6 = *(s16 *)(a0 + 0xE6);

            if (fE6 >= 0x55) {
                s16 fE4 = CAST_WIDTH(s16, a0, 0xE4);

                if (fE4 != 0) {
                    s32 p = ((Unkstruct_801202A0 *)s1)->unk20.val;
                    u16 t;
                    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + 0x100;
                    t = CAST_WIDTH(u16, a0, 0xE4);
                    D_801E43B8 = 0x100;
                    CAST_WIDTH(s16, a0, 0xE4) = t - 1;
                } else {
                    v0 = flags & ~0x300;
                    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s = v0;
                    *(s16 *)(a0 + 0xE6) = 0;
                }
            } else {
                if (fE6 < 0x48) {
                    if ((fE6 & 7) == 0) {
                        func_80186F9C(a0, 0x16);
                        func_80186F9C(a0, 0x19);
                        guess_RequestSound(0x4F0, 0);
                    }
                } else if (fE6 == 0x54) {
                    v0 = flags | 0x100;
                    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s = v0;
                    guess_RequestSound(0x4EC, 0);
                }
                *(s16 *)(a0 + 0xE6) = *(u16 *)(a0 + 0xE6) + 1;
            }
        } else {
            s32 v0;
            s32 p1;
            s32 p2;
            s32 p3;
            s32 r;

            v0 = func_8012B864(a0);
            p1 = ((Unkstruct_801202A0 *)s1)->unk20.val;
            p2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
            r = guess_GetAngleStepToward(CAST_SIGN(s16, p1, 0x12) + CAST_SIGN(s16, p2, 0x12), v0, 8);
            p3 = ((Unkstruct_801202A0 *)s1)->unk20.val;
            {
                u16 t2 = ((Unkstruct_8001C9D0 *)p3)->head.unk10.w.unk12.u;
                D_801E43B8 = r;
                ((Unkstruct_8001C9D0 *)p3)->head.unk10.w.unk12.u = t2 + r;
            }
        }
    }
}


extern u16 D_801E4BBC;
extern u16 D_801E43B4;
extern s32 D_801270C8[];
extern u8 D_80195AC4[];
extern s16 D_80195ACE;


extern RECT D_80195AF4[];

s32 func_8018675C(void *a0)
{
    s32 flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_8018675C.unkE8;

    if (flags & 0x800) {
        s16 t = CAST_WIDTH(s16, (u8 *)a0, 0xE0);
        if (t >= 0) {
            if (CAST_SIGN(s16, (u8 *)a0, 6) < *(s16 *)((u8 *)D_80195AF4 + t * 8)) {
                u16 old = D_801E43B4;
                s32 f6 = *(s16 *)((u8 *)D_80195AF4 + t * 8 + 6);
                D_801E43B4 = old + 1;
                D_801270C8[0] = f6;
                CAST_WIDTH(s16, (u8 *)a0, 0xE0) = -1;
            }
        }
        if (CAST_WIDTH(s32, (u8 *)a0, 0x10) >= 0) {
            return 0;
        }
        if (CAST_SIGN(s16, (u8 *)a0, 6) < D_80195ACE) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_8018675C.unkE8 |= 8;
            return 1;
        }
        return 0;
    } else {
        if (CAST_WIDTH(s32, (u8 *)a0, 0x18) > 0) {
            s32 phase = D_801E4BBC;
            if (*(s16 *)((u8 *)D_80195AC4 + phase * 4) < CAST_SIGN(s16, (u8 *)a0, 0xE)) {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_8018675C.unkE8 = flags | ((phase == 2) ? 0x400 : 8);
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
                return 1;
            }
        }
    }
    return 0;
}


extern u16 D_801E4BBC;
extern s32 D_80195AD0[];
extern s32 D_80195AD2[];

s32 func_8018687C(s32 a0)
{
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x800) {
        return 0;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10.val > 0) {
        if (*(s16 *)(D_80195AD2 + D_801E4BBC) < ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s) {
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = *(s16 *)(D_80195AD2 + D_801E4BBC);
            return 1;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk10.val >= 0) {
        return 0;
    }

    if (((Unkstruct_801202A0 *)a0)->unk4.i.hi.s >= *(s16 *)(D_80195AD0 + D_801E4BBC)) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = *(s16 *)(D_80195AD0 + D_801E4BBC);
    return 1;
}


#include "common.h"

extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

s32 func_8018692C(s32 arg0) {
    extern s32 D_801E43CC[];
    extern s32 D_801E4400[];

    s32 count = 0;
    s32 i = 0;
    s32 *p = D_801E43CC;

    for (; i < 13; i++, p++) {
        if ((*p = (s32)guess_SpawnActor(0x49, i, arg0)) == 0) {
            count++;
        }
    }

    i = 0;
    p = D_801E4400;
    for (; i < 6; i++, p++) {
        if ((*p = (s32)guess_SpawnActor(0x49, i + 13, arg0)) == 0) {
            count++;
        }
    }

    return count;
}


















extern s32 D_80196208;
void func_801869E0(s32 *param_1)
{
  s32 *new_var;
  new_var = (s32 *) (((char *) param_1) + 0x20);
  *((s32 *) ((*new_var) + 0x80)) = (s32) (&D_80196208);
  new_var = (s32 *) ((*((s32 *) ((*((s32 *) (((char *) param_1) + 0xcc))) + 0x20))) + 0x80);
  *new_var = *((s32 *) ((*((s32 *) (((char *) param_1) + 0xcc))) + 0x20));
  param_1++;
  param_1--;
  *((s32 *) ((*new_var) + 0x80)) = (s32) (&D_80196208);
}

#include "common.h"

extern s32 D_801E43A0;
extern u16 D_80195B4C[];
extern s32 D_801961B8;
extern s32 D_801961E0;


void func_80186A04(s32 arg0) {
    s16 idx;
    s32 flags;
    u32 key;
    RECT *t0;
    RECT *a2;
    RECT *p;
    s32 a1;
    s32 j;
    s16 v0;

    idx = ((Unkstruct_801202A0 *)arg0)->unk70.s;
    if (idx >= 14) {
        return;
    }
    flags = D_801E43A0;
    if ((flags >> (idx + 1)) & 1) {
        return;
    }
    do { key = D_80195B4C[idx]; } while (0);
    if (key >= 0x16) {
        t0 = (RECT *)&D_801961E0;
        key -= 0x16;
    } else {
        t0 = (RECT *)&D_801961B8;
    }
    /* zero-byte allocno-priority ref-boost (cookbook regalloc "ref-boost", global.c:594):
     * lifts `key`'s n_refs 7 -> 8 across the floor_log2 step so it allocates before the
     * table base -> key=$a3 / base=$t0 as in the target. Emits no instruction. */
    for (a1 = 0; a1 < 4; a1++) {
        a2 = &t0[a1];
        v0 = a2->h;
        if (v0 != -1) {
            if (v0 == (s32)(key & 0xFFFF)) {
                return;
            }
            if (!((s32)(key & 0xFFFF) < v0)) {
                continue;
            }
            for (j = 3; a1 < j; j--) {
                p = &t0[j];
                p->h = p[-1].h;
            }
        }
        a2->h = key;
        return;
    }
}


extern s32 D_801961B8;
    extern s32 D_801961E0;
    void func_80186ADC(s32 arg0) {
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x80) = &D_801961B8;
        *(s32 *)(*(s32 *)(((Unkstruct_801202A0 *)arg0)->unkCC.val + 0x20) + 0x80) = &D_801961E0;
    }


#include "common.h"

extern u16 D_80195B4C[];
extern s32 D_801961B8;
extern s32 D_801961E0;

void func_80186B08(s32 param_1)
{
    s16 idx;
    u16 val;
    u8 *base;
    int i;
    int j;

    idx = ((Unkstruct_801202A0 *)param_1)->unk70.s;

    if (idx >= 14)
        return;

    val = D_80195B4C[idx];

    if (val >= 0x16) {
        base = (u8 *)&D_801961E0;
        val -= 0x16;
    } else {
        base = (u8 *)&D_801961B8;
    }

    val &= 0xFFFF;

    for (i = 0; i < 4; i++) {
        if (*(s16 *)(base + i * 8 + 6) == val) {
            for (j = i; j < 4; j++) {
                *(u16 *)(base + j * 8 + 6) = *(u16 *)(base + j * 8 + 14);
            }
            return;
        }
    }
}


void func_80186BB8(void) {
    extern Unkstruct_801202A0 *D_801E43CC[];
    extern s8 D_80195ABC[];
    s32 i;
    s32 c;

    i = 0;
    c = D_80195ABC[0];
    while (c >= 0) {
        *(s16 *)((s32)D_801E43CC[c] + 0xAE) = -1;
        i++;
        c = D_80195ABC[i];
    }
}


void func_80186C0C(void *a0) {
    extern Unkstruct_801202A0 *D_801E43CC[];
    extern s8 D_80195ABC[];
    s32 i;
    s32 ent;
    s32 c;

    for (i = 0; (c = D_80195ABC[i]) >= 0; i++) {
        ent = (s32)D_801E43CC[c];
        if (*(s32 *)(ent + 0xDC) == 0) {
            *(u16 *)(ent + 0xAE) = 0;
        }
    }
}



extern Unkstruct_801202A0 *D_801E43CC[];

void func_80186C70(void *a0) {
    s32 i;
    for (i = 0; i < 0x13; i++) {
        D_801E43CC[i]->unk5C.h.unk5C.u &= ~0x400;
    }
}


extern Unkstruct_801202A0 *D_801E43CC[];

void func_80186CA8(void *a0) {
    s32 i;
    s32 *p;

    i = 0;
    p = ((s32 *)D_801E43CC);
    while (i < 0x13) {
        s32 ent = *p;
        if (*(u16 *)((u8 *)((Unkstruct_801202A0 *)ent)->unk78 + 2) & 0x400) {
            ((Unkstruct_801202A0 *)ent)->unk5C.h.unk5C.u |= 0x400;
        }
        i++;
        p++;
    }
}


extern s32 D_801E43DC;
extern s32 D_801E43E0;
extern s32 D_801E43E4;
extern s32 D_801E43E8;

void func_80186D00(void) {
    CAST_ALIAS(u16, D_801E43DC, 0x5C) &= ~0x800;
    CAST_ALIAS(u16, D_801E43E0, 0x5C) &= ~0x800;
    CAST_ALIAS(u16, D_801E43E4, 0x5C) &= ~0x800;
    ((Unkstruct_801202A0 *)D_801E43E8)->unk5C.h.unk5C.u &= ~0x800;
}








extern s32 D_801E43DC;
extern s32 D_801E43E0;
extern s32 D_801E43E4;
extern s32 D_801E43E8;

void func_80186D74(void)
{
    CAST_ALIAS(u16, D_801E43DC, 0x5C) |= 0x800;
    CAST_ALIAS(u16, D_801E43E0, 0x5C) |= 0x800;
    CAST_ALIAS(u16, D_801E43E4, 0x5C) |= 0x800;
    ((Unkstruct_801202A0 *)D_801E43E8)->unk5C.h.unk5C.u |= 0x800;
}


#include "common.h"

extern s32 D_801E43A0;
extern void func_80186F9C(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80186DE8(s32 a0) {
    s32 v0;
    s16 state;
    s32 flags;
    s32 a2;

    state = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    if (state == 0) {
        return;
    }
    flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s;
    state = state - 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = state;
    if (flags & 0x40) {
        if (state != 0) {
            return;
        }
        v0 = flags & ~0x40;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s = v0;
        v0 = 8;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
        return;
    }
    if (flags & 0x200) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        return;
    }
    a2 = D_801E43A0;
    if ((a2 & 0x1540) == 0x1540) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        return;
    }
    if (state != 0) {
        return;
    }
    v0 = flags | 0x40;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s = v0;
    v0 = 0xC;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    if ((a2 & 0x40) == 0) {
        func_80186F9C(a0, 5);
    }
    if ((D_801E43A0 & 0x100) == 0) {
        func_80186F9C(a0, 0xA);
    }
    if ((D_801E43A0 & 0x400) == 0) {
        func_80186F9C(a0, 0xF);
    }
    if ((D_801E43A0 & 0x1000) == 0) {
        func_80186F9C(a0, 0x14);
    }
    guess_RequestSound(0x4F0, 0);
}


extern s32 D_801E43A0;

void func_80186F14(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0 &&
        (D_801E43A0 & 0x1540) != 0x1540) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 8;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_80186F14.unkE8 &= ~0x40;
    }
}


#define SHARED_FN func_80186F58
#include "../shared/ov/cls_9fdb6df26779.h"
#undef SHARED_FN


void func_80186F60(s32 a0) {
    extern u16 D_80126B96;
    extern s16 D_80126B98;
    extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
    if (func_8012D714(a0, 1)) {
        D_80126B96 = 0x4002;
        D_80126B98 = 10;
    }
}


extern s32 D_801E43A0;
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80186F9C(a0, a1)
    s32 a0;
    u16 a1;
{
    s32 a2;
    Unkstruct_801202A0 *v1;

    if (a1 < 0x20) {
        if (a1 < 0x16) {
            guess_SpawnActor(0x51, a1, a0);
        } else {
            a1 -= 0x16;
            a2 = 0x100;
            if (a1 == 0) {
                a2 = 0x200;
                if (D_801E43A0 & 2) {
                    a2 = 0x300;
                }
            }
            if (a1 == 3) {
                a2 = 0x400;
                if (D_801E43A0 & 8) {
                    a2 = 0x500;
                }
            }
            v1 = guess_SpawnActor(0x51, a2 | a1, 0);
            if (v1 != 0) {
                v1->unk64 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            }
        }
    }
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80187070(s32 arg0) {
    s32 self = arg0;
    Unkstruct_801202A0 *v1;

    v1 = guess_SpawnActor(0x56, 5, self);
    if (v1 != 0) {
        v1->unkCC.val = *(s32 *)(self + 0xCC);
    }
}


#include "common.h"

extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8018A7D8(u16 *a0, u16 *a1, s16 *a2, s32 a3);

/* D_80195B78 / D_80195B7A / D_80195B7C / D_80195B7E are each their own top-level data
 * symbol in asm/ov_SC02_005/data/tail.data.s (separate dlabel/enddlabel entries), but the
 * function indexes each with a 16-byte runtime stride (sll ...,4). Model each as an array
 * of a 16-byte-stride row so gcc emits the shift and keeps the relocation on the symbol
 * itself rather than folding an offset into a neighbour's %lo. */
extern Row16_t D_80195B78[];
extern Row16_t D_80195B7A[];
extern Row16_t D_80195B7C[];
extern Row16_t D_80195B7E[];

void func_801870BC(void *a0) {
    s32 v1;
    s32 v2;
    u16 a1arr[4];
    s16 a2arr[3];
    s16 idx;

    a1arr[0] = *(s32 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk20.p + 0x48) + 0x10;

    v1 = *(s32 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk20.p + 0x4C);
    a1arr[1] = v1;

    v2 = *(s32 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk20.p + 0x50);
    a1arr[3] = 0x3000;
    a1arr[2] = v2 - 0x10;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
        a1arr[1] = v1 - 0x60;
        a1arr[2] = v2 - 0x20;
    }

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    a2arr[0] = (D_80195B7A[idx].v - D_80195B78[idx].v) >> 1;

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    a2arr[1] = (D_80195B7E[idx].v - D_80195B7C[idx].v) >> 1;
    a2arr[2] = 0x20;

    func_8018A7D8((u16 *)((u8 *)a0 + 0xE8), a1arr, a2arr, 0);

    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk104 != 0) {
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_8018550C.unkE8 & 3) == 0) {
            guess_RequestSound(0x4F4, 0);
        }
    }
}


extern void GsMapModelingData(u32 *);
extern u32 D_801BD9D4[];
extern u8 D_801961BE[];
extern u8 D_801961E6[];

void func_801871E4(void)
{
    u32 *p;
    s32 v;
    s32 i;

    p = D_801BD9D4;
    if (*p != 0) {
        do {
            GsMapModelingData((u32 *)((*p & 0x80FFFFFF) + 4));
            p++;
        } while (*p != 0);
    }
    for (v = -1, i = 0; i < 0x20; i += 8) {
        *(s16 *)&D_801961BE[i] = v;
        *(s16 *)&D_801961E6[i] = v;
    }
}


extern s32 D_801E43A0;
extern s32 D_801E4418[];
extern s32 D_801E4474[];
extern u16 D_80195B4A[];
extern u32 D_801BD9D4[];
extern s32 D_80195CA4[];

void func_80187280(s32 arg0, s32 arg1) {
    u16 var;
    u16 i;
    s32 *p;

    var = arg1;
    if (var < 14) {
        if (var != 0) {
            i = D_80195B4A[var];
            p = D_801E4418;
            if (i >= 0x16) {
                p = D_801E4474;
                i = i - 0x16;
            }
            arg1--;
            if (i == 5) {
                p[5] = 0x1000000;
            } else {
                p[i] = D_801BD9D4[arg1 & 0xFFFF];
            }
            ((Unkstruct_801202A0 *)arg0)->unk58.s = ((((arg1 & 0xFFFF) << 4) + (u32)D_80195CA4)) | 0x40000000;
        }
        D_801E43A0 |= 1 << var;
    }
}


extern u16 D_80195B4A[];
extern s32 D_801B82F4;
extern s32 D_801BB8DC;
extern u8 D_80195B64;
extern s32 D_801E4418[];
extern s32 D_801E4474[];
extern s32 D_801E43A0;

void func_80187348(s32 a0, s32 a1) {
    u32 a2;
    u16 idx;
    s32 *tab;
    s32 *base;
    s32 flags;

    a2 = a1 & 0xFFFF;
    if (a2 < 14) {
        if (a2 != 0) {
            tab = D_801E4418;
            idx = D_80195B4A[a2];
            base = &D_801B82F4;
            if (idx >= 22) {
                tab = D_801E4474;
                base = &D_801BB8DC;
                idx = idx - 22;
            }
            tab[idx] = base[idx];
            *(s32 *)(a0 + 0x58) = ((a2 << 4) + (s32)&D_80195B64) | 0x40000000;
        }
        flags = D_801E43A0;
        *(s32 *)(a0 + 0xDC) = 0;
        D_801E43A0 = flags & ~(1 << a1);
    }
}


#include "common.h"

/* func_801873FC -- ov_SC02_005 / ov_SC02_005_jr_80181D30
 * Fresh crack (mass lane, no matched exemplar; skeleton-similar seed func_801818D8 in
 * ov_SC03_006 shares the paired-point/func_8012DEB8-collision-test shape but is unrolled,
 * not looped -- structure only, not source).
 *
 * entity->0x58 is a tagged pointer into a box-like struct (min/max x/y/z), recovered with the
 * project's standard masked-pointer idiom (cookbook: src/ov_SC06_029/..._jr_8017C954.c func_80182BC8,
 * src/ov_SC01_077/..._jr_8012ACE0.c func_8012D098) -- entity->0x58 & 0xFFFFFFF | 0x80000000, with
 * %lo(D_8000000N) being literal byte offsets N (4,6,8,0xA,0xC,0xE), NOT real linker symbols.
 * The box fields are read via BOTH lhu (plain copy into a u16 local field: box->min_x/min_z/max_z)
 * and lh (the max_x-min_x width calc, signed) -- same field, different access width per call site,
 * so raw *(u16*)/(s16*) pointer casts are used rather than one consistently-typed struct.
 *
 * Loop tests 3 x-samples (min_x, min_x+step, min_x+2*step where step=(max_x-min_x)>>1) against two
 * fixed z planes (min_z via p1, max_z via p2) at both y=min_y and y=max_y, via func_8012DEB8
 * (fleet-modal (s32,(s32,s32,s32)), no TU-local declaration found -- decl_prior fleet, n=1442).
 * Returns 1 on the first nonzero collision result, else 0.
 */

extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);


s32 func_801873FC(s32 a0) {
    Vec4h_801873FC p1;
    Vec4h_801873FC p2;
    u8 *box;
    s32 step;
    s32 x;
    s32 i;

    box = (u8 *)((CAST_SIGN(u32, a0, 0x58) & 0xFFFFFFF) | 0x80000000);

    p1.unk0 = ((Unkstruct_80135EB0 *)box)->unk4.s;
    p1.unk4 = ((Unkstruct_80135EB0 *)box)->unkC.s;
    p2.unk0 = ((Unkstruct_80135EB0 *)box)->unk4.s;
    p2.unk4 = ((Unkstruct_80135EB0 *)box)->unkE.s;
    step = (u32)(((Unkstruct_80135EB0 *)box)->unk6.s - CAST_SIGN(s16, box, 4)) >> 1;

    for (i = 0; i < 3; i++) {
        p1.unk2 = p2.unk2 = ((Unkstruct_80135EB0 *)box)->unk8.s;
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
            return 1;
        }

        p1.unk2 = p2.unk2 = ((Unkstruct_80135EB0 *)box)->unkA.s;
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
            return 1;
        }

        x = p1.unk0 + step;
        p1.unk0 = x;
        p2.unk0 = x;
    }

    return 0;
}


extern s32 D_801963FC;
extern s32 func_80187560(s32 a0, s32 a1, s32 a2);

s32 func_80187508(s32 param_1)
{
    s32 ret;

    if (func_80187560(param_1, (s32)&D_801963FC, -8) == 0) {
        ret = func_80187560(param_1, (s32)&D_801963FC, -0x28);
    } else {
        ret = 1;
    }
    return ret;
}


#include "common.h"


extern s32 func_8012DF34(Unkstruct_801202A0 *a0, s32 a1, s32 a2);

s32 func_80187560(s32 a0, s32 a1, s32 a2) {
    Vec4h_80187560 p1;
    Vec4h_80187560 p2;
    s32 result;

    p1.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + *(u16 *)(a1 + 0x4);
    p2.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + *(u16 *)(a1 + 0x6);
    p1.unk2 = p2.unk2 = a2 + (((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + *(u16 *)(a1 + 0xA));

    p1.unk4 = p2.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 0x30;
    if (func_8012DF34(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.unk4 = p2.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 0x10;
    if (func_8012DF34(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.unk4 = p2.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + 0x10;
    if (func_8012DF34(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.unk4 = p2.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + 0x30;
    result = func_8012DF34(a0, (s32)&p1, (s32)&p2) != 0;

save:
    return result;
}


extern void func_8018B16C(s32 a0, s32 a1, s32 a2);


extern Blk8_80133CD4 D_801E2EF0;

void func_80187664(s32 arg0)
{
    Blk8_80133CD4 tmp;

    tmp = D_801E2EF0;
    func_8018B16C(arg0, 6, (s32)&tmp);
}


#include "common.h"

/* D_801E2EF8: 8-byte, alignment-1 blob -- copied with lwl/lwr + swl/swr
 * (gcc's emit_block_move for align < 4), same idiom as the banked twin
 * func_8018A47C's D_801E2F28. */

extern Blk8_80133CD4 D_801E2EF8;
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern void func_8018B16C(s32 a0, s32 a1, s32 a2);

void func_801876B0(s32 arg0)
{
    Blk8_80133CD4 tmp;
    u8 *p;
    s32 i;

    tmp = D_801E2EF8;

    if (arg0 == 0) {
        for (i = 0, p = guess_g_ObjectTable; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x49 && ((Unkstruct_801202A0 *)p)->unk70.s == 3) {
                arg0 = (s32)p;
                ((Unkstruct_801202A0 *)p)->extD.kSC02_005_8018550C.unk104 = 1;
            }
        }
    }

    if (arg0 != 0) {
        func_8018B16C(arg0, 8, (s32)&tmp);
    }
}


#include "common.h"

extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_80186304(void * param_1, s32 param_2, int param_3);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_80186F14(void *a0);
extern u8 D_80195B2C[];

void func_80187768(void *a0) {
    Unkstruct_801202A0 *s0 = (s32)a0;
    u32 temp;
    s32 v0_val;

    guess_ClearVelocityAndSetGravity(s0);

    s0->blkDC.f.extC.kSC02_005_801831A4.unkE8.u |= 1;
    func_80186304((u8*)s0, 0, 0);

    temp = s0->blkDC.f.extC.kSC02_005_801831A4.unkE8.u;
    if (temp & 0x2000) {
        s0->unk1C.u = 0x10;
    } else {
        s0->unk1C.u = 0x20;
    }

    v0_val = (s32)D_80195B2C | 0x40000000;
    s0->unk58.u = v0_val;
    s0->unk5C.h.unk5C.s = 0;
    s0->extE.kSC02_005_801831A4.unkAE = -1;

    func_8012AD44((s32*)s0, 1);
    func_80186F14((void*)s0);
}


extern void func_80182998(void *arg0);
extern void func_8018655C(s32 a0);
extern void func_801838A8(u8* a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CE2C(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);

void func_801877FC(s32 s0) {
    if (func_8012CE2C(s0) == 0) {
        ((void (*)(s32))func_8012CBCC)(s0);
    }

    if (CAST_SIGN(u32, s0, 0xE8) & 0x60000) {
        ((void (*)(s32))func_80182998)(s0);
        return;
    }

    ((void (*)(s32))func_8018655C)(s0);

    if (((Unkstruct_801202A0 *)s0)->extD.kSC02_005_801877FC.unk100 > 0) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC02_005_801877FC.unk100 = ((Unkstruct_801202A0 *)s0)->extD.kSC02_005_801877FC.unk100 - 1;
    }

    if (((s32 (*)(s32))guess_TickWaitTimer)(s0) != 0) {
        ((void (*)(u8 *))func_801838A8)((u8 *)s0);
    }

    if ((((Unkstruct_801202A0 *)s0)->unk94.s == 4) || (((Unkstruct_801202A0 *)s0)->unk94.s == 0xC)) {
        if (((Unkstruct_801202A0 *)s0)->unk98.s == 1) {
            guess_RequestSound(0x4F7, 0);
        }
    }
}


void func_801878C0(void *arg0) {
    s32 s0 = (s32)arg0;

    func_80182810((void *)s0);
    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x2000) {
        ((Unkstruct_801202A0 *)s0)->unk1C.u = 0x18;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk1C.u = 0x30;
    }
    func_801828D8((void *)s0);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0xFFFFFF7F;
}

extern void func_80182810(void *arg0);
extern void func_801828D8(void *arg0);


void func_8018791C(void *a0) {
    s32 s0 = (s32)a0;

    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x60000) {
        func_80182998(a0);
        return;
    }

    func_80182918(s0);

    if (!(((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x1000)) {
        if (((Unkstruct_801202A0 *)s0)->extD.kSC02_005_801831A4.unk100 > 0) {
            ((Unkstruct_801202A0 *)s0)->extD.kSC02_005_801831A4.unk100 = ((Unkstruct_801202A0 *)s0)->extD.kSC02_005_801831A4.unk100 - 1;
        }
    }

    if (func_8018687C((void *)s0) || func_8018675C((void *)s0) || guess_TickWaitTimer(s0)) {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & ~0x1000;
        func_801838A8((u8 *)s0);
    }
}


extern void func_80181900(void *a0);
    void func_801879DC(void *a0) {
        *(s32 *)((s32)a0 + 0xE8) |= 1;
        *(s16 *)((s32)a0 + 0xE0) = -1;
        ((void (*)(void *))func_80181900)(a0);
    }


extern void func_80181900(void*);
#define SHARED_FN func_80187A0C
#include "../shared/ov/cls_ff979b4d03dd.h"
#undef SHARED_FN


extern void func_80186F58(Unkstruct_801202A0 *a0);
extern void func_80186304(void * param_1, s32 param_2, int param_3);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80187A38(void *arg0) {
    CAST_SIGN(u32, (s32)arg0, 0xE8) |= 1;
    func_80186F58(arg0);
    func_80186304((u8 *)arg0, 0xE, 2);
    func_8012AD44((s32 *)arg0, 4);
}


#include "common.h"

extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_80186F58(Unkstruct_801202A0 *a0);

void func_80187A8C(void *arg0) {
    CAST_SIGN(u32, (s32)arg0, 0xE8) &= ~1;
    func_8012AD44((s32 *)arg0, 5);
    func_80186F58(arg0);
}


extern void func_8017DF00(void);
extern void func_80181F04(void *arg0);

void func_80187AD0(s32 arg0) {
    s32 temp_s0 = arg0;
    ((void (*)(void))func_80181F04)();
    ((Unkstruct_801202A0 *)temp_s0)->blkDC.f.unkDC.i.lo.s = 2;
    ((Unkstruct_801202A0 *)temp_s0)->blkDC.f.extC.kSC02_005_801831A4.unkE0 = -1;
    ((void (*)(void))func_8017DF00)();
}


extern void func_80181F04(void *arg0);
extern void func_8017DF00(void);

void func_80187B0C(s32 arg0) {
    s32 temp_s0 = arg0;
    ((void (*)(void))func_80181F04)();
    *(s16 *)(temp_s0 + 0xDC) = 3;
    *(s16 *)(temp_s0 + 0xE0) = -1;
    ((void (*)(void))func_8017DF00)();
}


extern void func_80181F04(void *arg0);
extern void func_8017DF28(void);

void func_80187B48(s32 arg0) {
    s32 temp_s0 = arg0;
    ((void (*)(void))func_80181F04)();
    *(s16 *)(temp_s0 + 0xDC) = 1;
    ((void (*)(void))func_8017DF28)();
}


extern s32 func_80185D84(s32 a0);
extern s32 func_80181F70(void *arg0);
void func_80187B7C(int param_1)
{
    if (((int (*)(void))func_80185D84)() != 0) {
        ((void (*)(int))func_80181F70)(param_1);
    }
}


extern void func_80181FA8(u8 *arg0);
    void func_80187BB4(s32 arg0) {
        if (((Unkstruct_80183E3C *)arg0)->unk98.s == 0) {
            ((void (*)(void))func_80181FA8)();
        }
    }


extern void func_80181FE8(void *arg0);
    void func_80187BE4(s32 *a0) {
        if (*(s32 *)((char *)a0 + 0x94) == 0xB) {
            ((void (*)(void))func_80181FE8)();
        }
    }


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8018A174(s32 a0);
extern void func_8018203C(s32 a0);

void func_80187C14(s32 a0) {
    s32 temp;

    guess_ApplyAccelAndVelocity(a0);
    if (guess_TickWaitTimer(a0) == 0) {
        temp = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        if (temp % 3 == 1) {
            func_8018A174(a0);
        }
    }
    if (CAST_SIGN(s16, a0, 0xA) < -0xB00) {
        func_8018203C(a0);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_80182098(void *a0);
void func_80187C9C(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer)() != 0) {
        ((void (*)(int))func_80182098)(param_1);
    }
}


extern s32 func_8012CBCC(s32 a0);
extern s32 func_801820E4(void *a0);
void func_80187CD4(int param_1)
{
    if (((int (*)(void))func_8012CBCC)() != 0) {
        ((void (*)(int))func_801820E4)(param_1);
    }
}


extern void func_801821C8(s32 *a0);
void func_80187D0C(s32 *a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_80187D0C.unkE8 &= ~0x20;
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 6) {
        func_801821C8(a0);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80182284(s32 arg0);
extern void func_8018415C(void *a0);

void func_80187D4C(s32 param_1) {
    if (guess_TickWaitTimer(param_1) != 0) {
        func_80182284(param_1);
        func_8018415C(CAST_SIGN(void *, param_1, 0xD4));
    }
}




void func_80187D90(void *a0) {

    extern void (*D_80196250[])(void);
    D_80196250[((Unkstruct_801202A0 *)a0)->unk34.u]();
}


extern void func_80182998(void *arg0);
extern void func_801838A8(u8*);

void func_80187DCC(u8 *arg0) {
    if (CAST_SIGN(u32, arg0, 0xE8) & 0x60000) {
        func_80182998(arg0);
        return;
    }

    if (!(CAST_SIGN(u32, arg0, 0xE8) & 0x200)) {
        func_801838A8(arg0);
    }
}


#include "common.h"

extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u16 D_801E4BBC;

extern void func_80184CA4(void *arg0);
extern void func_801856E4(void);

void func_80187E18(u8 *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (D_801E4BBC == 2) {
            if (((Unkstruct_801202A0 *)arg0)->unk94.s == 0xC) {
                if (((Unkstruct_801202A0 *)arg0)->unk98.s == 1) {
                    func_80184CA4(((Unkstruct_801202A0 *)arg0)->unkD0.val);
                    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u |= 0x200;
                }
            }
        } else {
            if (((Unkstruct_801202A0 *)arg0)->unk94.s == 0xA) {
                if (((Unkstruct_801202A0 *)arg0)->unk98.s == 1) {
                    guess_RequestSound(0xA2F, 0);
                }
            }
        }
        if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
            (((Unkstruct_801202A0 *)arg0)->unk34.u)++;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_005_80187E18.unkE8 |= 0x10000;
        }
    } else {
        if (guess_TickWaitTimer((s32)arg0) != 0) {
            func_801856E4();
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x180;
        }
    }
}



extern s32 func_8012CBF4(s32 a0);
    extern void func_80182E04(s32 arg0);
    void func_80187F1C(void *a0) {
        if ((((s32 (*)(s32))func_8012CBF4)((s32)a0) & 0x2000) != 0) {
            ((void (*)(s32))func_80182E04)((s32)a0);
        }
    }



extern s32 D_801270C8[0];
extern void func_80182EB0(void *a0r);

void func_80187F58(void) {
    if (D_801270C8[0] == 22) {
        KR_AS(void, func_80182EB0)();
    }
}


void func_80187F88(void) {
}



extern s32 func_8012CBF4(s32 a0);
    extern void func_80182EB0(void *a0r);
    void func_80187F90(void *a0) {
        if ((((s32 (*)(s32))func_8012CBF4)((s32)a0) & 0x2000) != 0) {
            ((void (*)(s32))func_80182EB0)((s32)a0);
        }
    }


extern s32 D_801270C8[0];
extern void func_80182E78(void *a0);
extern void func_80182DCC(void *a0);

void func_80187FCC(void *a0)
{
    s32 *p = D_801270C8;

    if (*p == 22) {
        func_80182E78(a0);
    }
    if (*p == 20) {
        func_80182DCC(a0);
    }
}




void func_8018802C(void *a0) {

    extern void (*D_80196274[])(void);
    D_80196274[((Unkstruct_801202A0 *)a0)->unk34.u]();
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_80182FAC(s32 *s0);
extern s32 D_801270C8[0];

void func_80188068(void *a0) {
    guess_ApplyAccelAndVelocity((s32)a0);
    if (D_801270C8[0] == 0x1F) {
        func_80182FAC((s32)a0);
    }
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8013C9C4(void *a0);
extern void func_8018300C(void*);
extern u8 D_8019103C;

void func_801880AC(void *a0)
{
    CAST_SIGN(u32, (u8 *)a0, 0xE8) |= 0x4000;
    guess_ApplyAccelAndVelocity((s32)a0);
    if (CAST_SIGN(s16, (u8 *)a0, 0xA) >= 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
        func_8013C9C4(&D_8019103C);
        ((void (*)(s32))func_8018300C)((s32)a0);
    }
}


extern s32 func_801830F4(s32 arg0, s32 a1);

void func_8018810C(void *a0) {
    func_801830F4((s32)a0, 1);
    if (guess_TickWaitTimer((s32)a0) != 0) {
        func_80183060(a0);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u16 D_801E4398;

void func_80188150(void *a0) {
    s32 s0 = (s32)a0;

    guess_TickWaitTimer(s0);
    if (((Unkstruct_801202A0 *)s0)->unk1C.s == 1) {
        ((Unkstruct_801202A0 *)s0)->unk76.u = 0x1E;
        D_801E4398 = 0x1E;
    }
}


extern s32 func_801830F4(s32, s32);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80183074(s32 *a0);

void func_80188194(s32 a0) {
    ((void (*)(s32 *, s32))func_801830F4)((s32 *) a0, 0);
    if ((CAST_SIGN(u32, (char *) a0, 0x1C) & 3) == 0) {
        guess_RequestSound(0x504, 0);
    }
    if (guess_TickWaitTimer(a0) != 0) {
        func_80183074((s32 *) a0);
    }
}


#include "common.h"





extern void func_80186178(s32 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_801830F4(s32, s32);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80183160(void *a0);
extern void guess_StartPadVibration(void *a0);
extern Unkstruct_801202A0 *D_801E43A4;
extern s32 D_80062BC0;

void func_801881F4(s32 a0) {
    s32 s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unk1C.s == 0x68) {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.s |= 0x8000;
        func_80186178((s32 *)s0);
        if (D_801E43A4 != 0) {
            guess_FreeActor((void *)D_801E43A4);
        }
    }

    ((void (*)(void *, s32))func_801830F4)((void *)s0, 0);

    if (guess_TickWaitTimer(s0) != 0) {
        func_80183160((void *)s0);
    } else if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 7) == 0) {
        guess_StartPadVibration(&D_80062BC0);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_80183174(void *a0);
void func_801882A8(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer)() != 0) {
        ((void (*)(int))func_80183174)(param_1);
    }
}


void func_801882E0(void) {
}



void func_801882E8(void *a0) {

    extern void (*D_801962A0[])(void);
    D_801962A0[((Unkstruct_801202A0 *)a0)->unk34.u]();
}


#include "common.h"

extern void (*D_80196184[])(void);
extern s32 D_801961E0;
extern s32 D_801E4490;
extern s32 D_801E448C;

void func_80188324(s32 a0) {
    s32 v0, v1;
    s32 ret;

    ret = guess_InitActorModel(a0, (s32)D_80196184);
    if (!ret)
        return;

    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    func_8012AD44((s32 *)a0, 1);

    func_8012B200(a0);

    /* Structure updates */
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = (0xE0 << 16) | 0xE0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v1 = ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u;
    ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u = v1 | 0x80;

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, v0, 0x80) = (s32)&D_801961E0;

    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    D_801E4490 = 0x1000000;
    D_801E448C = 0x1000000;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s16 D_801E43B8;
extern u16 D_801E43BC;

void func_801883C4(void)
{
    s32 p;
    s32 t;

    if (*(s16 *)&D_801E43BC != 0) {
        p = (s32)guess_g_PlayerModelPtr;
        t = CAST_SIGN(u16, p, 0x12) + *(u16 *)&D_801E43B8;
        *(u16 *)&D_801E43BC = 0;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.s = t;
    }
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void func_80183D54(s32 a0);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern s32 D_80196348;
extern s32 D_8019637C;
extern s32 D_801963B8;
extern s32 D_801E44E0;
extern s32 *D_801D6D94;

void func_80188404(void *a0)
{
    if (guess_InitActorModel((s32)a0, (s32)&D_80196348) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    CAST_WIDTH(s32, (s32)a0, 0xC) = 0;
    CAST_WIDTH(s32, (s32)a0, 0x8) = 0;
    CAST_WIDTH(s32, (s32)a0, 0x4) = 0;
    func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, 0);
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0xE000E0;
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019637C;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
    func_80183D54((s32)a0);
    func_80132288(&D_801E44E0, &D_801963B8, (*(s32 *)&D_801D6D94));
}


#include "common.h"

extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern s32 D_801E44E0;

void func_801884C8(s32 a0) {
    ((void (*)(s32))func_8013240C)((s32)&D_801E44E0);
    func_80132784(a0, *(s32 *)(a0 + 0x64), 0);
}


#include "common.h"

extern void func_8013240C(AnimPlayer_80132288 *a0);
extern void func_80183FCC(s32 param_1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern s32 D_801E44E0;
extern u32 D_801E44EC;
extern void (*D_80196338[])(void);

void func_8018850C(s32 *s0) {
    s32 *v1;

    v1 = (s32 *)((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)((u8 *)v1 + 0x2C) |= 1;
    ((void (*)(s32))func_8013240C)((s32)&D_801E44E0);

    if (D_801E44EC & 0x4000) {
        v1 = (s32 *)((Unkstruct_801202A0 *)s0)->unk64;
        *(u32 *)((u8 *)v1 + 0xE8) |= 2;
        func_80183FCC((s32)s0);
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        CAST_WIDTH(u16, (u8 *)s0, 0x5E) = 0;
        func_8012AD44(s0, 2);
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_80196338 | 0x40000000;
        func_80132784((s32)s0, ((Unkstruct_801202A0 *)s0)->unk64, 0x15);
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80184480(s32 a0);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern u8 D_801BB8F4[];
extern u8 D_8019640C[];
extern u8 D_80196448[];

void func_801885BC(void *a0) {
    s32 v0;
    void *s0;
    void *a02;
    a02 = a0;
    s0 = a02;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)s0)->unk20.val = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        *(u32 *)D_8019640C = *(u32 *)D_801BB8F4;
        guess_InitModelObject(((Unkstruct_80126B58 *)s0)->unk20.val, (s32)D_8019640C);
        ((Unkstruct_80126B58 *)*(s32 *)((u8 *)s0 + 0x20))->unk28 = 0xE000E0;
        func_80184480((s32)s0);
        CAST_WIDTH(u8, (u8 *)s0, 0xC0) = 1;
        ((Unkstruct_80126B58 *)s0)->unkB4.val = 4;
        CAST_WIDTH(s32, (u8 *)s0, 0xBC) = (s32)D_80196448;
        CAST_ALIAS(s16, (u8 *)s0, 0xAE) = -1;
        *(u8 *)((u8 *)s0 + 0x75) = 8;
        *(u32 *)((u8 *)s0 + 0xC4) |= 2;
        *(u8 *)((u8 *)s0 + 0xC1) = 0;
        CAST_WIDTH(s32, (u8 *)s0, 0xC) = 0;
        CAST_WIDTH(s32, (u8 *)s0, 8) = 0;
        CAST_WIDTH(s32, (u8 *)s0, 4) = 0;
        func_80132784((s32)s0, CAST_SIGN(s32, *(s32 *)((u8 *)s0 + 0x64), 0xCC), 6);
    }
}


extern void func_80132784(s32 a0, s32 a1, u32 a2);

void func_80188690(void *a0) {
    func_80132784((s32)a0, *(s32 *)(*(s32 *)((u8 *)a0 + 0x64) + 0xCC), 6);
}


void func_801886BC(void) {
}

#include "common.h"

extern s32 func_8012CBCC(s32 a0);
extern void func_8018AF58(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013C9C4(void *a0);
extern void func_80184D24(void *a0);
extern void (*D_80191060[])(void);

void func_801886C4(void *a0)
{
    if (func_8012CBCC((s32)a0) != 0) {
        func_8018AF58((s32)a0);
        guess_RequestSound(0x4EE, 0);
        func_8013C9C4(D_80191060);
        func_80184D24(a0);
    }
}


extern s32 D_801270C8[0];

void func_80188720(void *a0) {
    if (D_801270C8[0] == 31) {
        *(u16 *)((s32)a0 + 0x5C) |= 0x200;
    }
}


#include "common.h"

extern s32 D_801E43A0;
extern void func_80185060(s32 a0, s32 a1);

void func_8018874C(s32 arg0) {
    s16 idx;
    s32 flags;
    s32 st;

    idx = ((Unkstruct_801202A0 *)arg0)->unk70.s;
    if (idx < 13) {
        flags = D_801E43A0;
        if (((flags >> (idx + 1)) & 1) != 0) {
            func_80185060(arg0, 0);
        }
    }
    st = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xCC))->blkDC.w[3];
    if (st & 0x8000) {
        func_80185214(arg0);
    }
}


void func_801887CC(s32 arg0) {
    s32 self;
    s16 var;
    s32 arg02;
    arg02 = arg0;

    self = arg02;
    var = ((Unkstruct_801202A0 *)self)->extD.kSC02_005_8018550C.unk100;
    if (var != 0) {
        ((Unkstruct_801202A0 *)self)->extD.kSC02_005_8018550C.unk100 = var - 1;
        func_801870BC(arg02);
    }

    if (*(s32 *)(((Unkstruct_801202A0 *)self)->unkCC.val + 0xE8) & 0x8000) {
        func_80185214(self);
    }
}


#include "common.h"

extern void func_80189F84(s32 arg0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void func_801853CC(s32 a0);

void func_80188830(s32 a0) {
    s16 v0;
    void *v1;
    u16 hw;

    if (((Unkstruct_801202A0 *)a0)->unk70.s < 12) {
        v1 = CAST_SIGN(void *, (u8 *)a0, 0x20);
        CAST_WIDTH(u16, (u8 *)v1, 0x14) += 0x300;

        v1 = CAST_SIGN(void *, (u8 *)a0, 0x20);
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u += 0x100;

        hw = CAST_SIGN(u16, (u8 *)a0, 0x100);
        hw++;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk100 = hw;

        if ((hw & 3) == 0) {
            func_80189F84(a0);
        }

        guess_ApplyAccelAndVelocity(a0);

        if (CAST_SIGN(s16, (u8 *)a0, 0xA) >= ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018550C.unk102) {
            func_8012B200((u8 *)a0);
            func_801853CC(a0);
        }
    }
}


#include "common.h"

extern void func_8018A0E4(s32 arg0);
extern u16 D_800B99D8;

void func_801888EC(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk70.s < 12 && (D_800B99D8 & 0xF) == (((Unkstruct_801202A0 *)a0)->unk70.s & 0xF)) {
        func_8018A0E4((s32)a0);
    }
}


extern void func_80181900(void*);
#define SHARED_FN func_8018893C
#include "../shared/ov/cls_ff979b4d03dd.h"
#undef SHARED_FN


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_801822B4(s32 a0);

void func_80188968(s32 arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0)
    {
        guess_ClearVelocityAndSetGravity(arg0);
        if ((CAST_WIDTH(s16, arg0, 0xE0) < 0) && (CAST_WIDTH(s16, arg0, 0xDC) != 0))
        {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            return;
        }
        func_801822B4(arg0);
    }
}



extern void (*D_801964BC[])(void);

#define SHARED_FN func_801889D4
#include "../shared/ov/cls_93b07cb35b55.h"
#undef SHARED_FN


extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);

void *func_80188A10(void *a0) {
    void *r;
    void *v1;

    r = (void *)((s32 (*)(s32, s32))func_80143994)((s32)a0, 0x7FFF);
    if (r != 0) {
        v1 = ((Unkstruct_801202A0 *)r)->unkCC.val;
        ((Unkstruct_801202A0 *)r)->unk0 = 0x69;
        if (v1 != 0) {
            ((Unkstruct_800B5BD8 *)v1)->head.unk24.b.unk26 = 0xC8;
            ((Unkstruct_800B5BD8 *)v1)->head.unk24.b.unk25.u = 0xC8;
            ((Unkstruct_800B5BD8 *)v1)->head.unk24.b.unk24.u = 0xC8;
        }
    }
    return r;
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_80188A5C(void *arg0) {
        ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 1);
    }


#include "common.h"

extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
extern u16 D_80126B96;
extern s16 D_80126B98;
extern s32 func_8012CBCC(s32 a0);
extern void func_8018A658(s32 a0);
extern void func_8013C9C4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s16 D_80126CB8;
extern void func_8018AC10(s32 a0);

extern u8 D_8019103C;

void func_80188A7C(void *a0)
{
    if (func_8012D714((s32)a0, 2) != 0) {
        u16 *p96 = &D_80126B96;
        D_80126B98 = 10;
        *p96 |= 0x4000;
    }

    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) < 0x400) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u =
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) + 0x100;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u + 0x40;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_8012CBCC((s32)a0) != 0) {
            func_8018A658((s32)a0);
            func_8013C9C4(&D_8019103C);
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
            CAST_WIDTH(s32, (s32)a0, 0x10) = 0;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
            CAST_WIDTH(s32, (s32)a0, 0x18) = (s32)0xFFD80000;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            guess_RequestSound(0x4FC, 0);
        }
        break;
    case 1:
        guess_ApplyAccelAndVelocity((s32)a0);
        if ((CAST_SIGN(s16, (s32)a0, 0xE) - D_80126CB8) < -0x180) {
            func_8018AC10((s32)a0);
        }
        break;
    }
}



extern void (*D_801964FC[])(void);

void func_80188BB4(void *a0) {
    D_801964FC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 func_80143970(s32 a0);

extern u8 D_80196544;
extern u8 D_80196578;
extern s32 D_80196514[];
extern s32 D_80196518[];
extern s16 D_80196534[];
extern s16 D_80196536[];

void func_80188BF0(void *a0)
{
    /* Target frame is 0x28 (vars=16) vs this body's natural 0x18 (vars=0) -- a 16-byte
     * orphan-slot gap (cookbook §162i1/§172) with no $sp reference to the excess in the
     * target .s. No candidate source expression accounts for it, so this is a dead pad
     * in declaration position, not a real local. */
    s32 pad[4];
    s32 idx;
    s32 v0;

    if (guess_InitActorModel((s32)a0, (s32)&D_80196544) == 0) {
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    } else {
        s32 flags = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80196578;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->extE.kcls_b4ff33593fa2.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = flags | 2;
    }

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0xE000E0;
    guess_ClearVelocityAndSetGravity((s32)a0);

    ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFEC0000;

    idx = (((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_005_80188BB4.unk100.u & 1)
        + ((CAST_SIGN(u16, (u8 *)a0, 0x70) & 1) << 1);

    CAST_WIDTH(s32, (u8 *)a0, 0x10) = D_80196514[idx * 2];
    CAST_WIDTH(s32, (u8 *)a0, 0x18) = D_80196518[idx * 2];
    ((Unkstruct_801202A0 *)a0)->unkFC.s = D_80196534[idx * 2];
    ((Unkstruct_801202A0 *)a0)->unkFE.s = D_80196536[idx * 2];

    v0 = func_80143970((s32)a0);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    CAST_ALIAS(s16, *(s32 *)((u8 *)a0 + 0x20), 0x12) = -0x200;
    func_8012AD50(a0);
}


#include "common.h"

extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
extern u16 D_80126B96;
extern s16 D_80126B98;
extern s32 func_8012CBCC(s32 a0);
extern void func_8018A47C(s32 a0);
extern void (*D_80191060[])(void);
extern void func_8013C9C4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_80188D1C(s32 a0)
{
    s32 obj;
    s16 ang;
    s16 v;

    obj = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) + CAST_SIGN(u16, a0, 0xFC);
    }

    if (obj != 0) {
        v = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
        if (v < 0) {
            ang = -v;
        } else {
            ang = v;
        }
        ((Unkstruct_800B5BD8 *)*(s32 *)(obj + 0xCC))->head.unk18.w.unk18.u = ang * 24 + 0x2000;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0 && obj != 0 && ang == 0x400 &&
        func_8012D714(a0, 2) != 0) {
        D_80126B96 = 0x4002;
        D_80126B98 = 10;
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_8012CBCC(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk14.val = (s32)0xFFF80000;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            func_8018A47C(a0);
            func_8013C9C4(D_80191060);
            guess_RequestSound(0x4F9, 0);
            if (obj != 0) {
                func_801439C0((u8 *)obj);
                ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
            }
        }
        break;
    case 1:
        if (func_8012CBCC(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            func_8012B200((u8 *)a0);
            if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            }
        }
        break;
    case 2:
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFDFF;
            func_8012AD50((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
        }
        break;
    }
}


extern void func_80188F38(s32 a0);
    void func_80188F08(u8 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC2.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFFFE;
        func_80188F38((s32)a0);
    }


#include "common.h"



extern Blk20 D_800AE620;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 D_801965A0;
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80188F38(s32 a0)
{
    s32 self;
    Blk20 m;
    s32 p;

    self = a0;
    m = D_800AE620;
    *(u16 *)(self + 0x5C) = 0;
    func_8012B21C((void *)self);

    p = (s32)guess_g_PlayerModelPtr;
    RotMatrixY(((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.s, &m);
    ApplyMatrixLV((s32)&m, (s32)&D_801965A0, self + 0x10);
    func_8012AD44((s32 *)self, 3);
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_801892CC(s32 a0);
extern void func_8018A47C(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012BE54(s32 a0);       /* canonical void -> cast at use */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80188FF0(s32 a0) {
    s32 v0;

    guess_ApplyAccelAndVelocity(a0);
    v0 = func_801892CC(a0);

    if (((Unkstruct_801202A0 *)a0)->extD.kcls_b4ff33593fa2.unk100 == 0 && v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_b4ff33593fa2.unk102 = 2;
        CAST_SIGN(u16, a0, 0x100) += 1;
    } else if (((Unkstruct_801202A0 *)a0)->extD.kcls_b4ff33593fa2.unk102 != 0) {
        if (--((Unkstruct_801202A0 *)a0)->extD.kcls_b4ff33593fa2.unk102 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            ((Unkstruct_801202A0 *)a0)->extD.kcls_b4ff33593fa2.unk100 = -1;
            CAST_WIDTH(s32, a0, 0x10) = -(CAST_WIDTH(s32, a0, 0x10) >> 1);
            CAST_WIDTH(s32, a0, 0x18) = -(CAST_WIDTH(s32, a0, 0x18) >> 1);
            ((Unkstruct_801202A0 *)a0)->unk14.val += -0x80000;
        }
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (CAST_SIGN(s16, a0, 0xA) >= -0x7FF) {
            func_8018A47C(a0);
            ((Unkstruct_801202A0 *)a0)->unk14.val = -0x80000;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            guess_RequestSound(0xA2E, 0);
        }
        break;
    case 1:
        if (CAST_SIGN(s16, a0, 0xA) >= -0x7FF) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        break;
    case 2:
        if (((s32 (*)(s32))func_8012BE54)(a0) > 0x100000) {
            guess_FreeActor((void *)a0);
        }
        break;
    case 3:
        if (CAST_SIGN(s16, a0, 0xA) >= -0x7FF) {
            func_8012B200((u8 *)a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s & 1) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= 0x7FFFFFFF;
        }
        if (guess_TickWaitTimer(a0) != 0) {
            guess_FreeActor((void *)a0);
        }
        break;
    }
}



extern void (*D_801965B0[])(void);

#define SHARED_FN func_80189204
#include "../shared/ov/cls_b4ff33593fa2.h"
#undef SHARED_FN


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80189240(s32 a0)
{
    *(u16 *)(a0 + 0x5C) &= 0xFFFE;
    *(u16 *)(a0 + 0x104) = CAST_SIGN(u16, (s32)guess_g_PlayerModelPtr, 0x12);
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80189268(s32 a0)
{
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s = 0;
    if (*(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x100) & 1) {
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.s =
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189204.unk104 + CAST_SIGN(u16, (s32)guess_g_PlayerModelPtr, 0x12);
    } else {
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.s =
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189204.unk104 - CAST_SIGN(u16, (s32)guess_g_PlayerModelPtr, 0x12);
    }
}


/* func_801892CC (ov_SC02_005 / ov_SC02_005_jr_80181D30.c, 127 ins) — MATCH.
 *
 * Fresh crack (mass lane). Sweep of the 0x60-entry / stride-0x10C guess_g_ObjectTable
 * entity table: for every entry whose type word (+0x00) is 0x49, ray-test the
 * two transformed segments (o0->o1 at height D_801964F4, o2->o3 at height
 * D_801964F6) against it; on a hit, latch state 0x1D + the hit point.
 *
 * Three levers were load-bearing (all byte-verified):
 *  1. §176 giv-base: write EVERY entry access as an offset off the SINGLE
 *     pointer `p` (p+0x20 .. p+0xAE, including p+0x80). A source-level second
 *     pointer `q = p + 0x80` makes `*(s16*)q` a DIRECT use of q, which drops
 *     0x80 out of the giv candidate set — combine_givs then bases the giv at
 *     0x7E and keeps q alive as a 3rd induction pointer (129 ins, 69 off).
 *     With 0x80 in the set, gcc picks 0x80 as the representative on its own.
 *  2. The paired-store spelling `v0.a = v1.a = 0; v0.c = v1.c = 0; v0.b = 0;`
 *     reproduces the target's 0x18/0x10/0x1C/0x14/0x12 sh order exactly; three
 *     plain per-struct statements give source order and 5 mismatches.
 *  3. §S1 sched2 LUID: `count = 0; p = guess_g_ObjectTable;` must sit AFTER the first
 *     guess_RotTransSVWithObjMatrix call — the block's leading run is emitted in ascending
 *     LUID (a0,a1,a2,count,lui,addiu,i), so any earlier position puts
 *     `move count,zero` in the bgez delay slot (4 off).
 *     ⚠ A `register s32 count __asm__("$21")` pin ALSO reaches the right
 *     allocation, but a hard-reg pseudo cannot be scheduled across the `jal`,
 *     so it re-pins count to the block head and freezes the residual at 4.
 *     Dropping the pin lets natural allocation land count in $s5 anyway.
 */
#include "common.h"

extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern u16 D_801964F4;
extern u16 D_801964F6;
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern void guess_RequestSound(s32 a0, s32 a1);


s32 func_801892CC(s32 arg0)
{
    SVECTOR v0;
    SVECTOR v1;
    SVECTOR o0;
    SVECTOR o1;
    SVECTOR o2;
    SVECTOR o3;
    u8 *p;
    u16 *hit;
    s32 i;
    s32 count;

    if (((Unkstruct_801202A0 *)arg0)->extD.kcls_b4ff33593fa2.unk100 < 0) {
        return 0;
    }

    v0.vx = v1.vx = 0;
    v0.vz = v1.vz = 0;
    v0.vy = 0;
    v1.vy = D_801964F4;
    guess_RotTransSVWithObjMatrix(arg0, (s32)&v0, (s32)&o0);
    count = 0;
    p = guess_g_ObjectTable;

    guess_RotTransSVWithObjMatrix(arg0, (s32)&v1, (s32)&o1);
    v1.vy = D_801964F6;
    guess_RotTransSVWithObjMatrix(arg0, (s32)&v0, (s32)&o2);
    guess_RotTransSVWithObjMatrix(arg0, (s32)&v1, (s32)&o3);

    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_801202A0 *)p)->unk0 != 0x49) {
            continue;
        }
        hit = func_80135260(((Unkstruct_801202A0 *)p)->unk20.p, ((Unkstruct_801202A0 *)p)->unk58.s, (s16 *)&o0, (s16 *)&o1)
                  ? (u16 *)&o1
                  : (u16 *)0;
        if (func_80135260(((Unkstruct_801202A0 *)p)->unk20.p, ((Unkstruct_801202A0 *)p)->unk58.s, (s16 *)&o2, (s16 *)&o3)) {
            hit = (u16 *)&o3;
        }
        if (hit == (u16 *)0) {
            continue;
        }
        if (((Unkstruct_801202A0 *)p)->extE.kSC02_005_801892CC.unkAE == 0 && CAST_WIDTH(u16, p, 0x5E) != 0x1D) {
            u16 f = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u;
            if ((f & 0xC000) == 0x8000) {
                ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = f | 1;
                ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 8;
                ((Unkstruct_801202A0 *)p)->unk5C.h.unk62 = 0;
                CAST_WIDTH(s16, p, 0x5E) = 0x1D;
                ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = hit[0];
                ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = hit[1];
                ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = hit[2];
            }
        }
        count++;
    }
    if (count != 0) {
        guess_RequestSound(0xA2D, 0);
    }
    return count;
}



extern void (*D_801965C0[])(void);

void func_801894C8(void *a0) {
    D_801965C0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_80132784(s32 a0, s32 a1, u32 a2);

void func_80189504(void *a0) {
    func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unkCC.val, CAST_SIGN(u16, (u8 *)a0, 0x70));

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val =
        (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x48) -
         ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->unk34.f.unk48) >> 4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801894C8.unkE0 =
        (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x4C) -
         ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->unk34.f.unk4C) >> 4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_801894C8.unkE4 =
        (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x50) -
         ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->unk34.f.unk50) >> 4;
}



extern void (*D_801965D4[])(void);

void func_801895A4(void *a0) {
    D_801965D4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801895E0(void *a0) {
    s32 *p;
    s32 n;
    s32 arr[3];

    p = CAST_WIDTH(s32 *, (s32)a0, 0x2C);
    n = CAST_WIDTH(s16, (s32)a0, 0x30) + 1;
    arr[0] = *(s32 *)((s32)p + 0xDC);
    arr[1] = *(s32 *)((s32)p + 0xE0);
    arr[2] = *(s32 *)((s32)p + 0xE4);

    ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u =
        arr[0] * n + *(s32 *)(*(s32 *)((s32)p + 0x20) + 0x48) - (arr[0] >> 1);
    ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u =
        arr[1] * n + *(s32 *)(*(s32 *)((s32)p + 0x20) + 0x4C) - (arr[1] >> 1);
    ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u =
        arr[2] * n + *(s32 *)(*(s32 *)((s32)p + 0x20) + 0x50) - (arr[2] >> 1);
}


#include "common.h"

extern s32 func_8018B300(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern u8 *func_8012913C(s32 a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern u16 D_801965DC[];
extern u16 D_801965DE[];
extern u16 D_801965E0[];
extern u16 D_801965E2[];
extern u8 D_801E44F8[];

void func_8018968C(void *a0)
{
    s32 arr[12];
    s32 id;
    s32 err;
    s32 flag;
    s32 i;
    s32 c1b8;
    s32 t;
    s32 disp;
    s32 base;

    id = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk102 = func_8018B300();
    err = 0;
    CAST_WIDTH(s32, (u8 *)a0, 0xC) = 0;
    CAST_WIDTH(s32, (u8 *)a0, 0x8) = 0;
    CAST_WIDTH(s32, (u8 *)a0, 0x4) = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100 = CAST_SIGN(u16, (u8 *)a0, 0x70) >> 8;
    ((Unkstruct_801202A0 *)a0)->unk70.s = CAST_WIDTH(u8, (u8 *)a0, 0x70);

    if (id < 0) {
        err = 1;
    } else {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100 < 2) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
            flag = 0;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
            flag = 1;
        }
        for (i = 0; i < ((Unkstruct_801202A0 *)a0)->unkFE.s; i++) {
            t = (s32)func_8012913C(9);
            arr[i] = t;
            if (t != 0) {
                *(s16 *)(((Unkstruct_8011DB30 *)t)->unk20.val + 0x1E) = flag;
            } else {
                err++;
            }
        }
    }

    c1b8 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = c1b8;
    if (c1b8 == 0) {
        err++;
    }

    if (err != 0) {
        for (i = 0; i < ((Unkstruct_801202A0 *)a0)->unkFE.s; i++) {
            if (arr[i] != 0) {
                func_801292C8((u8 *)arr[i]);
            }
        }
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C2C4(c1b8);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = D_801965DC[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100 * 4];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = D_801965DE[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100 * 4];
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk10.u = D_801965E0[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100 * 4];
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u = D_801965E2[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100 * 4];

    i = 0;
    if (((Unkstruct_801202A0 *)a0)->unkFE.s > 0) {
        disp = id << 7;
        base = (s32)D_801E44F8;
        do {
            if (i == 0) {
                *(s32 *)(arr[0] + 0x2C) = (s32)a0;
            } else {
                *(s32 *)(arr[i] + 0x2C) = 0;
            }
            *(s32 *)(arr[i] + 0x34) = disp + base;
            base += 0x20;
            i++;
        } while (i < ((Unkstruct_801202A0 *)a0)->unkFE.s);
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    CAST_SIGN(u16, (u8 *)a0, 0x2) += 1;
}


#include "common.h"

extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80189B30(s32 a0);
extern u8 D_801E44F0[];
extern u8 D_801E44F8[];


void func_801898F4(void *a0) {
    s32 i;
    u8 *base;
    u8 *p;
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        for (i = 0; i < ((Unkstruct_801202A0 *)a0)->unkFE.s; i++) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk2C.u &= ~1;
            switch (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100) {
            case 0:
                ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u = i * 0x400;
                break;
            case 1:
                ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u = i * 0x400;
                ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u += 0x200;
                break;
            }
            func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, CAST_SIGN(u16, (u8 *)a0, 0x70));
            base = D_801E44F8;
            p = base + ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk102 * 128;
            *(MATRIX *)(p + i * 32) =
                *(MATRIX *)((u8 *)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x34);
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk100 == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u += 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk2C.u &= ~1;
            func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, CAST_SIGN(u16, (u8 *)a0, 0x70));
            v0 = CAST_SIGN(u16, (u8 *)a0, 0x104) + 1;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk104 = v0;
            if ((s32)(s16)v0 < 0xC) {
                if (((Unkstruct_801202A0 *)a0)->unk64->unkFC.s != 0) {
                    func_80189B30((s32)a0);
                }
            }
        }
    } else {
        D_801E44F0[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80189AF4.unk102] = 0;
        guess_FreeActor(a0);
    }
}



extern void (*D_8019660C[])(void);

void func_80189AF4(void *a0) {
    D_8019660C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u8 D_80126C38;
extern u8 D_80126C40;
extern u16 D_80126B96;
extern s16 D_80126B9A;
extern s16 D_80126B98;
extern u16 D_80126B94;

/* D_801E2F00 is an 8-byte, alignment-1 blob copied with lwl/lwr (gcc's
 * emit_block_move for align < 4).  Both its shape declaration and its
 * `extern` live in BLOCK scope on purpose (cookbook §100 / §65g): this TU
 * already introduces its own anonymous 8-byte shape for the same global
 * further down the file, and a file-scope copy here collides with it --
 * while merely renaming the shape at file scope only trades that collision
 * for a conflicting-types error on the global itself.  Block scope keeps
 * both declarations draft-local and is byte-neutral. */
void func_80189B30(s32 arg0)
{
    extern Blk8_80133CD4 D_801E2F00;
    Blk8_80133CD4 blob;
    s32 sub;
    s32 lim;
    s32 dx;
    s32 dy;

    blob = D_801E2F00;
    sub = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    if ((s16)((u16)guess_g_PlayerPosY - ((Unkstruct_8001C9D0 *)sub)->unk34.f.unk4C) >= -0x20) {
        lim = ((Unkstruct_801202A0 *)arg0)->extD.kSC02_005_80189AF4.unk104 * 8 + 0x10;
        dx = (s16)((u16)guess_g_PlayerPosX - ((Unkstruct_8001C9D0 *)sub)->unk34.f.unk48);
        if (dx >= -(s16)lim && dx <= (s16)lim) {
            dy = (s16)((u16)guess_g_PlayerPosZ - ((Unkstruct_8001C9D0 *)sub)->unk34.f.unk50);
            if (dy >= -(s16)lim && dy <= (s16)lim) {
                *(Blk8_80133CD4 *)&D_80126C38 = blob;
                *(Blk8_80133CD4 *)&D_80126C40 = blob;
                D_80126B96 = 0x4005;
                D_80126B9A = 0;
                D_80126B98 = 5;
                D_80126B94 |= 1;
            }
        }
    }
}



extern void (*D_801966A0[])(void);

void func_80189C90(void *a0) {
    D_801966A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_801966B8[])(void);

void func_80189CCC(void *a0) {
    D_801966B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_80196760[])(void);

void func_80189D08(void *a0) {
    D_80196760[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_801967C4[])(void);

void func_80189D44(void *a0) {
    D_801967C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_801967CC[])(void);

void func_80189D80(void *a0) {
    D_801967CC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_80196814[])(void);

void func_80189DBC(void *a0) {
    D_80196814[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_80196868[])(void);

#define SHARED_FN func_80189DF8
#include "../shared/ov/cls_e50412b68149.h"
#undef SHARED_FN


#include "common.h"

extern u8 *func_8012913C(s32 a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern u16 D_800B99DC;

void func_80189E34(s32 arg0, s16 arg1)
{
    u8 *s2 = (u8 *)arg0;
    u8 *s1;
    s32 raw;
    s32 s0;
    s16 v[4];
    u16 out[4];
    s32 obj;
    s16 flagval;

    raw = *(s32 *)(s2 + 0x58);
    s0 = 0;
    if (raw != 0) {
        s0 = (raw & 0xFFFFFFF) | 0x80000000;
    }

    s1 = func_8012913C(0x18);
    if (s1 != NULL && s0 != 0) {
        v[0] = 0;
        v[1] = *(u16 *)((u8 *)s0 + 8);
        v[2] = 0;

        SetRotMatrix((void *)(*(s32 *)(s2 + 0x20) + 0x34));
        SetTransMatrix((void *)(*(s32 *)(s2 + 0x20) + 0x34));

        RotTransSV(v, v, out);

        obj = ((Unkstruct_8011DB30 *)s1)->unk20.val;
        ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = v[0];
        ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = v[1];
        ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = v[2];
        CAST_ALIAS(u16, obj, 0x2C) = 0xC020;

        if (D_800B99DC & 1) {
            flagval = -0x2000;
            obj = ((Unkstruct_8011DB30 *)s1)->unk20.val;
            CAST_WIDTH(s16, obj, 0x1C) = flagval;
        } else {
            obj = ((Unkstruct_8011DB30 *)s1)->unk20.val;
            flagval = 0x2000;
            CAST_WIDTH(s16, obj, 0x1C) = flagval;
        }
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = flagval;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = flagval;
    }
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
    void func_80189F44(s32 arg0) {
        ((void (*)(s32, s32))func_80132EF4)(arg0, 0x16);
    }


extern u8 *func_8012913C(s32 a0);
    void func_80189F64(void *_arg0) {
        ((void (*)(s32))func_8012913C)(0x15);
    }


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
    void func_80189F84(s32 arg0) {
        ((void (*)(s32, s32))func_80132EF4)(arg0, 0xC);
    }


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
    void func_80189FA4(void *a0) {
        ((void (*)(void *, int))func_80132EF4)(a0, 0x13);
    }


#include "common.h"

extern u8 *func_8012913C(s32 a0);
extern void func_80129350(Unkstruct_8011DB30 *a0, S800D22E4 *a1);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);


extern Blk16_956C D_801E2F08;
extern Blk20 D_800AE620;

void func_80189FC4(s32 a0) {
    Blk20 localMat;
    Blk16_956C blk16;
    s32 i;
    u8 *s0;

    blk16 = D_801E2F08;

    for (i = 0; i < 8; i++) {
        s0 = func_8012913C(0xC);
        if (s0 != NULL) {
            func_80129350((s32)s0, a0);
            CAST_ALIAS(s16, s0, 0x34) = -1;
            ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u -= 0x40;
            ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u -= 0x40;
            localMat = D_800AE620;
            RotMatrixY(i << 9, &localMat);
            ApplyMatrixLV((s32)&localMat, (s32)&blk16, (s32)(s0 + 0x10));
        }
    }
}


extern u8 *func_8012913C(s32 a0);

void func_8018A0E4(s32 arg0)
{
    u8 *ptr;
    s32 val;

    ptr = func_8012913C(0xC);
    if (ptr != NULL) {
        ((Unkstruct_8011DB30 *)ptr)->unk4.i.hi.u = *(s32 *)(*(s32 *)(arg0 + 0x20) + 0x48) + 0x50;
        ((Unkstruct_8011DB30 *)ptr)->unk8.i.hi.u = *(s32 *)(*(s32 *)(arg0 + 0x20) + 0x4C) - 0x40;
        val = *(s32 *)(*(s32 *)(arg0 + 0x20) + 0x50);
        ((Unkstruct_8011DB30 *)ptr)->unk14.val.s = 0xFFF00000;
        CAST_WIDTH(u32, ptr, 0x18) = 0;
        CAST_WIDTH(u32, ptr, 0x10) = 0;
        CAST_ALIAS(s16, ptr, 0x34) = -0x5000;
        ((Unkstruct_8011DB30 *)ptr)->unkC.i.hi.u = val;
    }
}


void func_8018A174(s32 arg0) {
    u8 *ptr;
    s32 i;
    s16 val;

    i = 0;
    val = 0x4000;
    do {
        ptr = func_8018A30C(arg0, i);
        if (ptr != NULL) {
            ((Unkstruct_8011DB30 *)ptr)->unk34.i.lo.u = val;
        }
        i++;
    } while (i < 4);
}


#include "common.h"

/* File-local mirror types: match_one compiles standalone with -Iinclude
 * only, so the TU's real Blk20 (src/shared/engine_types.h) is not
 * reachable here. These mirror the exact byte layout (same pattern as
 * the already-banked func_8018AF58/func_8018A4C4 in this TU).
 * DECL RECONCILIATION (§183 TYPE-adopted-TU, wave Z): the Blk20 typedef is
 * spelled with the AMBIENT name and the exact engine_types.h body, because
 * this TU already declares `extern Blk20 D_800AE620;` at file scope above
 * the splice point (lines 3664/5193/5527) and any private struct name there
 * is a hard `conflicting types` error — block-scoping it errors too (tested
 * against the pinned cc1).  canon_sig_reconcile strips a draft typedef whose
 * name AND body match engine_types.h, so the duplicate definition disappears
 * at bank time and the ambient Blk20 is used. */


extern Blk16_8018A1D8 D_801E2F18;
extern Blk20 D_800AE620;

extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern u8 *func_8018A30C(s32 a0, s32 a1);

void func_8018A1D8(s32 a0)
{
    Blk16_8018A1D8 fixedVec;
    s32 outVec[3];
    Blk20 localMatrix;
    s32 i, j;
    u8 *p;

    fixedVec = D_801E2F18;

    for (i = 0; i < 8; i++) {
        localMatrix = D_800AE620;
        RotMatrixY(i << 9, &localMatrix);
        ApplyMatrixLV((s32)&localMatrix, (s32)&fixedVec, (s32)outVec);

        for (j = 0; j < 4; j++) {
            p = func_8018A30C(a0, j);
            if (p != NULL) {
                CAST_WIDTH(s32, p, 0x10) = outVec[0];
                ((Unkstruct_8011DB30 *)p)->unk14.val.s = outVec[1];
                CAST_WIDTH(s32, p, 0x18) = outVec[2];
            }
        }
    }
}


#include "common.h"

extern u8 *func_8012913C(s32 a0);
extern void func_80129350(Unkstruct_8011DB30 *a0, S800D22E4 *a1);

u8 * func_8018A30C(s32 a0, s32 a1) {
    u8 *s0;

    s0 = func_8012913C(0xC);
    if (s0 != NULL) {
        func_80129350((s32)s0, a0);
        if (a1 & 1) {
            ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u += 0x68;
        } else {
            ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u -= 0x68;
        }
        if (a1 & 2) {
            ((Unkstruct_8011DB30 *)s0)->unkC.i.hi.u += 0x68;
        } else {
            ((Unkstruct_8011DB30 *)s0)->unkC.i.hi.u -= 0x68;
        }
    }
    return s0;
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);

void func_8018A3B4(void *a0) {
    u8 *v1;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            v1 = (u8 *)func_80132EF4((s32)a0, 0xC);
            if (v1 != NULL) {
                ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u = (i != 0) ? ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u + 0x68 : ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u - 0x68;
                ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u = (j != 0) ? ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u + 0x82 : ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u - 0x1A;
                ((Unkstruct_8011DB30 *)v1)->unk8.i.hi.u -= 0x10;
            }
        }
    }
}


#include "common.h"

/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

extern Blk8_80133CD4 D_801E2F28;
extern void func_8018A6A0(s32 a0, u16 *a1);

void func_8018A47C(s32 a0) {
    Blk8_80133CD4 tmp;

    tmp = D_801E2F28;
    func_8018A6A0(a0, &tmp);
}


#include "common.h"

/* Local idiom types (match_one compiles standalone with -Iinclude only, so
 * types normally sourced from src/shared/engine_types.h are kept file-local
 * here, mirroring the already-banked func_8018AF58 in this TU). */

/* D_801E2F30: 8-byte, alignment-1 blob -- copied with lwl/lwr + swl/swr
 * (gcc's emit_block_move for align < 4). Holds 3 x u16 (+ pad). */

/* D_801E2F38: 16-byte, word-aligned blob -- copied with plain lw/sw. */

/* (*(Blk20_8018A4C4 *)&D_800AE620): 32-byte MATRIX-shaped blob (9 x s16 rot + pad + 3 x s32 trans),
 * copied with plain lw/sw -- same shape as the TU's existing Blk20. */

extern Blk8_80133CD4 D_801E2F30;
extern Blk16_956C D_801E2F38;
extern Blk20 D_800AE620;

extern u8 *func_8012913C(s32 a0);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_8018A4C4(s32 a0)
{
    Blk20_8018A4C4 localMat;
    s32 pad[4];
    Blk8_80133CD4 blobA;
    Blk16_956C blobB;
    s32 i;
    u8 *s0;

    blobA = D_801E2F30;
    blobB = D_801E2F38;

    /* gte_SetTransMatrix(&((SomeObj *)a0->0x20)->mat34) -- ctc2 into the GTE
     * translation-vector control regs (5,6,7) from a MATRIX's t[0..2], which
     * live at offset 0x34+0x14/0x18/0x1c inside the object pointed to by
     * a0's field 0x20. Written as raw asm: the target's .s marks these ctc2
     * lines "handwritten instruction" (not a normal codegen mnemonic). */
    gte_SetTransMatrix((u8 *)((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);

    for (i = 0; i < 8; i++) {
        s0 = func_8012913C(0xC);
        if (s0 != NULL) {
            ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48 + *(u16 *)&blobA.vx;
            ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C + *(u16 *)&blobA.vy;
            ((Unkstruct_8011DB30 *)s0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50 + *(u16 *)&blobA.vz;

            localMat = (*(Blk20_8018A4C4 *)&D_800AE620);
            RotMatrixY(i << 9, &localMat);
            ApplyMatrixLV((s32)&localMat, (s32)&blobB, (s32)(s0 + 0x10));
        }
    }
}



/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

extern void func_8018A6A0(s32 a0, u16 *a1);

void func_8018A658(s32 a0) {

    extern Blk8_80133CD4 D_801E2F48;
    Blk8_80133CD4 tmp;

    tmp = D_801E2F48;
    func_8018A6A0(a0, &tmp);
}


void func_8018A6A0(s32 a0, u16 *a1)
{
    u8 *s0 = (u8 *)a0;
    u16 *s1 = a1;
    u16 vec0[4];
    u16 counter;
    s32 res[3];
    s32 flags;
    u8 *puVar;

    guess_UpdateActorModelMatrix(a0);

    gte_SetRotTransMatrix((u8 *)((Unkstruct_801202A0 *)s0)->unk20.p + 0x34);

    vec0[2] = 0;
    vec0[0] = 0;
    vec0[1] = counter = *s1;
    while ((s16)counter < CAST_MISALIGNED(s16, s1, 1)) {
        puVar = func_8012913C(0xC);
        if (puVar != 0) {
            gte_ldv0(vec0);
            gte_rtv0tr();
            gte_stlvnl(res);
            gte_stflg(&flags);
            ((Unkstruct_8011DB30 *)puVar)->unk4.i.hi.u = (u16)res[0];
            ((Unkstruct_8011DB30 *)puVar)->unk8.i.hi.u = (u16)res[1];
            ((Unkstruct_8011DB30 *)puVar)->unkC.i.hi.u = (u16)(res[2] - 8);
        }
    counter = vec0[1] + s1[2]; vec0[1] = counter; }
}


void func_8018A7D0(void) {
}

#include "common.h"

extern u8 *func_8012913C(s32 a0);

void func_8018A7D8(u16 *a0, u16 *a1, s16 *a2, s32 a3) {
    u8 *s0;
    s16 mask;
    s32 pad[2];

    mask = (1 << a3) - 1;
    if ((*a0 & mask) == 0) {
        s0 = func_8012913C(0xD);
        if (s0 != 0) {
            ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u = a1[0] + rand() % (a2[0] * 2) - a2[0];
            ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u = a1[1] + rand() % (a2[1] * 2) - a2[1];
            {
                s32 r = rand();
                s32 t = a2[2];
                s32 base = a1[2];
                CAST_WIDTH(s32, s0, 0x18) = 0;
                ((Unkstruct_8011DB30 *)s0)->unk14.val.s = 0;
                CAST_WIDTH(s32, s0, 0x10) = 0;
                ((Unkstruct_8011DB30 *)s0)->unkC.i.hi.u = base + r % (t * 2) - t;
            }
            ((Unkstruct_8011DB30 *)s0)->unk34.i.lo.u = a1[3];
        }
    }
    *a0 = *a0 + 1;
}


#include "common.h"

extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern s16 D_80195AC6[];
extern u16 D_80195AD6;
extern s32 D_801E4A58[];


/* register pins reproduce the target's density-priority regalloc order (cookbook, banked
 * twin md_SC07_004:func_801AD7EC): pos/idx are read+written every iteration (highest density)
 * -> $s0/$s1; p0/p1/i/tab are read/written once per iteration -> $s2/$s3/$s4/$s6; self is the
 * cross-call-live copy of a0 -> $s5. Statement order mirrors the target's prologue schedule. */
void func_8018A968(s32 a0)
{
    s32 pos;
    s32 idx;
    s32 *p0;
    s32 *p1;
    s32 i;
    s32 self = a0;
    u16 *tab;
    struct S8012C658 local;
    s32 v0;
    s32 v1;
    s32 *pbase;
    u16 tmp;

    i = 0;
    tab = &D_80195AD6;
    pbase = D_801E4A58;
    p1 = pbase + 1;
    idx = 0;
    p0 = pbase;

    tmp = *(u16 *)D_80195AC6;

    local.unk2.s = -0x8C0;
    local.unk6.s = 0x57;
    local.unkA.s = 0;
    local.unk8.s = 0;
    local.unkE.s = 0;
    local.unk10 = 0;

    pos = tmp - 0xA8;

    for (; i < 6; i++) {
        v0 = tab[0];
        local.unk4.s = pos;
        v0 = v0 + 0xE4;
        local.unk0.s = v0;
        v1 = func_8012C51C(&local, 0);
        *p0 = v1;
        if (v1 != 0) {
            ((Unkstruct_801202A0 *)v1)->unk64 = self;
            ((Unkstruct_801202A0 *)v1)->extD.kSC02_005_8018A968.unk100 = idx;
        }

        v0 = tab[-1];
        local.unk4.s = pos;
        v0 = v0 - 0x114;
        local.unk0.s = v0;
        v1 = func_8012C51C(&local, 0);
        *p1 = v1;
        if (v1 != 0) {
            ((Unkstruct_801202A0 *)v1)->unk64 = self;
            ((Unkstruct_801202A0 *)v1)->extD.kSC02_005_8018A968.unk100 = idx + 1;
        }

        pos += 0x150;
        p1 += 2;
        idx += 2;
        p0 += 2;
    }
}


extern s32 D_801E4A84;

void func_8018AA88(void) {
    s32 i;
    s32 *ptr;

    i = 11;
    ptr = &D_801E4A84;
    do {
        *ptr = 0;
        ptr--;
    } while (--i >= 0);
}


extern s32 D_801E4A58[];
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8018AAAC(void) {
    s32 *p;
    s32 i;
    s32 ent;

    i = 0;
    p = D_801E4A58;
    do {
        ent = *p;
        if (ent != 0 && ((Unkstruct_80126B58 *)ent)->unk2.u == 2) {
            func_80132784(ent, CAST_WIDTH(s32, ent, 0x64), *(u16 *)(ent + 0xFE));
            ((Unkstruct_80126B58 *)ent)->unk4.i.hi.s = ((Unkstruct_80126B58 *)ent)->unk20.m->unk34.f.unk48;
            ((Unkstruct_80126B58 *)ent)->unk8.i.hi.s = ((Unkstruct_80126B58 *)ent)->unk20.m->unk34.f.unk4C;
            ((Unkstruct_80126B58 *)ent)->unkC.i.hi.s = ((Unkstruct_80126B58 *)*(s32 *)(ent + 0x20))->unk50;
            guess_ClearVelocityAndSetGravity(ent);
            ((Unkstruct_80126B58 *)ent)->unk10.val = 0x100000;
            ((Unkstruct_80126B58 *)ent)->unk14 = 0xFFE00000;
            ((Unkstruct_80126B58 *)ent)->unk18.val = 0xFFFC0000;
            ((Unkstruct_80126B58 *)ent)->unk1C = 0x20;
            func_8012AD44((s32 *)ent, 5);
        }
        i++;
        p++;
    } while (i < 12);
}


#include "common.h"

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 D_801E4A58[];

void func_8018AB84(void) {
    s32 *p;
    s32 i;
    s32 val;

    i = 0;
    p = D_801E4A58;
    do {
        val = *p;
        if (val != 0) {
            *p = 0;
            guess_FreeActor((void *)val);
        }
        i++;
        p++;
    } while (i < 12);
}


extern s32 D_801E4A58[];

void *func_8018ABE0(s32 a0)
{
    if ((u32)(a0 & 0xFFFF) < 12) {
        return D_801E4A58[(s16)a0];
    }
    return 0;
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 D_801E4A58[];

void func_8018AC10(s32 a0)
{
    D_801E4A58[((Unkstruct_801202A0 *)a0)->extD.kSC02_005_80188BB4.unk100.s] = 0;
    guess_FreeActor(a0);
}


s32 func_8018AC48(s32 a0) {
    extern s32 D_801E4A58[];
    s32 i;
    s32 *p;
    s32 ent;

    for (i = 0, p = D_801E4A58; i < 12; i++, p++) {
        ent = *p;
        if (ent == 0) {
            continue;
        }
        if (*(s16 *)(ent + 0xFC) != 0) {
            continue;
        }
        if ((u16)(((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - *(u16 *)(ent + 0xE) - 0xC1) < 0xFF) {
            return i;
        }
    }
    return -1;
}


extern s32 D_801E4A58[];

s32 func_8018ACB4(void *a0) {
    s32 i;
    s32 *p;
    s32 ent;

    for (i = 0, p = D_801E4A58; i < 12; i++, p++) {
        ent = *p;
        if (ent == 0) {
            continue;
        }
        if (*(s16 *)(ent + 0xFC) != 0) {
            continue;
        }
        if ((u16)(*(u16 *)(ent + 0xE) - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 0x81) < 0x1F) {
            return i;
        }
    }
    return -1;
}


extern s32 D_801E4A58[];

s32 func_8018AD20(s32 a0) {
    s32 i;
    s32 *p;
    s32 ent;
    s32 res;

    for (i = 0, p = D_801E4A58; i < 6; i++, p += 2) {
        res = i * 2;
        ent = *p;
        if (ent == 0) {
            continue;
        }
        if (*(s16 *)(ent + 0xFC) != 0) {
            continue;
        }
        if ((u16)(((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - *(u16 *)(ent + 0xE) + 3) < 7) {
            return res;
        }
    }
    return -1;
}


#include "common.h"

extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_8018A4C4(s32 a0);
extern s32 D_801E4A58[];

void func_8018AD8C(s32 arg0, s32 arg1)
{
    s32 s0 = D_801E4A58[arg0];

    if (s0 != 0) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = arg1;
        CAST_WIDTH(s32, s0, 0xC) = 0;
        CAST_WIDTH(s32, s0, 8) = 0;
        CAST_WIDTH(s32, s0, 4) = 0;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 1;
        func_8012AD44((s32 *)s0, 2);
        func_8018A4C4(s0);
    }
}


#include "common.h"

extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern s32 D_801E4A58[];

void func_8018ADF0(s32 arg0) {
    s32 s0 = D_801E4A58[arg0];

    if (s0 != 0) {
        func_80132784(s0, CAST_WIDTH(s32, s0, 0x64), *(u16 *)(s0 + 0xFE));
        ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s = ((Unkstruct_80126B58 *)s0)->unk20.m->unk34.f.unk48;
        ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s = ((Unkstruct_80126B58 *)s0)->unk20.m->unk34.f.unk4C;
        ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = ((Unkstruct_80126B58 *)*(s32 *)(s0 + 0x20))->unk50 - 0x10;
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.s = 0x100;
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.s = 0x200;
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk14.s = 0;
        func_8012B200((u8 *)s0);
        ((Unkstruct_80126B58 *)s0)->unk18.val = 0xFFE00000;
        ((Unkstruct_80126B58 *)s0)->unk14 = 0x200000;
        ((Unkstruct_80126B58 *)s0)->unk10.val = 0xFFF00000;
        func_8012AD44((s32 *)s0, 3);
    }
}


#include "common.h"

extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 D_801E4A58[];
extern u8 D_801964D4[];

void func_8018AEB4(s32 a0, s32 a1)
{
    s32 s0;
    s32 s1;
    Unkstruct_8011DB30 *v1;

    s0 = D_801E4A58[a0];
    if (s0 != 0) {
        s1 = a1;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 1;
        func_8001C924(((Unkstruct_801202A0 *)s0)->unk20.p, D_801964D4);
        func_8012AD44((s32 *)s0, 4);
        guess_SpawnActor(0x60, s1, s0);
        if (s1 != 0) {
            v1 = func_80132EF4(s0, 0xC);
            if (v1 != 0) {
                v1->unk8.i.hi.u += 0x60;
            }
        }
    }
}


#include "common.h"

/* Local idiom types (mirrors the TU's own MTX_CF90 pattern / shared Vec32,
 * kept file-local since match_one compiles standalone with -Iinclude only). */

extern Blk20 D_800AE620;
extern Blk16_956C D_801E2F08;

extern u8 *func_8012913C(s32 a0);
extern void func_80129350(Unkstruct_8011DB30 *a0, S800D22E4 *a1);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_8018AF58(s32 a0)
{
    Mtx8_8018AF58 localMatrix;
    Vec32_8018AF58 fixedVec;
    s32 i;
    u8 *p;

    fixedVec = (*(Vec32_8018AF58 *)&D_801E2F08);

    for (i = 0; i < 8; i++) {
        p = func_8012913C(0xC);
        if (p != NULL) {
            func_80129350((s32)p, a0);
            localMatrix = (*(Mtx8_8018AF58 *)&D_800AE620);
            RotMatrixY(i << 9, &localMatrix);
            ApplyMatrixLV((s32)&localMatrix, (s32)&fixedVec, (s32)p + 0x10);
        }
    }
}


#include "common.h"



/* D_801E2F00: 8-byte, alignment-1 blob -- copied with lwl/lwr (gcc's
 * emit_block_move for align < 4), same idiom as the TU's other Blob8
 * globals (func_8018A4C4's D_801E2F30). Holds 3 x s16 angle (+ pad); the
 * middle field is overwritten right after the copy and re-biased each
 * loop iteration below. */
extern Blob8_8018B058 D_801E2F00;

/* Vec32-shape local (matches the TU's Vec32_8018AF58 pattern): 3 x s32 +
 * pad, passed by address to ApplyMatrixLV as its translation-vector arg. */

extern u8 D_80196870[];

extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8004978C(s16 *a0, void *a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_8018B058(s32 a0)
{
    Blob8_8018B058 angle;
    Vec32_8018B058 vec;
    MTX_CF90 mtx;
    s32 i;
    Unkstruct_801202A0 *s0;

    angle = D_801E2F00;

    vec.a = CAST_WIDTH(s32, a0, 0x10) >> 2;
    vec.b = (s32)0xFFF40000;
    vec.c = CAST_WIDTH(s32, a0, 0x18) >> 2;
    *(s16 *)&angle.vy = -0x100;

    for (i = 0; i < 4; i++) {
        s0 = guess_SpawnActor(0x54, D_80196870[i], 0);
        if (s0 != 0) {
            CAST_WIDTH(s32, (u8 *)s0, 4) = CAST_WIDTH(s32, a0, 4);
            CAST_WIDTH(s32, (u8 *)s0, 8) = CAST_WIDTH(s32, a0, 8);
            CAST_WIDTH(s32, (u8 *)s0, 0xC) = CAST_WIDTH(s32, a0, 0xC);
            func_8004978C((s16 *)&angle, &mtx);
            guess_ClearVelocityAndSetGravity(s0);
            ApplyMatrixLV((s32)&mtx, (s32)&vec, (u8 *)s0 + 0x10);
        }
        *(s16 *)&angle.vy += 0x200;
    }
}


#include "common.h"



extern Blk20 D_800AE620;
extern u16 D_800B99DC;
extern u16 D_800B99D8;
extern u8 D_80196880[];
extern u8 D_80196874[];

extern void RotMatrixY(s32 a0, void *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_8018B16C(s32 a0, s32 a1, s32 a2)
{
    Unkstruct_801202A0 *s0;
    s32 i;
    Blk20 localMatrix;

    localMatrix = D_800AE620;

    s0 = (s32)&D_800B99DC;
    RotMatrixY(s0->unk0, &localMatrix);
    s0->unk0 = s0->unk0 + D_800B99D8;

    if (a1 > 0) {
        i = 0;
        do {
            s0 = guess_SpawnActor(0x54, *(s32 *)(D_80196880 + i), 0);
            if (s0 != 0) {
                s0->unk4.i.hi.u = *(s32 *)(*(s32 *)(a0 + 0x20) + 0x48) + *(u16 *)(a2 + 0);
                s0->unk8.i.hi.u = *(s32 *)(*(s32 *)(a0 + 0x20) + 0x4C) + *(u16 *)(a2 + 2);
                s0->unkC.i.hi.u = *(s32 *)(*(s32 *)(a0 + 0x20) + 0x50) + *(u16 *)(a2 + 4);
                guess_ClearVelocityAndSetGravity(s0);
                ApplyMatrixLV((s32)&localMatrix, (s32)(D_80196874 + i), (u8 *)s0 + 0x10);
            }
            i += 0x10;
        } while (i < (a1 << 4));
    }
}


void func_8018B2DC(void)
{
    extern u8 D_801E44F7;
    s32 i = 7;
    u8 *p = &D_801E44F7;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}


#include "common.h"

extern u8 D_801E44F0[];

s32 func_8018B300(void)
{
    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801E44F0;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 8);
    ret = -1;
done:
    return ret;
}


void func_8018B344(void *arg0) {
    u8 *temp_v1 = (u8 *)*(s32 *)((u8 *)arg0 + 0xCC);
    if (temp_v1 != NULL) {
        temp_v1[0x26] = 200;
        temp_v1[0x25] = 200;
        temp_v1[0x24] = 200;
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80188A5C(void *arg0);

extern u8 D_801BB8F8[];
extern u8 D_801964C4[];
extern M2C_UNK D_80190C0C;
extern u8 D_801964DC[];

void func_8018B368(void *a0) {
    s32 v0;
    void *s0;
    void *a02;
    a02 = a0;
    s0 = a02;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        *(s32 *)D_801964C4 = *(s32 *)D_801BB8F8;

        guess_InitModelObject(((Unkstruct_801202A0 *)s0)->unk20.p, (s32)D_801964C4);

        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x28) = 0xB000D0;

        guess_StartActorSequence((s32)s0, (void *)&D_80190C0C);

        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_801964DC;

        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0xC00;

        ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
        func_80188A5C(s0);
    }
}


void func_8018B408(void) {
}

extern void func_80132784(s32 a0, s32 a1, u32 a2);
    void func_8018B410(u8 *a0) {
        ((void (*)(u8 *, u8 *, u16))func_80132784)(a0, *(u8 **)(a0 + 0x64), ((Unkstruct_801202A0 *)a0)->unkFE.u);
    }


void func_8018B438(void) {
}

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8018AC10(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8018B440(s32 a0) {
    if (guess_TickWaitTimer(a0) != 0) {
        func_8018AC10(a0);
    } else {
        guess_ApplyAccelAndVelocity(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48 = CAST_SIGN(s16, a0, 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C = CAST_SIGN(s16, a0, 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50 = CAST_SIGN(s16, a0, 0xE);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 1;
    }
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018B4D0(s32 a0) {
    if (((s32 *)a0)[0x1C / 4] & 1) {
        s32 *ptr1 = (s32 *)((s32 *)a0)[0x20 / 4];
        s32 field1 = ptr1[1];
        field1 |= 0x80000000;
        ptr1[1] = field1;
    } else {
        s32 *ptr2 = (s32 *)((s32 *)a0)[0x20 / 4];
        s32 field2 = ptr2[1];
        field2 &= 0x7FFFFFFF;
        ptr2[1] = field2;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        guess_FreeActor((void *)a0);
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern u8 *func_8012913C(s32 a0);

void func_8018B554(s32 a0) {
    s32 v0;
    s32 i;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    func_8001C2C4(v0);

    for (i = 0; i < 0xF; i++) {
        v0 = (s32)func_8012913C(0xB);
        if (v0 != 0) {
            *(s32 *)(v0 + 0x2C) = a0;
            *(u16 *)(v0 + 0x30) = i;
        }
    }

    CAST_SIGN(u16, a0, 0x2) += 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}


extern void func_80189504(void *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018B5E0(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
            func_80189504(a0);
        } else {
            (((Unkstruct_801202A0 *)a0)->unk34.u)++;
        }
    } else {
        guess_FreeActor(a0);
    }
}


extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void (*D_801965C8[])(void);
extern void func_801895E0(void *a0);

void func_8018B638(s32 arg0) {
    s32 iVar1;

    iVar1 = *(s32 *)(arg0 + 0x20);
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&D_801965C8, 0x2BC, 0x1B0);
    *(u8 *)(iVar1 + 0x27) = 0x59;
    ((void (*)(s32))func_801895E0)(arg0);
    *(u16 *)((s32)arg0 + 2) += 1;
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_801895E0(void *a0);

void func_8018B6A0(s32 arg0) {
    if (*(s16 *)(CAST_WIDTH(s32, arg0, 0x2C) + 0xFC) != 0) {
        func_801292C8((u8 *)arg0);
    } else {
        func_801895E0(arg0);
    }
}


#include "common.h"

extern void func_8001CB6C(Unkstruct_800B5BD8 *, s32, s32, s32);
extern u8 D_80196614[];
extern u8 D_80196620[];
extern u8 D_80196660[];

extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

void func_8018B6E8(s32 param_1) {
    s32 temp;
    s32 var;

    temp = *(s32 *)(param_1 + 0x20);
    func_8001CB6C((u8 *)temp, (s32)&D_80196614, 0x320, 0x100);
    var = *(s32 *)(param_1 + 0x34);
    CAST_WIDTH(u16, temp, 0x1C) = 0x2800;
    *(u16 *)(temp + 0x1A) = 0x2800;
    CAST_WIDTH(u16, temp, 0x18) = 0x2800;
    *(u8 *)(temp + 0x27) = 0x5F;
    ((Unkstruct_80126B58 *)temp)->unk34 = var;
    CAST_WIDTH(u32, temp, 4) |= 0x50000000;
    if (*(s16 *)(temp + 0x1E) != 0) {
        guess_StartPairSequence(temp, param_1 + 0x24, (s32)&D_80196660);
    } else {
        guess_StartPairSequence(temp, param_1 + 0x24, (s32)&D_80196620);
    }
    *(u16 *)(param_1 + 2) += 1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8018B7A4(s32 param_1)
{
    if (guess_StepPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32 *)(param_1 + 0x24)) != 0) {
        if (CAST_WIDTH(s32, param_1, 0x2C) != 0) {
            *(s16 *)(CAST_WIDTH(s32, param_1, 0x2C) + 0xFC) = 1;
        }
        func_801292C8((u8 *)param_1);
    }
}


#include "common.h"

extern u8 D_800D387C[];
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

void func_8018B7F8(s32 param_1)
{
    extern u8 D_80196710[];
    extern u8 D_801966C0[];
    s32 p;
    u16 v;
    s32 a0;
    s32 a1;
    s32 a2;

    ((Unkstruct_80126B58 *)*(s32 *)(param_1 + 0x20))->unk20.val = (u32)&D_800D387C;

    CAST_WIDTH(u32, *(s32 *)(param_1 + 0x20), 4) |= 0x50000000;

    *(u8 *)(*(s32 *)(param_1 + 0x20) + 0x27) = 0x9c;

    v = *(u16 *)(param_1 + 0x34) & 0x7fff;
    if (v != 0) {
        p = *(s32 *)(param_1 + 0x20);
        *(u16 *)(p + 0x1a) = v;
    } else {
        p = *(s32 *)(param_1 + 0x20);
        v = 0x6000;
        *(u16 *)(p + 0x1a) = v;
    }
    CAST_WIDTH(u16, p, 0x18) = v;

    a1 = param_1 + 0x24;
    if (*(s16 *)(param_1 + 0x34) & 0x8000) {
        a0 = *(s32 *)(param_1 + 0x20);
        a2 = (s32)D_80196710;
    } else {
        a0 = *(s32 *)(param_1 + 0x20);
        a2 = (s32)D_801966C0;
    }
    guess_StartPairSequence(a0, a1, a2);

    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}


extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern u8 D_801921F8;

void func_8018B8CC(s32 param_1)
{
    func_8001CB6C((u8 *)((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32)&D_801921F8, 0x250, 0x1A0);
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.s = 0x60000000;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x14;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0x400;
    ((Unkstruct_8011DB30 *)param_1)->unk2.s = ((Unkstruct_8011DB30 *)param_1)->unk2.s + 1;
}


extern s32 D_801270C8[0];
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8018B93C(void) {
    if (D_801270C8[0] == 0x13) {
        ((void (*)(void))func_801292C8)();
    }
}


#include "common.h"

extern void func_801439FC(Unkstruct_801202A0 *a0);

void func_8018B96C(s32 a0) {
    s32 v0;
    s32 v1;
    s32 s0;
    s32 pad[2];

    v0 = (s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p;
    v0 = *(s32 *)(v0 + 4);
    s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (v0 < 0) {
        CAST_WIDTH(u32, s0, 4) |= 0x80000000;
    } else {
        func_801439FC(a0);
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk64;
    CAST_WIDTH(u16, s0, 0x14) = *(u16 *)(*(s32 *)(v0 + 0x20) + 0x12);

    v0 = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u - *(u16 *)(v0 + 0xA);
    if ((u16)(v1 + 0x20) >= 0x421) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0;
    } else {
        v1 = v1 << 16;
        v1 = v1 >> 11;
        v0 = -0x8000 - v1;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rand(void);

extern u8 D_801966A8[];
extern u8 D_801966B0[];
extern M2C_UNK D_80190C0C;

void func_8018BA38(s32 param_1)
{
    s32 s0;
    s32 a0;
    s32 pad[4];
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = param_1;
    a0 = ret;
    ((Unkstruct_801202A0 *)s0)->unk20.p = ret;
    if (a0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    guess_InitModelObject(a0, (CAST_SIGN(u16, s0, 0x70) & 1) ? (s32)D_801966B0 : (s32)D_801966A8);
    guess_StartActorSequence((s32)s0, (void *)&D_80190C0C);
    ((Unkstruct_801202A0 *)s0)->unkFC.s = rand() & 0x3F0;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = rand() & 0x3F0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x60;
    ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 2) + 1;
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018BAE4(s32 arg0) {
    s32 s0;
    s32 a0;
    s32 a1;

    s0 = arg0;
    a0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk12.u + CAST_SIGN(u16, s0, 0xFC);
    a1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0xFE);
    guess_ApplyAccelAndVelocity(s0);
    if (CAST_SIGN(s16, s0, 0xA) >= -0x7FF) {
        guess_FreeActor((void *)s0);
    }
}


extern void guess_AddVelocityToPos(void *);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

#define SHARED_FN func_8018BB58
#include "../shared/multi/cls_9d74594f1906.h"
#undef SHARED_FN


#include "common.h"

extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 D_80196768;
extern s32 D_80196774;

void func_8018BB9C(s32 param_1)
{
    s32 v0;
    s32 v1;

    // *(u32*)(*(s32*)(param_1 + 0x20) + 0x20) = (u32)&D_80196768;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = (u32)&D_80196768;

    // *(u32*)(*(s32*)(param_1 + 0x20) + 4) |= 0x50000000;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.s |= 0x50000000;

    // *(u8*)(*(s32*)(param_1 + 0x20) + 0x27) = 0x90;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x90;

    // v0 = *(u16*)(param_1 + 0x34) & 0x7FFF;
    v0 = ((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 0x7FFF;

    if (v0) {
        v1 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
        ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.s = v0;
    } else {
        v1 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
        v0 = 0x3000;
        ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.s = v0;
    }

    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.s = v0;

    // guess_StartPairSequence(*(u32*)(param_1 + 0x20), param_1 + 0x24, (s32)&D_80196774);
    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24, (s32)&D_80196774);

    // *(u16*)(param_1 + 0x2) = *(u16*)(param_1 + 0x2) + 1;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


extern void guess_AddVelocityToPos(void *);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8018BC48(s32 a0) {
    guess_AddVelocityToPos((void *)a0);
    if (((s32 (*)(s32, void *))guess_StepPairSequence)(((Unkstruct_8011DB30 *)a0)->unk20.val, (void *)(a0 + 0x24)) != 0) {
        ((void (*)(s32))func_801292C8)(a0);
    } else {
        *(u8 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x27) = ((Unkstruct_8011DB30 *)a0)->unk28.b - 0x70;
    }
}


extern void func_80128D60(s32 a0, PairSeqCur_80128D60 *a1, s32 *a2);
extern s32 D_801967D4;

void func_8018BCA4(s32 param_1)
{
    func_80128D60(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32 *)(param_1 + 0x24), &D_801967D4);
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


extern s32 func_80128DB4(s32 a0, PairSeqCur_80128D60 *a1);
    s32 func_8018BCEC(void *a0) {
        return ((int (*)(void *, void *))func_80128DB4)(*(void **)((char *)a0 + 0x20), (void *)((char *)a0 + 0x24));
    }


#include "common.h"

extern u8 D_8019681C[];
extern u8 D_80196828[];

extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

void func_8018BD14(s32 param_1)
{
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.u = (u32)&D_8019681C;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x65;

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24, (s32)&D_80196828);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
#define SHARED_FN func_8018BD90
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN


#include "common.h"

/* ---- externs ------------------------------------------------------------ */
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

extern u8 D_801E4918;
extern u8 D_801E491C;
extern u8 D_801E2F50;
extern u8 D_801E2F54;

/* align-1 4-byte block: lowers via emit_block_move (unaligned lwl/lwr + swl/swr)
 * with ZERO memcpy-symbol reference (house idiom, cf. func_8018CE04) */

void func_8018BDD0(s32 param_1)
{
    guess_BuildCircle12Points(&D_801E4918, 0x50);

    *(CVECTOR *)&D_801E4918 = *(CVECTOR *)&D_801E2F50;
    *(CVECTOR *)&D_801E491C = *(CVECTOR *)&D_801E2F54;

    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0xD0000000;
    CAST_ALIAS(s16, param_1, 0xA) = -0x20;
    CAST_ALIAS(s16, param_1, 0xE) = -0x20;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;

    /* store lands in the jal delay slot (executes before the callee) */
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
    func_8012AD44((s32 *)param_1, 1);
}


#include "common.h"

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_80132784(s32 a0, s32 a1, u32 a2);

void func_8018BE88(s32 arg0) {
    s32 self = arg0;
    s32 i;

    ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = 0;
    ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = 0;
    CAST_ALIAS(s16, self, 0xE) = -0x30;
    func_80132784(self, ((Unkstruct_801202A0 *)self)->unkCC.val, CAST_SIGN(u16, self, 0x70));

    ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(void **)(self + 0x20))->unk34.f.unk48;
    ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(void **)(self + 0x20))->unk34.f.unk4C;
    ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(void **)(self + 0x20))->unk34.f.unk50;
    i = 0;

    *(u32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 4) |= 0x80000000;

    for (; i < 8; i++) {
        guess_SpawnActor(0x55, i, self);
    }

    guess_RequestSound(0x4EF, 0);

    {
        s32 t = *(s16 *)&guess_g_PlayerPosX;
        s32 u = CAST_SIGN(s16, self, 0x6);
        ((Unkstruct_801202A0 *)self)->unk14.val = 0;
        CAST_WIDTH(s32, self, 0x10) = (t - u) << 13;
    }

    {
        s32 t = *(s16 *)&guess_g_PlayerPosZ;
        s32 u = CAST_SIGN(s16, self, 0xE) + 0x20;
        CAST_ALIAS(s32, self, 0x1C) = 4;
        CAST_WIDTH(s32, self, 0x18) = (t - u) << 13;
    }

    func_8012AD44((s32 *)self, 2);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_8018BF88(u8 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018C08C.unk102 |= 2;
        ((void (*)(void *, s32))func_8012AD44)(a0, 0x3);
    }




void func_8018BFBC(s32 a0) {
    func_8012AD44((s32 *)a0, 4);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_8018BFDC(u8 *a0) {
        CAST_SIGN(u16, a0, 0x102) |= 0x1;
        ((void (*)(void *, s32))func_8012AD44)(a0, 0x5);
    }


#include "common.h"

extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8018C008(s32 arg0) {
    s32 self = arg0;
    s32 i;

    ((Unkstruct_801202A0 *)self)->unkC.i.hi.u -= 0x14;
    ((Unkstruct_801202A0 *)self)->extD.kSC02_005_8018C08C.unk100.u = 0;

    for (i = 0; i < 8; i++) {
        if (guess_SpawnActor(0x55, i + 8, self) != 0) {
            ((Unkstruct_801202A0 *)self)->extD.kSC02_005_8018C08C.unk100.u += 1;
        }
    }

    func_8012AD44((s32 *)self, 6);
}



extern void (*D_801968F4[])(void);

void func_8018C08C(void *a0) {
    D_801968F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern short D_80196B30;

void func_8018C0C8(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
    guess_StartActorSequence((s32)arg0, (void *)&D_80196B30);
    func_8012AD44((s32 *)arg0, 2);
}



extern void (*D_80196B80[])(void);

void func_8018C108(void *a0) {
    D_80196B80[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80189F44(s32 arg0);
extern s32 D_80196AE8;

void func_8018C144(void *a0) {
    u16 v0, v1;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;

    v1 = CAST_WIDTH(u16, (s32)a0, 0x5E);
    if (v1 != 0xC) {
        goto else_block;
    }

    guess_StartActorSequence((s32)a0, (void *)&D_80196AE8);
    v0 = CAST_SIGN(u16, (s32)a0, 0x70);
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 1;
    if ((v0 & 0x8) == 0) {
        goto skip_call;
    }

    func_80189F44((s32)a0);

skip_call:
    guess_RequestSound(0x4FE, 0);
    return;

else_block:
    CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018C1C0(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        void *v1 = CAST_SIGN(void *, (s32)a0, 0x64);
        *(s16 *)((s32)v1 + 0x100) -= 1;
        guess_FreeActor((void *)a0);
    }
}


#include "common.h"

extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern u16 D_80126B96;
extern s16 D_80126B98;

void func_8018C204(void *a0) {
    extern u16 D_80196B60;
    extern u16 D_80196B62;
    s16 p1[4];
    s16 p2[4];

    p1[2] = 0;
    p1[0] = 0;
    p2[2] = 0;
    p2[0] = 0;
    p1[1] = D_80196B60;
    p2[1] = D_80196B62;

    if (func_8012DEB8((s32)a0, (s32)p1, (s32)p2)) {
        D_80126B98 = 5;
        D_80126B96 |= 0x4200;
    }
}



extern void (*D_80196B8C[])(void);

void func_8018C274(void *a0) {
    D_80196B8C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

// @unstuck(P36): none — MATCH (42 ins), iteration 1, rtu_match clean.
// Saturating add of a 3-byte RGB triple by a signed delta.
// Idioms: (1) `s8` by-value param => entry `sll/sra 24` for the sign test only;
//   combine folds the extension back out of `~a1`/`-a1`/`a0[i]+a1` because every
//   consumer is 8-bit (andi 0xFF / sb), so $a1 is used RAW after the test.
// (2) branch sense read off the target `sltu` operand ORDER (§3-T4): positive arm
//   `sltu lim,p[i]` => store when `p[i] <= lim`; negative arm `sltu p[i],lim`
//   => store when `p[i] >= lim`.
// (3) the third `if` written out in BOTH arms; jump.c cross-jumps the identical
//   tails into the shared `j .L8018C344` (§5a) — do not hoist it after the if/else.
void func_8018C2B0(u8 *a0, s8 a1) {
    u8 lim;

    if (a1 == 0) {
        return;
    }
    if (a1 > 0) {
        lim = ~a1;
        if (a0[0] <= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] <= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] <= lim) {
            a0[2] = a0[2] + a1;
        }
    } else {
        lim = -a1;
        if (a0[0] >= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] >= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] >= lim) {
            a0[2] = a0[2] + a1;
        }
    }
}



extern void (*D_80196B98[])(void);

void func_8018C358(void *a0) {
    D_80196B98[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

#define SHARED_FN func_8018C394
#include "../shared/ov/cls_6f0784d64fc8.h"
#undef SHARED_FN


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_8018C3C4(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.sb = 0x8;
        ((void (*)(s32, s32))func_8012AD44)((int)arg0, 0x2);
    }


















extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 D_801270C8[0];
void func_8018C3EC(void)
{
  int new_var;
  D_801270C8[0] = 0x21;
  ((void (*)(s32, s32)) func_8012AD44)(new_var, 0x3);
  new_var = 0 & 0xFFu;
}


extern void (*D_80196BA0[])(void);

void func_8018C418(void *a0) {
    D_80196BA0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* MTX_CF90-shape: rotation 3x3 (s16) + translation (s32 x3), 0x20 bytes total.
 * Matches the buffer func_8004978C(angle*, mtx*) fills (rotation only) and
 * that the GTE SetRotMatrix/SetTransMatrix ctc2 sequence below consumes. */


extern void func_8004978C(s16 *a0, void *a1);

void func_8018C454(void *a0)
{
    u8 *s0 = (u8 *)a0;
    MTX_CF90 mtx;
    s16 angle[3];
    s16 vec0[4];
    s32 flags;

    angle[2] = 0;
    angle[0] = 0;
    angle[1] = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkFE.u
             + ((((Unkstruct_801202A0 *)s0)->unk70.u & 7) << 9);

    vec0[1] = 0;
    vec0[0] = 0;
    vec0[2] = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkFC.u;

    mtx.t[0] = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk4.i.hi.s;
    mtx.t[1] = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk8.i.hi.s;
    mtx.t[2] = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkC.i.hi.s;

    func_8004978C(angle, &mtx);

    gte_SetRotTransMatrix(&mtx);

    gte_ldv0(vec0); gte_rtv0tr();

    gte_stlvnl(s0 + 4);

    gte_stflg(&flags);

    ((Unkstruct_801202A0 *)s0)->unk4.val <<= 16;
    ((Unkstruct_801202A0 *)s0)->unk8.val <<= 16;
    ((Unkstruct_801202A0 *)s0)->unkC.val <<= 16;
}




void func_8018C598(void *a0, s32 a1, s32 a2, s32 *a3, u16 a4, u16 a5)
{
    s32 v0;
    s32 v1;

    v0 = (s32)guess_SpawnActorNoArg(0x7A, (s32)a0);
    if (v0 == 0) goto L_end;
    CAST_WIDTH(Blk8, v0, 0x50) = *(Blk8 *)(a1 + 0);
    v1 = ((Unkstruct_801202A0 *)v0)->unk20.p;
    CAST_WIDTH(Blk8, v1, 0x10) = *(Blk8 *)(a2 + 0);
    ((Unkstruct_801202A0 *)v0)->unk1C.s = a5;
    if (a4 != 0) {
        ((Unkstruct_801202A0 *)v0)->unkFC.s = a4;
    } else {
        ((Unkstruct_801202A0 *)v0)->unkFC.s = 1;
    }
    ((Unkstruct_801202A0 *)v0)->unkCC.val = (s32)a3;
L_end:
    *a3 = v0;
}



extern void (*D_80196BB0[])(void);

void func_8018C66C(void *a0) {
    D_80196BB0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CA88(s32 a0, void *a1);
extern void func_8018BDD0(s32 param_1);
extern void func_8018C008(s32 arg0);
extern u8 D_801E4918;

void func_8018C6A8(void *a0)
{
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)();

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        func_8001CA88(v0, &D_801E4918);

        if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018C08C.unk102 = 0;
            func_8018BDD0(a0);
        } else {
            *(s32 *)((u8 *)v0 + 0x4) |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x58;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x100;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018C08C.unk102 = 0x2;
            func_8018C008(a0);
        }
    }
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern s32 func_80185D6C(void);
extern void func_8018BE88(s32 a0);

/* 0x801E4918 is an 8-byte block; splat renders the +4/+5 bytes with the
 * next symbol's name (D_801E491C / D_801E491C+1), but the codegen proves
 * ONE base symbol: gcc materialises exactly one `la` per symbol that has a
 * non-foldable address reference, and the target has exactly one (`la $a0,
 * D_801E4918`) covering all four bytes.  Two separate symbols always cost a
 * second `la` (measured: every 2-symbol spelling loses 10-17 instructions of
 * shape).  Declared as the TU already declares it (`extern u8 D_801E4918;`,
 * cf. lines 6425 / 6556) — the array spelling is a HARD conflicting-types
 * error against that file-scope scalar decl. */
extern u8 D_801E4918;

void func_8018C758(void *a0) {
    s32 s0 = ((Unkstruct_801202A0 *)a0)->unk20.p;   /* the entity's 0x20 record */
    s32 v0;

    /* Clearing bit31 of rec->0x4 is written as read / mask / store with a
     * ZERO-BYTE sched2 fence between the mask and the store.  Without it,
     * sched2's backward list scheduler picks the call's `move $a0,$s1`
     * (equal priority 1, higher LUID) over the `ori` at the T-5 step and the
     * pair comes out `lui/ori/lw` + a load-delay nop (62 ins).  The fence
     * makes the store depend on it, which defers `move $a0`/the call, so the
     * step order becomes `and`, `ori`, `lw`, `lui` -> emitted
     * `lui / lw / ori / and`, exactly the target.  Placing the fence AFTER
     * the store instead also fixes the order but then the fence is the last
     * insn before the jal and reorg.c:stop_search_p refuses to look past an
     * ASM_INPUT, so the `sw` never reaches the call's delay slot. */
    v0 = CAST_WIDTH(s32, s0, 0x4) & 0x7FFFFFFF;
    do { CAST_WIDTH(s32, s0, 0x4) = v0; } while (0);

    if (KR_AS(s32, func_80185D6C)(a0) != 0) {
        guess_FreeActor(a0);
    } else if (guess_TickWaitTimer((s32)a0) != 0) {
        func_8018BE88((s32)a0);
    } else {
        /* p is what forces `la $a0, D_801E4918` (offset 0).  A direct
         * `D_801E4918 += 0x10` folds to the VAR_DECL and emits the inline
         * %hi/%lo form, which hands the single `la` to the +1 byte instead —
         * the mirror image of the target. */
        u8 *p = (u8 *)&D_801E4918;

        v0 = CAST_WIDTH(u16, s0, 0x1C) - 0x180;
        CAST_WIDTH(u16, s0, 0x1C) = v0;
        ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = v0;

        p[0] += 0x10;
        ((u8 *)&D_801E4918)[1] += 0x10;
        ((u8 *)&D_801E4918)[4] += 0x10;   /* = D_801E491C     */
        ((u8 *)&D_801E4918)[5] += 0x8;    /* = D_801E491C + 1 */

        func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unkCC.val, CAST_SIGN(u16, (u8 *)a0, 0x70));
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8018BF88(u8 *a0);

void func_8018C84C(s32 a0)
{
    s16 temp;
    u16 temp2;
    u16 cnt;
    s32 t;
    s32 u;

    guess_ApplyAccelAndVelocity(a0);
    temp = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    if (temp < 0x80)
    {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = temp + 0x10;
    }
    temp2 = CAST_SIGN(u16, a0, 0xFE);
    ((Unkstruct_801202A0 *)a0)->unkFE.s = temp2 - 0x40;
    if (guess_TickWaitTimer(a0) != 0)
    {
        if (((Unkstruct_801202A0 *)a0)->unk34.u == 0)
        {
            CAST_WIDTH(s32, a0, 0x10) = (*(s16 *)&guess_g_PlayerPosX - CAST_SIGN(s16, a0, 6)) << 14,
            CAST_ALIAS(s32, a0, 0x14) = (((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.s - CAST_SIGN(s16, a0, 0xA)) << 14;
            cnt = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            t = *(s16 *)&guess_g_PlayerPosZ;
            u = CAST_SIGN(s16, a0, 0xE) + 0x20;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 4;
            CAST_ALIAS(u16, a0, 0x34) = cnt;
            CAST_WIDTH(s32, a0, 0x18) = (t - u) << 14;
        }
        else
        {
            func_8018BF88(a0);
        }
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8018BFBC(s32 a0);

void func_8018C928(int param_1)
{
    *(unsigned short *)(param_1 + 0x102) |= 4;
    *(unsigned short *)(param_1 + 0xFE) -= 0x40;
    if (guess_TickWaitTimer(param_1) != 0) {
        func_8018BFBC(param_1);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8018BFDC(u8 *a0);

void func_8018C978(s32 arg0)
{
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)arg0)->unkFC.s >= 0x51) {
            ((Unkstruct_801202A0 *)arg0)->unkFC.s -= 2;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0xA0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
        }
        break;
    case 1:
        if (guess_TickWaitTimer(arg0) != 0) {
            func_8018BFDC((u8 *)arg0);
        }
        break;
    }

    CAST_SIGN(u16, arg0, 0xFE) -= 0x40;
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
#define SHARED_FN func_8018CA1C
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN


extern s32 D_801270C8[0];
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018CA3C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8018C08C.unk100.s == 0) {
        D_801270C8[0] = 13;
        guess_FreeActor((void *)a0);
    }
}


#include "common.h"

/* Fleet-canonical prototypes (ov_SC02_005 / ov_SC03_006 file-scope spelling).
 * guess_AllocModelObject is canonically `void` returning; the value in $v0 is taken via a
 * cast at the call site, exactly as the banked family exemplar in
 * src/ov_SC03_006/ov_SC03_006_jr_80140608.c does. */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern s32 D_80196910;
extern s32 D_80196B68;
extern s32 D_80196B58;
extern s32 D_80196A60;

void func_8018CA74(s32 d)
{
    s32 obj;
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    obj = ret;
    ((Unkstruct_801202A0 *)d)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn((void *)d);
        return;
    }
    guess_InitModelObjectKind3(obj, (s32)&D_80196910);
    *(s16 *)(obj + 0x1c) = 0x2800;
    *(s16 *)(obj + 0x1a) = 0x2800;
    *(s16 *)(obj + 0x18) = 0x2800;
    ((Unkstruct_801202A0 *)d)->unkBC = (s32)&D_80196B68;
    ((Unkstruct_801202A0 *)d)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)d)->unk58.s = (s32)&D_80196B58 | 0x20000000;
    ((Unkstruct_801202A0 *)d)->unk75 = 1;
    ((Unkstruct_801202A0 *)d)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)d)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)d)->unkC4 |= 2;
    *(s32 *)(((Unkstruct_801202A0 *)d)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_801202A0 *)d)->unk5C.h.unk5C.u = 0;
    CAST_SIGN(u16, d, 0xae) |= 0xfffd;
    guess_StartActorSequence(d, &D_80196A60);
    ((Unkstruct_801202A0 *)d)->unk98.s = 1;
    ((Unkstruct_801202A0 *)d)->unk94.s = CAST_SIGN(u16, d, 0x70) & 7;
    func_8012AD50((void *)d);
}


extern void func_8018C204(void *a0);
extern void func_8018C0C8(void *a0);

void func_8018CB70(void *arg0) {
    void *v0;
    u16 s1;

    v0 = CAST_SIGN(void *, (u8 *)arg0, 0x64);
    s1 = *(u16 *)((u8 *)v0 + 0x102);

    if (s1 & 4) {
        func_8018C204(arg0);
    }
    if (s1 & 2) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u |= 0x8000;
    }
    func_8018C454(arg0);
    if (s1 & 1) {
        func_8018C0C8(arg0);
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    void func_8018CBF8(s32 *a0) {
        if (*(s16 *)((char *)a0 + 0x98) == 0) {
            ((void (*)(void))guess_FreeActor)();
        }
    }


#include "common.h"


/* ---- externs ------------------------------------------------------------ */
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);

extern u8 D_801E4958[];
extern u8 D_801E495C;
extern u8 D_801E2F58;
extern u8 D_801E2F5C;

void func_8018CC28(s32 param_1)
{
    func_8001CD50(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32)&D_801E4958);

    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u -= 0x100;
    *(u32 *)(((Unkstruct_8011DB30 *)param_1)->unk20.val + 4) |= 0x50000000;
    *(s16 *)(((Unkstruct_8011DB30 *)param_1)->unk20.val + 0x10) = 0x400;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.s = 0x8;

    guess_BuildCircle12Points(&D_801E4958, 0x8);

    *(CVECTOR *)&D_801E4958 = *(CVECTOR *)&D_801E2F58;
    *(CVECTOR *)&D_801E495C = *(CVECTOR *)&D_801E2F5C;

    ((Unkstruct_8011DB30 *)param_1)->unk2.u += 1;
}


#include "common.h"

/* ---- externs ------------------------------------------------------------ */
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);

extern u8 D_801E4958[];

void func_8018CCF8(s32 param_1)
{
    u8 *s0 = &(*(u8 *)D_801E4958);

    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u = ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u + 0x20;
    func_8018C2B0(s0, -4);
    func_8018C2B0(s0 + 4, -4);
    guess_BuildCircle12Points(s0, ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u);

    if (CAST_SIGN(s16, param_1, 0x2C) >= 0x380) {
        s32 v0;

        v0 = ((Unkstruct_8011DB30 *)param_1)->unk2.u;
        ((Unkstruct_8011DB30 *)param_1)->unk2.u = v0 + 1;
    }
}


#include "common.h"

extern u8 D_801E4958[];
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_8018C2B0(u8 *a0, s8 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);

void func_8018CD80(s32 param_1)
{
    u8 *p;

    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u -= 0x20;
    if (CAST_SIGN(s16, param_1, 0x2C) <= 0) {
        ((void (*)(void))func_801292C8)();
        return;
    }

    p = D_801E4958;
    func_8018C2B0(p, -4);
    func_8018C2B0(p + 4, -4);
    guess_BuildCircle12Points(p, ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u);
}


#include "common.h"

/* ---- externs ------------------------------------------------------------ */
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);

extern u8 D_801E4918;
extern u8 D_801E491C;
extern u8 D_801E2F60;
extern u8 D_801E2F64;

/* align-1 4-byte block: lowers via emit_block_move (unaligned lwl/lwr + swl/swr)
 * with ZERO memcpy-symbol reference, so the TU's `extern memcpy` cannot turn
 * this into a CALL.  (house idiom, cf. func_8017B238 / func_8017B614) */

void func_8018CE04(s32 param_1)
{
    func_8001CD50(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32)&D_801E4918);

    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u -= 0x100;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.s = 0x10;

    guess_BuildCircle12Points(&D_801E4918, 0x10);

    *(Blk4_8018CE04 *)&D_801E4918 = *(Blk4_8018CE04 *)&D_801E2F60;
    *(Blk4_8018CE04 *)&D_801E491C = *(Blk4_8018CE04 *)&D_801E2F64;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1E.s = 0xC00;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u += 1;
}


extern void func_8018C2B0(u8 *a0, s8 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern u8 D_801E491C;

void func_8018CEE0(void *param_1)
{
    s16 sp18;
    u8 *s0;

    sp18 = CAST_SIGN(s16, (s32)param_1, 0x2C);
    if (sp18 < 0x700) {
        s0 = &D_801E491C;
        ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u = sp18 + 0x30;
        func_8018C2B0(s0, -4);
        guess_BuildCircle12Points(s0 - 4, ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.u);
    } else {
        func_801292C8(param_1);
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_8018C394(s32 *a0);

extern u8 D_801F1988;
extern u8 D_801F2138;

void func_8018CF58(s32 param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801F1988);

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)v0)->head.unk0.u = 0;
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801F2138);

    CAST_SIGN(s16, param_1, 0xA) -= 0x100;
    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 0;
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0xCC))->head.unk2C.u |= 0x10;

    func_8018C394((s32 *)param_1);
}


#include "common.h"

extern void func_8018C3C4(void *arg0);

void func_8018D04C(s32 param_1)
{
    s32 a1;
    u16 v0;
    u16 v1;

    a1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    v1 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
    if (v1 < 0x5000) {
        s32 p20;

        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = v1 + 0x100;

        p20 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
        v1 = ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1C.u = v1;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1A.u = v1;

        v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = v0 + 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u - 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk50.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk52.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk54.u;

        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1C.u;
    } else {
        func_8018C3C4((void *)param_1);
    }
}


#include "common.h"

extern void func_8017C048(void);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
/* §183 SIGNATURE-cast-at-call.  The destination TU DEFINES this function at line 6190
 * as `void func_8018C3EC(void)` — an explicit ZERO-parameter prototype, ABOVE this
 * insertion point — so the unspecified-list escape (`extern void func_8018C3EC();`)
 * does NOT save the one-argument call: gcc-2.7.2 rejects it with "too many arguments
 * to function `func_8018C3EC'".  Adopt the TU's prototype and cast at the call site
 * through a function pointer (the same idiom the TU's own func_8018C3EC body uses on
 * func_8012AD44).  Byte-identical — re-verified MATCH 54/54. */
extern void func_8018C3EC(void);
extern void func_80016450(s32 a0, s32 a1);

void func_8018D144(s32 param_1)
{
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
    {
        u8 v0 = CAST_WIDTH(u8, param_1, 0xFC) + 0x10;
        CAST_WIDTH(u8, param_1, 0xFC) = v0;
        if (v0 >= 0xF1) {
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            func_8017C048();
        }
        break;
    }
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((void (*)(s32))func_8018C3EC)(param_1);
        }
        break;
    }

    func_80016450(CAST_WIDTH(u8, param_1, 0xFC), 1);
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80016450(s32 a0, s32 a1);

void func_8018D21C(void *a0) {
    u8 v;

    v = CAST_WIDTH(u8, (s32)a0, 0xFC) - 3;
    CAST_WIDTH(u8, (s32)a0, 0xFC) = v;
    if (v >= 9) {
        func_80016450(v, 1);
    } else {
        guess_FreeActor((void *)a0);
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C1E4(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s16 D_801BDCD0;

void func_8018D270(void *a0) {
    s32 v0;
    s32 v;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801BDCD0);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = (s32)a0 + 0xDC;
        v = (s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p;
        if (v != 0) {
            ((void (*)(s32, s32))func_8001C1E4)(((Unkstruct_801202A0 *)a0)->unk20.p, v);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
        }
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        func_8012AD50(a0);
    }
}


void func_8018D318(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_801202A0 *)a0)->unkFC.s - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
            return;
        }
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= 0x7FFFFFFF;
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            s32 cc = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            if (cc != 0) {
                *(s32 *)cc = 0;
            }
            guess_FreeActor((void *)a0);
        } else {
            if ((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p == 0) {
                ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk4.i.hi.u;
                ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u;
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.u;
            }
            {
                s32 r = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s;
                *(u16 *)r -= 2;
                if ((s16)(*(u16 *)r) < -0x20) {
                    *(u16 *)r = 0;
                }
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += 0x40;
            }
        }
    }
}


extern s32 D_801270C8[0];
extern s32 func_8012C750(struct S8012C658 *a0);

void func_8018D43C(void) {
    struct {
        u16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u32 f10;
    } buf;

    D_801270C8[0] = 0;
    buf.f06 = 0x52;
    buf.f04 = 0;
    buf.f02 = 0;
    buf.f00 = 0;
    buf.f0A = 0;
    buf.f08 = 0;
    buf.f0E = 0;
    buf.f10 = 0;
    func_8012C750((s32)&buf);
}


extern s32 D_801270C8[0];
extern s32 func_8012C750(struct S8012C658 *a0);

void func_8018D488(void) {
    struct {
        u16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u32 f10;
    } buf;

    D_801270C8[0] = 0;
    buf.f06 = 0x52;
    buf.f04 = 0;
    buf.f02 = 0;
    buf.f00 = 0;
    buf.f08 = 1;
    buf.f0A = 0;
    buf.f0E = 0;
    buf.f10 = 0;
    func_8012C750((s32)&buf);
}


extern void (*D_80196C64[])(void);
extern s16 D_80196C44[];
extern u16 guess_g_FrameCounter[]; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 D_801270C8[0];
extern void MoveImage(void *a0, s32 a1, s32 a2);


void func_8018D4D8(void *param_1)
{
    D_80196C64[*(u16 *)((char *)param_1 + 2)]();
    if (D_801270C8[0] < 0x17) {
        imgrect img;
        u16 *src = (u16 *)((char *)D_80196C44 + (guess_g_FrameCounter[0] & 7) * 4);
        img.unk0 = src[0];
        img.unk2 = src[1];
        img.unk4 = 6;
        img.unk6.u = 0x28;
        MoveImage(&img, 0x298, 0x1C0);
    }
}


extern void func_8018F414(void);
extern void func_8018F444(void);
extern void func_8018F474(void);
extern void func_8018F4A4(void);
extern void func_8018F4D4(void);
extern void func_8018F504(void);
extern void func_8018F534(void);
extern void func_8018F564(void);
extern void func_8018F594(void);
extern void func_8018EA04(s32 a0);

void func_8018D574(void *a0)
{
    s32 pad[10];
    u32 v1;

    func_8018F414();
    func_8018F444();
    func_8018F474();
    func_8018F4A4();
    func_8018F4D4();
    func_8018F504();
    func_8018F534();
    func_8018F564();
    func_8018F594();
    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = (9);
    } else {
        func_8018EA04(0);
        v1 = 0x30;
        ((Unkstruct_801202A0 *)a0)->unk1C.u = v1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = (CAST_SIGN(u16, (s32)a0, 0x2) + 1);
    }
}


#include "common.h"

extern s32 func_8012C750(struct S8012C658 *a0);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);


void func_8018D608(s32 a0)
{
    s32 s0;
    s32 *counter;
    struct S8012C658 local_struct;
    s32 v0;
    u16 *val;

    s0 = a0;
    counter = (s32 *)(s0 + 0x1C);

    (*counter)--;

    if (*counter != 0) {
        return;
    }

    local_struct.unk6.s = 0x58;
    local_struct.unk0.s = -0x50;
    local_struct.unk2.s = -0x802;
    local_struct.unk4.s = -0xF80;
    local_struct.unkA.s = 0;
    local_struct.unk8.s = 0;
    local_struct.unkC.s = 0;

    v0 = func_8012C750((s32)&local_struct);

    local_struct.unk6.s = 0x59;
    local_struct.unk0.s = -0x70;
    local_struct.unk4.s = 0;
    local_struct.unk2.s = 0;
    local_struct.unkE.s = 0;
    local_struct.unk10 = 0;

    func_8012C51C(&local_struct, v0);

    val = (u16 *)(s0 + 0x2);
    (*val)++;
}


#include "common.h"

extern s32 D_801270C8[0];
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 func_8012C750(struct S8012C658 *a0);

void func_8018D6B0(s32 a0) {
    s32 v1;
    struct {
        u16 f0;
        s16 f1;
        u16 f2;
        s16 f3;
        s16 f4;
        s16 f5;
        s16 f6;
        s16 f7;
        s32 f8;
    } local_var;

    v1 = D_801270C8[0];
    if (v1 != 8) {
        return;
    }

    local_var.f0 = guess_g_PlayerPosX;
    local_var.f2 = guess_g_PlayerPosZ;
    local_var.f3 = 0x5A;
    local_var.f1 = -0x940;
    local_var.f6 = 0xC0;
    local_var.f5 = 0;
    local_var.f4 = 0;
    local_var.f7 = 0;
    local_var.f8 = 0;

    func_8012C750((s32)&local_var);

    ((u16 *)a0)[1]++;
}


#include "common.h"

extern s32 D_801270C8[0];
extern s32 func_8012C750(struct S8012C658 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8018D73C(void *a0)
{
    struct {
        u16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u32 f10;
    } buf;

    if (D_801270C8[0] == 0x12) {
        buf.f06 = 0x5E;
        buf.f04 = 0;
        buf.f02 = 0;
        buf.f00 = 0;
        buf.f0A = 0;
        buf.f0C = 0;
        buf.f08 = 0xF5C0;
        buf.f0E = 0;
        buf.f10 = 0;

        func_8012C750((s32)&buf);

        buf.f08 = 0xF7C0;
        func_8012C750((s32)&buf);

        guess_RequestSound(0x8, 0x2);
        guess_RequestSound(0x50C, 0);

        *(u16*)((u8*)a0 + 0x2) += 1;
    }
}


/* guess_NextStep_12: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_12 */
void guess_NextStep_12(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    }


extern s32 D_801270C8[0];
extern s32 func_8012C750(struct S8012C658 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013C9C4(void *a0);
extern void func_8018EA04(s32 a0);
extern u8 D_80196BEC[];

void func_8018D7F0(void *a0)
{
    struct {
        u16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u32 f10;
    } buf;

    if (D_801270C8[0] != 0x14) {
        s32 v = ((Unkstruct_801202A0 *)a0)->unk1C.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.u = v - 1;
        if ((v & 7) == 0) {
            func_8013C9C4(&D_80196BEC);
        }
    } else {
        buf.f06 = 0x5C;
        buf.f00 = 0;
        buf.f02 = 0;
        buf.f04 = 0;
        buf.f0A = 0;
        buf.f08 = 0;
        buf.f0C = 0;
        buf.f0E = 0;
        buf.f10 = 0;

        func_8012C750((s32)&buf);

        func_8018EA04(1);

        guess_RequestSound(0x4FA, 0);

        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}


extern s32 D_801270C8[0];
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8018EA04(s32 a0);

void func_8018D8A8(void *a0)
{
    if (D_801270C8[0] == 0x15) {
        func_8018EA04(2);
        guess_RequestSound(5, 0);
        ((Unkstruct_801202A0 *)a0)->unk1C.u = 0xE;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}


/* guess_NextStep_13: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_13 */
void guess_NextStep_13(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    }


extern void func_8018F414(void);
extern s32 D_801270C8[0];

void func_8018D918(void *a0) {
    if (D_801270C8[0] >= 0x16) {
        func_8018F414();
        *(u16 *)((s32)a0 + 0x2) += 1;
    }
}


#include "common.h"

extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

void func_8018D964(void *a0)
{
    guess_SpawnActorNoArg(0x68, (s32)a0);
    CAST_SIGN(u16, (s32)a0, 0x2) += 1;
}


extern s32 D_801270C8[0];
extern s32 func_8012C750(struct S8012C658 *a0);

void func_8018D9A4(void *a0)
{
    struct {
        u16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u32 f10;
    } buf;
    s16 i;

    if (D_801270C8[0] == 0x18) {
        i = 0;
        buf.f06 = 0x5D;
        buf.f04 = 0;
        buf.f02 = 0;
        buf.f00 = 0;
        buf.f0A = 0;
        buf.f0C = 0;
        buf.f0E = 0;
        buf.f10 = 0;

        do {
            buf.f08 = i;
            func_8012C750((s32)&buf);
            i++;
        } while (i < 4);

        *(u16 *)((s32)a0 + 2) += 1;
    }
}


extern void func_80180A7C(void);
extern s32 D_801270C8[0];

void func_8018DA40(void *a0) {
    if (D_801270C8[0] == 0x1B) {
        func_80180A7C();
        *(u16 *)((s32)a0 + 2) += 1;
    }
}


extern void func_8018F704(void);
extern s32 D_801270C8[0];

void func_8018DA8C(void *a0) {
    if (D_801270C8[0] == 0x21) {
        func_8018F704();
        *(u16 *)((s32)a0 + 2) += 1;
    }
}


void func_8018DAD8(void) {
}


extern void (*D_80196C9C[])(void);

void func_8018DAE0(void *a0) {
    D_80196C9C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_80196C14;

void func_8018DB1C(s32 arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk58.s = &D_80196C14;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x18;
    ((Unkstruct_801202A0 *)arg0)->unk2.s += 1;
}


#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_AllocModelObject(void);
extern void func_8001C97C(s32 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C1E4(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);

extern s32 D_80196BBC;
extern u8 D_801D852C[];
extern u8 D_801D8B8C[];
extern M2C_UNK D_80190C0C;
extern s32 D_800636C8;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80126B6A;
extern u16 D_80126B72;

void func_8018DB40(void *a0) {
    void *s1;
    void *s2;
    void *s0;
    s32 v0;
    u16 tmp0;

    s1 = a0;
    v0 = *(s32 *)((u8 *)s1 + 0x1C);
    s2 = *(void **)((u8 *)s1 + 0x20);

    if (v0 != 0) {
        *(s32 *)((u8 *)s1 + 0x1C) = v0 - 1;
        return;
    }

    if (s2 == 0) {
        s32 *p = &D_80196BBC;
        *p = (s32)D_801D852C;
        if (guess_InitActorModel((s32)s1, (s32)(p - 1)) == 0) {
            return;
        }
    }

    s2 = (void *)((s32 (*)(void))guess_AllocModelObject)();
    if (s2 == 0) {
        return;
    }

    s0 = D_801D8B8C;
    func_8001C97C((s32 *)s0);
    guess_InitModelObject((s32)s2, (s32)s0);

    CAST_ALIAS(s16, (u8 *)s2, 0x12) = -0x200;
    ((void (*)(s32, s32))func_8001C1E4)((s32)s2, *(s32 *)((u8 *)s1 + 0x20));

    ((Unkstruct_8001C9D0 *)s2)->head.unk20.s = (s32)&D_800636C8;
    CAST_ALIAS(s16, (u8 *)s2, 0xA) = -0x38;
    *(void **)((u8 *)s1 + 0xD0) = s2;
    guess_StartActorSequence((s32)s1, (void *)&D_80190C0C);

    if (*(s16 *)((u8 *)s1 + 0x70) != 0) {
        u16 t2;
        u16 t70;
        *(s16 *)((u8 *)s1 + 0x6) = -0x80;
        *(s16 *)((u8 *)s1 + 0xA) = -0xA40;
        tmp0 = *(u16 *)((u8 *)s1 + 0x2);
        t2 = tmp0;
        t70 = *(u16 *)((u8 *)s1 + 0x70);
        t2 = t2 + 2;
        *(u16 *)((u8 *)s1 + 0xE) = t70;
        *(u16 *)((u8 *)s1 + 0x2) = t2;
    } else {
        s32 g;
        *(s16 *)((u8 *)s1 + 0x6) = guess_g_PlayerPosX;
        *(s16 *)((u8 *)s1 + 0xA) = guess_g_PlayerPosY - 0x200;
        *(s16 *)((u8 *)s1 + 0xE) = (guess_g_PlayerPosZ);
        g = D_80126B6A;
        *(s16 *)((u8 *)s1 + 0x16) = 4;
        *(s16 *)((u8 *)s1 + 0x12) = (s16)g >> 1;
        *(s16 *)((u8 *)s1 + 0x1A) = (s16)D_80126B72 >> 1;
        *(s32 *)((u8 *)s1 + 0xCC) = ((s32 (*)(s32, s32))func_80143994)((s32)s1, 0x3000);
    }

    *(u16 *)((u8 *)s1 + 0x2) = *(u16 *)((u8 *)s1 + 0x2) + 1;
}


#include "common.h"

extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
extern u16 D_80126B96;
extern s16 D_80126B98;
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8001C97C(s32 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_801D9044;

void func_8018DCD8(s32 a0)
{
    s32 s3;
    s16 i;

    s3 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    if (func_8012D714(a0, 2) != 0) {
        D_80126B96 = 0x4001;
        D_80126B98 = 5;
    }
    guess_ApplyAccelAndVelocity(a0);
    if (CAST_SIGN(s16, a0, 0xA) >= -0x802) {
        CAST_ALIAS(s16, a0, 0xA) = -0x802;
        *CAST_SIGN(s16 *, a0, 0xD0) = 0;
        for (i = 0; i < 8; i++) {
            guess_SpawnActor(99, i, a0);
            guess_SpawnActor(100, i, a0);
        }
        func_8001C97C((s32 *)&D_801D9044);
        CAST_WIDTH(s32, s3, 0x24) = &D_801D9044;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        guess_RequestSound(0x4FF, 0);
        CAST_SIGN(u16, a0, 2) += 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk14.val += 0x1C000;
    }
}


extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018DDFC(void *a0) {
    s32 var;
    void *p;

    var = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    var = var - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = var;
    if (var == -1) {
        p = CAST_SIGN(void *, (s32)a0, 0xD0);
        if (p != NULL) {
            *(s16 *)((s32)p + 0) = 0;
        }
        func_801439C0((u8 *)((Unkstruct_801202A0 *)a0)->unkCC.val);
        guess_FreeActor((void *)a0);
    }
}


extern s32 D_801270C8[0];
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018DE5C(void *a0) {
    void *p;

    if (D_801270C8[0] > 0x15) {
        p = CAST_SIGN(void *, (s32)a0, 0xD0);
        if (p != NULL) {
            ((Unkstruct_8001C9D0 *)p)->head.unk0.u = 0;
        }
        func_801439C0((u8 *)((Unkstruct_801202A0 *)a0)->unkCC.val);
        guess_FreeActor((void *)a0);
    }
}


void func_8018DEB8(s16 param_1) {
    struct {
        s16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u32 f10;
    } buf;

    buf.f0A = 0;
    buf.f0C = 0;
    buf.f04 = 0;
    buf.f02 = 0;
    buf.f00 = 0;
    buf.f0E = 0;
    buf.f10 = 0;

    switch (param_1) {
    case 0:
        func_8018EA04(3);
        break;
    case 1:
        func_8018EA04(4);
        buf.f04 = 0xB80;
        break;
    case 2:
        func_8018EA04(5);
        buf.f00 = -0xC00;
        buf.f04 = 0xC00;
        break;
    }

    buf.f06 = 0x5C;
    buf.f08 = param_1 + 1;
    func_8012C750((s32)&buf);
}



extern void (*D_80196CB0[])(void);

void func_8018DF88(void *a0) {
    D_80196CB0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void func_8018F5C4(void);
extern void func_8018F5EC(void);
extern void func_8018F614(void);
extern void func_8018F6DC(void);
extern void func_8013C9C4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8018E7E4(s32 arg0, void * arg1, void * arg2, void * arg3, int count);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);

extern u8 D_80196C00[];
extern s32 D_801E7ECC[];
extern s32 D_801EA378[];
extern s32 D_801EC6FC[];
extern s32 D_801EEA80[];
extern u8 D_801E7F24[];
extern u8 D_801EEAAC[];

void func_8018DFC4(void *a0) {
    /* Block scope on purpose (this TU's own house style, used a few functions
       up): the file-scope declarations of these two arrays sit BELOW this stub
       and carry an anonymous struct typedef that cannot be forward-referenced
       or re-spelled here.  At block scope gcc-2.7.2 downgrades the clash to a
       warning; at file scope it is a hard "conflicting types" error. */
    extern u32 D_801E4998[][2]; /* T20.c15: {TMD address, 0} lists, stride 8 (was Pair8) */
    extern u32 D_801E499C[][2];
    struct { s16 f00, f02, f04, f06, f08, f0A, f0C, f0E; s32 f10; u8 pad14[0x14]; } sp18;
    struct { s16 f00, f02, f04, f06, f08, f0A, f0C, f0E; s32 f10; u8 pad14[0x14]; } sp40;
    void *s0;
    s32 *tbl;
    s16 count;
    void *vecs;
    s16 i;
    s32 val;
    s32 obj;

    s0 = a0;

    switch (((Unkstruct_801202A0 *)s0)->unk70.s) {
    case 0:
        func_8018F5C4();
        tbl = D_801E7ECC;
        break;
    case 1:
        func_8018F5EC();
        tbl = D_801EA378;
        break;
    case 2:
        func_8018F614();
        tbl = D_801EC6FC;
        break;
    case 3:
        func_8018F6DC();
        tbl = D_801EEA80;
        break;
    }

    if (((Unkstruct_801202A0 *)s0)->unk70.s == 0) {
        count = 0x15;
        vecs = D_801E7F24;
        sp40.f00 = -0x80;
        sp40.f02 = -0xDE0;
        sp40.f04 = -0xC50;
    } else {
        count = 0xA;
        vecs = D_801EEAAC;
        sp40.f00 = -0x64;
        sp40.f02 = -0x884;
        sp40.f04 = -0x8B0;
    }

    if (((Unkstruct_801202A0 *)s0)->unk70.s < 4) {
        func_8013C9C4(D_80196C00);
        guess_RequestSound(0x500, 0);
        for (i = 0; i < count; i++) {
            val = tbl[i];
            D_801E499C[i][0] = 0;
            D_801E4998[i][0] = val;
        }
        sp18.f0C = 0;
        sp18.f0A = 0;
        if (((Unkstruct_801202A0 *)s0)->unk70.s == 3) {
            sp18.f0C = -0x400;
        } else {
            sp18.f0C = 0;
        }
        sp18.f10 = 0;
        sp18.f06 = 0x5C;
        sp18.f08 = CAST_SIGN(u16, (u8 *)s0, 0x70) + 4;
        func_8018E7E4((s32)s0, &sp18, vecs, &sp40, count);
        guess_FreeActor(s0);
    } else {
        obj = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)s0)->unk20.p = obj;
        if (obj == 0) {
            guess_FreeActor(s0);
        } else {
            guess_InitModelObject(obj, (s32)&D_801E4998[((Unkstruct_801202A0 *)s0)->unkFC.s]);
            func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x7FFF, 0x7FFF);
            ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        }
    }
}


void func_8018E22C(void) {
}

extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018E234(void *a0) {
    s32 var;
    void *p;

    var = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    p = CAST_SIGN(void *, (s32)a0, 0x20);
    var = var - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = var;
    if (var != 0) {
        if (var < 0x10) {
            CAST_WIDTH(s32, (s32)p, 4) ^= 0x80000000;
        }
    } else {
        guess_FreeActor((void *)a0);
    }
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018E288(void *a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s;

    if (v1 < 0x24) {
        v1 = v1 + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;
        if (v1 == 1) {
            return;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 4) {
            if (CAST_SIGN(s16, (s32)a0, 0xA) < -0x800) {
                void *p;

                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x1C000;
                guess_ApplyAccelAndVelocity((s32)a0);

                p = CAST_SIGN(void *, (s32)a0, 0x20);
                CAST_SIGN(s16, (s32)p, 0x10) -= (CAST_WIDTH(s32, (s32)a0, 0x18) << 4) >> 16;

                p = CAST_SIGN(void *, (s32)a0, 0x20);
                CAST_WIDTH(s16, (s32)p, 0x14) -= (CAST_WIDTH(s32, (s32)a0, 0x10) << 4) >> 16;
            }
        } else {
            if (CAST_SIGN(s16, (s32)a0, 0x6) < -0x5FF || CAST_SIGN(s16, (s32)a0, 0xA) < -0x7FF) {
                if (CAST_SIGN(s16, (s32)a0, 0xA) >= -0x3FF) {
                    guess_FreeActor((void *)a0);
                } else {
                    void *p;
                    s32 t;

                    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x1C000;
                    guess_ApplyAccelAndVelocity((s32)a0);

                    p = CAST_SIGN(void *, (s32)a0, 0x20);
                    CAST_SIGN(s16, (s32)p, 0x10) -= (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 4) >> 16;

                    if (((Unkstruct_801202A0 *)a0)->unk70.s != 7) {
                        t = CAST_WIDTH(s32, (s32)a0, 0x10);
                    } else {
                        t = CAST_WIDTH(s32, (s32)a0, 0x18);
                    }
                    p = CAST_SIGN(void *, (s32)a0, 0x20);
                    CAST_SIGN(s16, (s32)p, 0x12) += (t << 4) >> 16;
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) - 1;
    }
}



extern void (*D_80196CC0[])(void);

void func_8018E400(void *a0) {
    D_80196CC0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


/* guess_NextStep_14: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_14 */
void guess_NextStep_14(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    }


extern s32 D_801270C8[0];
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8013C9C4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void func_8018EA04(s32 a0);
extern void func_8018F63C(void);
extern void func_8018F664(void);
extern void func_8018F68C(void);
extern void func_8018F6B4(void);
extern void func_8018E7E4(s32 arg0, void * arg1, void * arg2, void * arg3, int count);
extern u32 D_801F01D4[];
extern u8 D_801F0220[];
extern u8 D_80196C00[];

extern u32 D_801E499C[][2]; /* T20.c15: {TMD address, 0} lists, stride 8 (was E8_8018E450) */
extern u32 D_801E4998[][2];

void func_8018E450(void *a0)
{
    struct { s16 f00, f02, f04, f06, f08, f0A, f0C, f0E; s32 f10; } buf;
    s16 arr[3];
    s16 i;
    s32 lim;
    s32 bound;
    u32 *p;
    s32 ret;
    u16 w0;

    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        if (D_801270C8[0] != 0x19) {
            return;
        }
        func_8018F63C();
        func_8018EA04(6);
        break;
    case 1:
        if (D_801270C8[0] != 0x1A) {
            return;
        }
        func_8018F664();
        func_8018EA04(7);
        CAST_ALIAS(s16, (s32)a0, 6) = -0x600;
        w0 = 0x700;
        goto store;
    case 2:
        if (D_801270C8[0] != 0x1C) {
            return;
        }
        func_8018F68C();
        func_8018EA04(8);
        w0 = 0x400;
        goto store;
    case 3:
        if (D_801270C8[0] != 0x1D) {
            return;
        }
        func_8018F6B4();
        func_8018EA04(9);
        CAST_ALIAS(s16, (s32)a0, 6) = -0x180;
        w0 = 0x400;
    store:
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = w0;
        break;
    }
    if (((Unkstruct_801202A0 *)a0)->unk70.s < 4) {
        func_8013C9C4(&D_80196C00);
        guess_RequestSound(0x502, 0);
        lim = 0x12;
        p = D_801F01D4;
        i = 0;
        bound = 0x12;
        arr[0] = -0x204;
        arr[1] = -0x804;
        arr[2] = 0x73E;
        do {
            u32 v = p[i];
            D_801E499C[i][0] = 0;
            D_801E4998[i][0] = v;
            i++;
        } while (i < bound);
        buf.f0C = 0;
        buf.f0A = 0;
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
            buf.f0C = 0x400;
        } else {
            buf.f0C = 0;
        }
        buf.f10 = 0;
        buf.f06 = 0x5D;
        buf.f08 = CAST_SIGN(u16, (s32)a0, 0x70) + 4;
        func_8018E7E4((s32)a0, &buf, &D_801F0220, arr, lim);
    } else {
        ret = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
        if (ret != 0) {
            goto nonzero;
        }
    }
    guess_FreeActor(a0);
    return;
nonzero:
    guess_InitModelObject(ret, (s32)&D_801E4998[((Unkstruct_801202A0 *)a0)->unkFC.s]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}


void func_8018E6D4(void) {
}

extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018E6DC(void *a0) {
    s32 var;
    void *p;

    var = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    p = CAST_SIGN(void *, (s32)a0, 0x20);
    var = var - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = var;
    if (var != 0) {
        if (var < 0x10) {
            CAST_WIDTH(s32, (s32)p, 4) ^= 0x80000000;
        }
    } else {
        guess_FreeActor((void *)a0);
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);

void func_8018E730(void *a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s;

    if (v1 < 0x28) {
        v1 = v1 + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;
        if (v1 == 1) {
            return;
        }
        if (CAST_SIGN(s16, (s32)a0, 0xA) < -0x800) {
            void *p;

            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x38000;
            guess_ApplyAccelAndVelocity((s32)a0);

            p = CAST_SIGN(void *, (s32)a0, 0x20);
            CAST_SIGN(s16, (s32)p, 0x10) -= (CAST_WIDTH(s32, (s32)a0, 0x18) << 4) >> 16;

            p = CAST_SIGN(void *, (s32)a0, 0x20);
            CAST_WIDTH(s16, (s32)p, 0x14) -= (CAST_WIDTH(s32, (s32)a0, 0x10) << 4) >> 16;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) - 1;
    }
}




extern Blk20 D_800AE620;
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 VectorNormalSS(void *a0, void *a1);
extern s32 func_8012C750(struct S8012C658 *a0);
extern void RotMatrixY(s32 a0, void *a1);

void func_8018E7E4(arg0, arg1, arg2, arg3, count)
    s32 arg0;
    void *arg1;
    void *arg2;
    void *arg3;
    s16 count;
{
    Blk20 mat;
    u16 vec[3];
    s16 out[3];
    s16 i;
    s32 prim;
    s32 val;

    mat = D_800AE620;
    RotMatrixY(*(s16 *)((s32)arg1 + 0xC), &mat);
    for (i = 0; i < count; i++) {
        vec[0] = *(u16 *)((s32)arg2 + i * 12);
        vec[1] = *(u16 *)((s32)arg2 + i * 12 + 2);
        vec[2] = *(u16 *)((s32)arg2 + i * 12 + 4);
        ApplyMatrixSV(&mat, vec, out);
        *(u16 *)((s32)arg1 + 0) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + out[0];
        *(u16 *)((s32)arg1 + 2) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u + out[1];
        *(u16 *)((s32)arg1 + 4) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + out[2];
        *(u16 *)((s32)arg1 + 0xE) = i;
        prim = func_8012C750((s32)arg1);
        if (prim != 0) {
            out[0] = vec[0] - *(u16 *)((s32)arg3 + 0);
            out[1] = vec[1] - *(u16 *)((s32)arg3 + 2);
            out[2] = vec[2] - *(u16 *)((s32)arg3 + 4);
            VectorNormalSS(out, out);
            ApplyMatrixSV(&mat, out, out);
            val = (out[0] << 9) + (out[0] << 8);
            CAST_WIDTH(s32, prim, 0x10) = val;
            val = (out[1] << 9) + (out[1] << 8);
            ((Unkstruct_801202A0 *)prim)->blkDC.f.unkDC.val = val;
            ((Unkstruct_801202A0 *)prim)->unk14.val = val;
            val = (out[2] << 9) + (out[2] << 8);
            CAST_WIDTH(s32, prim, 0x18) = val;
        }
    }
}
