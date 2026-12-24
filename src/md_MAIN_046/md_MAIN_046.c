#include "common.h"

void func_800CCB20(void) {
}

#include "common.h"

extern void func_80149020(Unkstruct_80126B58 *a0);
extern void (*D_800CE040[])(Unkstruct_80126B58 *);

void func_800CCB28(Unkstruct_80126B58 *param_1) {
    Unkstruct_80126B58 *s0;
    s32 idx;

    func_80149020(param_1);
    s0 = param_1;
    idx = s0->unk2.u - 2;
    D_800CE040[idx](s0);
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void func_8014B5C4(s32 *a0, s32 a1, s32 a2);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);

void func_800CCB78(Unkstruct_80126B58 *a0) {
    guess_PlaySoundUnlessSkipped(0x8E3);
    func_8014B5C4((s32 *)a0, 5, 0);
    guess_SpawnObject(0x13, (s32)a0, 0, 0, 0, 0, 0, 0);
    guess_SpawnObject(0x14, (s32)a0, 0, 0, 0, 0, 0, 0);
    guess_SpawnObject(0x14, (s32)a0, 0, 0, 0, 1, 0, 0);
    guess_SpawnObject(0x14, (s32)a0, 0, 0, 0, 2, 0, 0);
    guess_SpawnObject(0x14, (s32)a0, 0, 0, 0, 3, 0, 0);
    a0->unk1C8.u = 0xFF;
    func_801599A4(a0);
    func_80159B3C(a0);
}


extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_800CCD50(Unkstruct_80126B58 *a0);
void func_800CCC8C(s32 *a0) {
    guess_SetState(a0, 33);
    ((void (*)(void *))func_800CCD50)(a0);
}


extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_800CCCF4(Unkstruct_80126B58 *a0);
void func_800CCCC0(Unkstruct_80126B58 *a0) {
    guess_SetState(a0, 33);
    func_800CCCF4(a0);
}




void func_800CCCF4(Unkstruct_80126B58 *a0) {

    extern void (*D_800CE044[])(void);
    D_800CE044[a0->unk2.u]();
}


extern void func_800CCD50(Unkstruct_80126B58 *a0);
void func_800CCD30(void *a0) {
    func_800CCD50(a0);
}


void func_800CCD50(Unkstruct_80126B58 *a0) {
    extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_ClearMoveVector(void *a0);
    extern void func_800CCDB0(Unkstruct_80126B58 *a0);
    extern M2C_UNK D_800CE010;
    Unkstruct_80126B58 *s0;
    Unkstruct_8001C9D0 *v0;
    u16 v1;

    s0 = (s32)a0;
    guess_SetAnimScript((s32 *)s0, (s32)&D_800CE010);
    v0 = s0->unk20.m;
    v1 = v0->head.unk10.w.unk12.u;
    s0->unk246.u = 0x200;
    s0->unk244.u = v1;
    guess_ClearMoveVector(s0);
    func_800CCDB0((s32 *)s0);
    s0->unk240.i.lo = 0;
    guess_PlaySoundUnlessSkipped(0x8E4);
}


void func_800CCDB0(Unkstruct_80126B58 *a0) {
    a0->unk23C = 0;
    a0->unk238.val = 0;
    a0->unk234.val = 0;
    a0->unk2.s = 1;
}


void func_800CCDC8(s32 *param_1)
{
    s32 v1;
    s32 v0;

    if (func_800CD240() != 0) return;
    func_800CD288(param_1);
    if (func_800CD494(param_1) != 0) return;
    v0 = func_800CD5CC(param_1);
    if (v0 != 0)
        func_800CD6A4(param_1, v0);
    v1 = func_801612B8(param_1, 0);
    if ((v1 & 0x4000) != 0) {
        func_800CCFA8(param_1);
        return;
    }
    if (v1 == 0 || v1 == 0x8000) {
        guess_SetVertSpeed(param_1, 0);
        guess_NextStep(param_1);
        return;
    }
    if (guess_IsConfirmPressed(param_1) != 0) {
        func_800CCEB8(param_1);
        return;
    }
    guess_SaveGroundedPos(param_1);
    CAST_SIGN(s32, (u8 *)param_1, 0x44) |= 0x1000;
}


extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);

void func_800CCEB8(Unkstruct_80126B58 *arg0) {
    guess_SetVertSpeed((s32 *)arg0, 0xFFEA0000);
    arg0->unk2.u = 2;
}


#include "common.h"

extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_800CD494(void *a0);
extern s32 func_800CD5CC(Unkstruct_80126B58 *a0);
extern s32 func_8016151C(void *a0);

void func_800CCEEC(Unkstruct_80126B58 *arg0) {
    s32 v1;
    s32 v0;

    if (func_800CD240() != 0) {
        return;
    }
    func_800CD288(arg0);
    if (((s32 (*)(void *))func_800CD494)(arg0) != 0) {
        return;
    }
    guess_AddVertSpeed((s32)arg0, 0x1A000);
    guess_ApplyVertSpeed((s32)arg0);
    v0 = ((s32 (*)(void *))func_800CD5CC)(arg0);
    if (v0 != 0) {
        func_800CD6A4(arg0, v0);
    }
    v1 = ((s32 (*)(void *))func_8016151C)(arg0);
    if ((v1 & 0x4000) != 0) {
        func_800CCFA8(arg0);
        return;
    }
    if (v1 != 0) {
        arg0->unk2.u = 1;
        return;
    }
    arg0->unk44.s |= 0x1000;
}


extern s16 D_801152B0;
extern s16 D_801152B4;

void func_800CCFA8(Unkstruct_80126B58 *a0) {
    s32 t = D_801152B0 << 6;
    a0->unk238.val = 0x80000;
    CAST_ALIAS(s32, (s32)a0, 0x234) = t;
    a0->unk23C = D_801152B4 << 6;
    a0->unk2.u = 3;
}


extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void func_80147F50(s32 a0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_800CD494(void *a0);
extern s32 func_800CD5CC(Unkstruct_80126B58 *a0);
extern s32 func_8016151C(void *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern s16 D_801152B0;
extern s16 D_801152B4;

void func_800CCFDC(Unkstruct_80126B58 *arg0) {
    s32 ret;

    if (func_800CD240(arg0) != 0) {
        return;
    }
    func_80146DE8((s32 *)arg0, arg0->unk234.val, arg0->unk238.val, arg0->unk23C);
    func_80147F50((s32)arg0);
    guess_ApplyVelocity((s32 *)arg0);
    guess_AddVertSpeed((s32)arg0, 0x1A000);
    guess_ApplyVertSpeed((s32)arg0);
    if (((s32 (*)(void *))func_800CD494)(arg0) != 0) {
        return;
    }
    func_800CD5CC(arg0);
    ret = ((s32 (*)(void *))func_8016151C)(arg0);
    if (ret & 0x4000) {
        CAST_ALIAS(s32, (s32)arg0, 0x234) = D_801152B0 << 6;
        arg0->unk238.val = 0x80000;
        arg0->unk23C = D_801152B4 << 6;
        arg0->unk2.u = 3;
    } else if (ret != 0) {
        guess_SetWaitTimer_2((s32 *)arg0, 8);
        guess_NextStep(arg0);
    } else {
        CAST_SIGN(s32, (s32)arg0, 0x44) |= 0x1000;
    }
}


extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void func_80147F50(s32 a0);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_800CD494(void *a0);
extern s32 func_800CD5CC(Unkstruct_80126B58 *a0);
extern s32 func_801612B8(void *a0, s32 a1);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern s16 D_801152B0;
extern s16 D_801152B4;

void func_800CD0DC(Unkstruct_80126B58 *arg0) {
    s32 ret;

    if (func_800CD240() != 0) {
        return;
    }
    func_80146DE8((s32 *)arg0, arg0->unk234.val, arg0->unk238.val, arg0->unk23C);
    func_80147F50((s32)arg0);
    guess_ApplyVelocity((s32 *)arg0);
    if (((s32 (*)(void *))func_800CD494)(arg0) != 0) {
        return;
    }
    func_800CD5CC(arg0);
    ret = func_801612B8(arg0, 0);
    if (guess_TickWaitTimer_2((s32)arg0) != 0) {
        if (ret & 0x4000) {
            CAST_ALIAS(s32, (s32)arg0, 0x234) = D_801152B0 << 6;
            arg0->unk238.val = 0x80000;
            arg0->unk23C = D_801152B4 << 6;
            arg0->unk2.u = 3;
        } else if (ret == 0 || ret == 0x8000) {
            guess_SetVertSpeed((s32 *)arg0, 0xFFEA0000);
            arg0->unk2.u = 2;
        } else {
            arg0->unk23C = 0;
            arg0->unk238.val = 0;
            arg0->unk234.val = 0;
            arg0->unk2.u = 1;
        }
    } else {
        CAST_SIGN(s32, (s32)arg0, 0x44) |= 0x1000;
    }
}


extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void func_801553A8(s32 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

void func_800CD1F4(s32 *a0) {
    func_801553C0((s32)a0);
    func_801553A8(a0);
    guess_SetTexAnim((s32)a0, 0x11);
    CAST_SIGN(s32, (u8 *)a0, 0x44) &= ~0x1000;
}


extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);

s32 func_800CD240(Unkstruct_80126B58 *arg0) {
    Unkstruct_80126B58 *s0;

    s0 = (s32)arg0;
    __asm__ __volatile__("" : "=r"(s0) : "0"(s0));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus10) wall:dbr-delay-fill
    if (s0->unk1C8.s != 0) {
        return 0;
    }
    func_801599A4((void *)s0);
    func_80159B3C((void *)s0);
    return 1;
}


extern s32 guess_IsDirectionHeld(u8 *a0);
extern void guess_ClearMoveVector(void *arg0);
extern s32 func_80148D44(void *arg0);
extern void guess_AddMoveVectorThenSetVelocity(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_ApplyVelocity(s32*);


void func_800CD288(Unkstruct_80126B58 *arg0) {
    s32 pad00; s32 pad04; s32 pad08; s32 pad0C;
    s32 pad10; s32 pad14; s32 pad18; s32 pad1C;
    RenderHead *s1;
    s32 a0;
    (void)&pad00; (void)&pad04; (void)&pad08; (void)&pad0C;
    (void)&pad10; (void)&pad14; (void)&pad18; (void)&pad1C;
    s1 = (u8 *) arg0->unk20.h;
    if (KR_AS(s32, guess_IsDirectionHeld)() != 0) {
        guess_ClearMoveVector(arg0);
        s1->unk10.w.unk12.s = func_80148D44(arg0);
        guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, -0xC000);

        arg0->unk234.val += arg0->unk10.val;
        arg0->unk238.val += arg0->unk14;
        arg0->unk23C += arg0->unk18.val;

        if (arg0->unk234.val > 0xB0000) {
            arg0->unk234.val = 0xB0000;
        } else if (arg0->unk234.val < -0xB0000) {
            arg0->unk234.val = -0xB0000;
        }

        if (arg0->unk238.val > 0xB0000) {
            arg0->unk238.val = 0xB0000;
        } else if (arg0->unk238.val < -0xB0000) {
            arg0->unk238.val = -0xB0000;
        }

        if (arg0->unk23C > 0xB0000) {
            arg0->unk23C = 0xB0000;
        } else if (arg0->unk23C < -0xB0000) {
            arg0->unk23C = -0xB0000;
        }
    } else {
        a0 = 0;
        if (arg0->unk234.val != 0) {
            a0 = 1;
            if (arg0->unk234.val >= 0) {
                arg0->unk234.val -= 0x8000;
                if (arg0->unk234.val < 0) {
                    arg0->unk234.val = 0;
                }
            } else {
                arg0->unk234.val += 0x8000;
                if (arg0->unk234.val >= 0) {
                    arg0->unk234.val = 0;
                }
            }
        }
        if (arg0->unk238.val != 0) {
            a0 = 1;
            if (arg0->unk238.val >= 0) {
                arg0->unk238.val -= 0x8000;
                if (arg0->unk238.val < 0) {
                    arg0->unk238.val = 0;
                }
            } else {
                arg0->unk238.val += 0x8000;
                if (arg0->unk238.val >= 0) {
                    arg0->unk238.val = 0;
                }
            }
        }
        if (arg0->unk23C != 0) {
            a0 = 1;
            if (arg0->unk23C >= 0) {
                arg0->unk23C -= 0x8000;
                if (arg0->unk23C < 0) {
                    arg0->unk23C = 0;
                }
            } else {
                arg0->unk23C += 0x8000;
                if (arg0->unk23C >= 0) {
                    arg0->unk23C = 0;
                }
            }
        }
        if (a0 == 0) {
            return;
        }
    }

    arg0->unk10.val = arg0->unk234.val;
    arg0->unk14 = arg0->unk238.val;
    arg0->unk18.val = arg0->unk23C;
    ((void (*)(void *))guess_ApplyVelocity)(arg0);
}


extern void func_800CDA14(Unkstruct_80126B58 *a0);

/* $v0 at exit: addu $v0, $zero, $zero at md_MAIN_046:0x800CD59C or addiu $v0, $zero, 0x1 at md_MAIN_046:0x800CD5B0; asm body, no C return */
s32 func_800CD494(void *a0) {
    s32 rv;
    Unkstruct_80126B58 *s0;
    RenderHead *s1;
    u16 v0;
    u16 v1;

    s0 = (s32)a0;
    s1 = s0->unk20.h;
    CAST_SIGN(s32, (u8 *)s0, 0x44) |= 2;
    v0 = guess_GetPadPressed((s32 *)a0);
    if (v0 & 0x90) {
        CAST_WIDTH(u16, (u8 *)s0, 0x240) = 0;
        guess_PlaySoundUnlessSkipped(0x8E4);
    }
    v0 = guess_GetPadHeld((s32 *)s0);
    if (v0 & 0x90) {
        func_800CDA14(s0);
        v0 = s0->unk246.u;
        v0 = v0 + 8;
        s0->unk246.u = v0;
        if ((s16)v0 >= 0x201) {
            s0->unk246.u = 0x200;
        }
        v0 = CAST_WIDTH(u16, (u8 *)s0, 0x240);
        v1 = s0->unk246.u;
        v0 = v0 + v1;
        CAST_WIDTH(u16, (u8 *)s0, 0x240) = v0;
        if ((s16)v0 >= 0x1000) {
            CAST_WIDTH(u16, (u8 *)s0, 0x240) = 0;
            guess_PlaySoundUnlessSkipped(0x8E4);
        }
    } else {
        v0 = s0->unk246.u;
        v0 = v0 - 0x20;
        s0->unk246.u = v0;
        if ((s16)v0 <= 0) {
            s0->unk246.u = 0;
        }
    }
    v0 = s0->unk244.u;
    v1 = s0->unk246.u;
    v0 = v0 + v1;
    v0 = v0 & 0xFFF;
    s0->unk244.u = v0;
    s1->unk10.w.unk12.u = v0;
    if (CAST_SIGN(s16, (u8 *)s0, 0x246) == 0) {
        func_801599A4((void *)s0);
        func_80159B3C((void *)s0);
        rv = 1;
    } else {
        rv = 0;
    }
    __asm__ __volatile__("" : : "r"(rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-void-return
}


extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_8014C308(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, s32 a2, s32 a3);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern s32 func_8014C3A4(void *a0, s32 a1, s32 a2, s32 a3);

/* $v0 at exit: addu $v0, $s2, $zero at md_MAIN_046:0x800CD67C; asm body, no C return */
s32 func_800CD5CC(Unkstruct_80126B58 *arg0) {
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:expand-void-return
    Unkstruct_80126B58 *a0 = (s32)arg0;
    s32 found = 0;
    u8 *p = guess_g_ObjectTable;
    s32 t = 0x25;
    s16 buf[4];
    a0->unk1AB ^= 1;
    if (p < p + 0x6480) {
        do {
            if (func_8014C308(a0, (s32)p, t, 0x10) != 0) {
                if (func_8014C278(a0, (s32)p, 0x40) != 0) {
                    guess_CopyVec3HighHalves((s32)(p + 4), (s32 *)buf);
                    buf[3] = 0;
                    func_8014C3A4((void *)a0, (s32)p, t, (s32)buf);
                    found = (s32)p;
                }
            }
            p += 0x10C;
        } while (p < guess_g_ObjectTable + 0x6480);
    }
    rv = found;
    __asm__ __volatile__("" : : "r"(rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus10) wall:expand-void-return
}


extern void func_8001382C(s32 a0, void *a1, void *a2);
extern s32 func_8014C59C(void *a0, void *a1);
extern s32 D_800CE058[3];

void func_800CD6A4(Unkstruct_80126B58 *arg0, void *arg1) {
    s32 sp10[4];
    s32 ret;

    ret = func_8014C59C(arg0, arg1);
    func_8001382C((ret + 0x800) & 0xFFF, D_800CE058, sp10);
    arg0->unk234.val = sp10[0];
    arg0->unk238.val = sp10[1];
    arg0->unk23C = sp10[2];
}


extern s16 D_800CE8D4;
extern void (*D_800CE080[])(void);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8014ACC0(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80161A30(Unkstruct_80126B58 *a0);
extern void guess_FreeObjectAndSubObject_26(void);

void func_800CD708(Ent_80164930_80164930 *param_1)
{
    Unkstruct_80126B58 *s0;
    RenderHead *iVar1;
    s0 = param_1->unk4C.p;
    D_800CE080[param_1->unk2.u]();

    *(s32 *)(param_1->unk20.val + 4) &= 0x7FFFFFFF;
    *(s32 *)(param_1->unk20.val + 4) |= (*(s32 *)(s0->unk20.val + 4)) & 0x80000000;

    param_1->unk60.s = 0;

    iVar1 = s0->unk20.h;
    D_800CE8D4 = func_80012ABC(D_800CE8D4, iVar1->unk10.w.unk12.s, 0xA);

    func_8014ACC0(s0, 1);
    if (func_80161A30(s0) != 0) {
        return;
    }
    ((void (*)(void *))guess_FreeObjectAndSubObject_26)(param_1);
}


extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, Unkstruct_80180CD4 *a1);
extern void func_800CD96C(Unkstruct_80126B58 *param_1);
extern void guess_NextStep(void *a0);
extern s32 D_800CE8CC;
extern s16 D_800CE8D4;
extern void guess_FreeObjectAndSubObject_26(void);

void func_800CD7D8(Unkstruct_80126B58 *a0) {
    Unkstruct_8001C9D0 *s0;
    Unkstruct_80126B58 *s2;
    s2 = (Unkstruct_80126B58 *)(*(s32 *)((u8 *)a0 + 0x4C));
    s0 = (Unkstruct_8001C9D0 *)func_8014659C();
    a0->unk20.m = s0;
    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)&D_800CE8CC);
        s0->head.unk4.s |= 0x50000000;
        s0->head.unk18.w.unk1C.s = 0;
        s0->head.unk18.w.unk1A.s = 0;
        s0->head.unk18.w.unk18.s = 0;
        func_800CD96C(a0);
        D_800CE8D4 = s2->unk20.m->head.unk10.w.unk12.u;
        guess_NextStep((void *)a0);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_26)(a0);
    }
}


extern s32 rand(void);
extern void func_800CD96C(Unkstruct_80126B58 *param_1);

void func_800CD884(Unkstruct_80126B58 *arg0) {
    RenderHead *s0;
    u16 w;
    u16 t2;

    s0 = arg0->unk20.h;
    if (CAST_SIGN(s16, (s32)arg0, 0x60) != 0) {
        w = s0->unk18.w.unk18.u + 0x100;
        s0->unk18.w.unk18.u = w;
        if ((s16)w > 0x1000) {
            if ((rand() & 1) != 0) {
                s0->unk18.w.unk18.u = 0x1000;
            } else {
                s0->unk18.w.unk18.u = 0x1333;
            }
        }
    } else {
        w = s0->unk18.w.unk18.u - 0x100;
        s0->unk18.w.unk18.u = w;
        if ((s16)w < 0) {
            s0->unk18.w.unk18.u = 0;
        }
    }
    t2 = s0->unk18.w.unk18.u;
    s0->unk18.w.unk1C.u = t2;
    s0->unk18.w.unk1A.u = t2;
    s0->unk10.w.unk12.u += 0x1C7;
    func_800CD96C((s32)arg0);
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_26: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_26 */
void guess_FreeObjectAndSubObject_26(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


void func_800CD96C(Unkstruct_80126B58 *param_1) {
    extern void func_80013F3C(void *a0);
    extern void RotMatrixY(s32 a0, void *a1);
    extern void func_80048D9C(void *a0, void *a1);
    extern void func_80020F34(s32 a0, s32 a1);

    Unkstruct_80126B58 *work;
    Unkstruct_8001C9D0 *hdr;
    RenderHead *model;

    work = (Unkstruct_80126B58 *)(*(s32 *)((u8 *)param_1 + 0x4C));
    hdr = work->unk20.m;
    model = param_1->unk20.h;
    param_1->unk4.i.hi.s = hdr->unk34.f.unk48;
    param_1->unk8.i.hi.s = hdr->unk34.f.unk4C - 0x20;
    param_1->unkC.i.hi.s = hdr->unk34.f.unk50;
    func_80013F3C((void *)((u8 *)model + 0x34));
    RotMatrixY(model->unk10.w.unk12.s, (void *)((u8 *)model + 0x34));
    func_80048D9C((void *)((u8 *)model + 0x34), (void *)(work->unk20.val + 0x34));
    func_80020F34((u8 *)model + 0x34, (u8 *)model + 0x18);
    model->unk2C.u |= 1;
}


extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);

void func_800CDA14(Unkstruct_80126B58 *a0) {
    Ent_80164930_80164930 *v1;

    v1 = func_8014C088(a0, 0x13);
    if (v1 != 0) {
        v1->unk60.s = 1;
    }
}


void func_800CDA44(Unkstruct_80126B58 *a0) {
    a0->unk1C8.s = 0;
}


extern s32 func_80161A30(Unkstruct_80126B58 *a0);
extern void (*D_800CE0AC[])(void);
extern void guess_FreeObjectAndSubObject_27(void);

void func_800CDA4C(Ent_80164930_80164930 *param_1)
{
    s32 iVar1;
    iVar1 = param_1->unk4C.val;
    D_800CE0AC[param_1->unk2.u]();
    if (func_80161A30(iVar1) == 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_27)(param_1);
    }
}



extern s32 func_80146578(void);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject_27(void);
extern void func_800CDBF4(Ent_80164930_80164930 *s0);

extern u8 D_800CE068[];
extern u8 D_800CE08C[];

void func_800CDAB4(Unkstruct_80126B58 *param_1) {
    Unkstruct_800B5BD8 *s0;
    s32 v0;

    s0 = (Unkstruct_800B5BD8 *)func_80146578();
    param_1->unk20.val = (s32)s0;
    if (s0 != 0) {
        func_8001CC3C(s0, D_800CE068, 0x234, 0x1C0);
        s0->head.unk24.b.unk27.u = 0x26;
        s0->head.unk18.w.unk1A.u = 0x2000;
        s0->head.unk18.w.unk18.u = 0x2000;
        s0->head.unk4.u |= 0x8000000;
        v0 = param_1->unk50 * 8;
        CAST_WIDTH(U8x, (s32)param_1, 0x60) = *(U8x *)(&D_800CE08C[v0]);
        guess_SetWaitTimer_2(param_1, 0);
        ((void (*)(void *))func_800CDBF4)(param_1);
        guess_NextStep(param_1);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_27)(param_1);
    }
}


extern void func_800CDBF4(Ent_80164930_80164930 *s0);
extern void func_800CDCA8(Ent_80164930_80164930 *arg0);
void func_800CDBA4(s32 a0) {
    KR_AS(void, func_800CDBF4)();
    ((void (*)(s32))func_800CDCA8)(a0);
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_27: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_27 */
void guess_FreeObjectAndSubObject_27(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void ApplyMatrixSV(void *m0, void *m1, void *m2);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s16 D_800CE0B8[4];

void func_800CDBF4(Ent_80164930_80164930 *s0) {
    u16 sp10[3];
    u16 sp18[16];
    s32 *outer;
    s32 *inner;
    s32 t;

    outer = *(s32 **)((u8 *)s0 + 0x4C);
    s0->unk62.u = (s0->unk62.u + s0->unk66.u) & 0xFFF;
    RotMatrixZYX((u8 *)s0 + 0x60, sp18);
    ApplyMatrixSV(sp18, D_800CE0B8, sp10);
    inner = *(s32 **)((s32)outer + 0x20);
    sp10[0] = sp10[0] + inner[18];
    t = sp10[1] - 0x20;
    sp10[1] = t + inner[19];
    sp10[2] = sp10[2] + inner[20];
    func_80015954(sp10, (u8 *)s0 + 4);
}


extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_TickWaitTimer_2(void *a0);

void func_800CDCA8(Ent_80164930_80164930 *arg0) {
    RenderHead *ptr = (RenderHead *)(CAST_SIGN(s16 *, (s32)arg0, 0x20));
    s32 val;

    if (guess_TickWaitTimer_2((s32)arg0) != 0) {
        if ((rand() & 0x1F) == 0) {
            guess_SetWaitTimer_2((s32 *)arg0, (rand() & 0x1F) | 0x20);
        }
        val = ptr->unk10.w.unk12.u;
        val += 0x38;
    } else {
        val = ptr->unk10.w.unk12.u;
        val += 0x155;
    }
    ptr->unk10.w.unk12.u = val & 0xFFF;
}


extern s32 func_80161A30(Unkstruct_80126B58 *a0);
extern void (*D_800CE0C0[])(void);
extern void guess_FreeObjectAndSubObject_28(void);

void func_800CDD34(Ent_80164930_80164930 *param_1)
{
    s32 iVar1;
    iVar1 = param_1->unk4C.val;
    D_800CE0C0[param_1->unk2.u]();
    if (func_80161A30(iVar1) == 0) {
        ((void (*)(void *))guess_FreeObjectAndSubObject_28)(param_1);
    }
}


extern s32 func_80146578(void);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, HiLo32 *a1);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void func_8014ACC0(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_FreeObjectAndSubObject_28(void);

void func_800CDD9C(Unkstruct_80126B58 *param_1) {
    extern u8 D_800CE068[];
    extern s16 D_800CE8D4;
    Unkstruct_80126B58 *iVar1;
    Unkstruct_800B5BD8 *iVar2;
    u16 d;
    u16 x;

    iVar1 = (Unkstruct_80126B58 *)(*(s32 *)((u8 *)param_1 + 0x4C));
    iVar2 = (Unkstruct_800B5BD8 *)func_80146578();
    param_1->unk20.val = (s32)iVar2;
    if (iVar2 != 0) {
        func_8001CC3C(iVar2, D_800CE068, 0x200, 0x100);
        iVar2->head.unk24.b.unk27.u = 8;
        iVar2->head.unk4.u = iVar2->head.unk4.u | 0x50000000;
        guess_TransformPosByObjMatrix(iVar1, (u8 *)param_1 + 4);
        d = D_800CE8D4;
        x = iVar1->unk20.m->head.unk10.w.unk10.u;
        iVar2->head.unk10.w.unk12.u = d;
        iVar2->head.unk10.w.unk10.u = x;
        iVar2->head.unk10.w.unk14.u = iVar1->unk20.m->head.unk10.w.unk14.u;
        param_1->unk60.u = iVar1->unk100;
        param_1->unk62.u = iVar1->unk102;
        param_1->unk64.u = iVar1->unk104;
        iVar2->head.unk18.w.unk1A.u = 0x1000;
        iVar2->head.unk18.w.unk18.u = 0x1000;
        func_80146DE8((s32 *)param_1, 0, 0, 0xFFE00000);
        guess_SetWaitTimer_2((s32 *)param_1, 8);
        guess_NextStep((void *)param_1);
        func_8014ACC0(iVar1, 1);
    } else {
        ((void (*)(void *))guess_FreeObjectAndSubObject_28)(param_1);
    }
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_NextStep(void *a0);
extern void func_800CDF84(Ent_80164930_80164930 *, s32);
extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void guess_AddVelocityToPos_2(void *a0);
extern s32 func_80163408(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163328(Ent_80164930_80164930 *a0);
extern s32 func_801632F0(Ent_80164930_80164930 *a0);

void func_800CDEB4(Ent_80164930_80164930 *arg0) {
    RenderHead *s1;
    u16 var;
    s32 sp18[8];

    s1 = (RenderHead *)(CAST_SIGN(s32 *, (u8 *)arg0, 0x20));
    if (guess_TickWaitTimer_2((s32)arg0) != 0) {
        guess_NextStep(arg0);
    } else {
        ((void (*)(void *, void *))func_800CDF84)(arg0, sp18);
        func_80163194((s32)arg0, 0, 0, 0, (s32)sp18);
        guess_AddVelocityToPos_2(arg0);
        var = s1->unk18.w.unk1A.u + 0x100;
        s1->unk18.w.unk1A.u = var;
        s1->unk18.w.unk18.u = var;
        func_80163408((s32)arg0, 0x23, 0x80, 8);
        func_80163328(arg0);
        func_801632F0(arg0);
    }
}


extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
/* guess_FreeObjectAndSubObject_28: zeroes object a0 (0x68 bytes) and its +0x20 sub-object (0x84 bytes when that one's first halfword is 1, else 0x38)
 * Confidence medium, code inference: guess_ClearObjectAndSubObject(a0): p = +0x20; p -> guess_ZeroMemory(p, *p == 1 ? 0x84 : 0x38); guess_ZeroMemory(a0, 0x68); spawn steps call it when allocation fails
 * Names ledger: config/names.tsv guess_FreeObjectAndSubObject_28 */
void guess_FreeObjectAndSubObject_28(void) {
    KR_AS(void, guess_ClearObjectAndSubObject)();
}


extern void func_80013F3C(s32 a0);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);

#define SHARED_FN func_800CDF84
#include "../shared/slot_800CCB1C/cls_4e89c09c258a.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_MAIN_046/nonmatchings/md_MAIN_046", D_800CCB1C);
