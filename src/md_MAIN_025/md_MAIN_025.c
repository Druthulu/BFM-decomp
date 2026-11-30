#include "common.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);

void func_800CAE14(void) {

    extern s32 D_800CC6A4;
    extern s32 D_800CC6E4;
    extern s32 D_800CBF64;
    guess_AllocRenderWorkRecord(&D_800CC6A4);
    guess_AllocRenderWorkRecord(&D_800CC6E4);
    guess_AllocRenderWorkRecord(&D_800CBF64);
}




void func_800CAE5C(void *a0) {

    extern void (*D_800CBE7C[])(void);
    ((Unkstruct_800CAE34 *)a0)->unk44.u |= 8;
    D_800CBE7C[((Unkstruct_800CAE34 *)a0)->unk197]();
}


extern void func_800CAED8(u8 *a0);
void func_800CAEA0(void *a0) {
    func_800CAED8(a0);
    ((Unkstruct_80126B58 *)a0)->unk197 += 1;
}


extern u8 D_800CBD2C[];
void func_800CAED8(u8 *a0) {
    guess_SetAnimScript(a0, D_800CBD2C);
    func_800CBB70(a0);
    ((Unkstruct_80126B58 *)a0)->unkBF = 0;
    ((Unkstruct_80126B58 *)a0)->unkBE = 0;
    func_801655E4(a0);
    guess_SetWaitTimer_2(a0, 0x12);
    ((Unkstruct_80126B58 *)a0)->unk197 += 1;
}


void func_800CAF3C(void *a0) {
    extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        ((Unkstruct_80126B58 *)a0)->unk197 += 1;
    }
}


extern u16 guess_GetPadPressed(s32 *param_1);
extern void func_800CB028(s32 param_1);

void func_800CAF7C(s32 *param_1)
{
    u32 v0;
    u8 v1;

    if (guess_GetPadPressed(param_1) & 0x20) {
        func_800CB028((s32)param_1);
    } else {
        v1 = ((Unkstruct_80126B58 *)param_1)->unkBF;
        switch (v1) {
        case 0:
            v0 = ((Unkstruct_80126B58 *)param_1)->unkBE + 4;
            ((Unkstruct_80126B58 *)param_1)->unkBE = v0;
            if ((v0 & 0xFF) >= 0x50) {
                ((Unkstruct_80126B58 *)param_1)->unkBF = ((Unkstruct_80126B58 *)param_1)->unkBF + 1;
            }
            break;
        case 1:
            if (((Unkstruct_80126B58 *)param_1)->unkBE == 0) {
                func_800CB028((s32)param_1);
            } else {
                ((Unkstruct_80126B58 *)param_1)->unkBE -= 4;
            }
            break;
        }
    }
}


extern void func_800CBBA0(s32 param_1);

void func_800CB028(s32 param_1) {
    ((Unkstruct_80126B58 *)param_1)->unkB8.u = ((Unkstruct_80126B58 *)param_1)->unkBA;
    func_800CBBA0(param_1);
    ((Unkstruct_80126B58 *)param_1)->unk197 += 1;
}


extern s32 guess_SpawnObject(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);

void func_800CB068(Unkstruct_80126B58 *a0) {
    u16 bits = a0->unkB8.u;
    if (bits & 0x4000) {
        guess_SpawnObject(10, (s32)a0, 0, 0, 0, a0->unkBE, 0, 0);
        guess_PlaySoundUnlessSkipped(0x649);
    } else if (bits & 0x8000) {
        a0->unk197 += 1;
    }
}


extern s32 D_8011F9D0[];

void func_800CB0E4(void *a0) {
    u16 *p = (u16 *)D_8011F9D0;
    u16 *end = (u16 *)(D_8011F9D0 + 0x208);

    if (p < end) {
        do {
            if (*p == 10) {
                return;
            }
            p += 0x34;
        } while (p < end);
    }
    ((Unkstruct_80126B58 *)a0)->unkB8.u = ((Unkstruct_80126B58 *)a0)->unkBA;
    ((Unkstruct_80126B58 *)a0)->unk197 += 1;
}


extern void func_801599A4(u8 *a0);
extern void func_80159B3C(void *a0);
void func_800CB138(u8 *a0) {
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        func_801599A4(a0);
        func_80159B3C(a0);
    }
}


extern void func_800CBBF8(void);
void func_800CB180(void) {
    func_800CBBF8();
}


#include "common.h"

extern u8 D_80078EC1;
extern void (*D_800CBEBC[])(void);
extern s32 func_800CB7B0(s32 a0);
extern void func_80147364(u16 a0, s32 a1);
extern void func_800CB6CC(void*);

void func_800CB1A0(s32 a0) {
    s32 pad[2];
    u16 index;
    s16 value;
    s32 self = a0;

    if (D_80078EC1 != 0xF) {
        ((void (*)(s32))func_800CB6CC)(a0);
        return;
    }
    index = ((Unkstruct_801202A0 *)self)->unk2.u;
    ((void (*)(s32))D_800CBEBC[index])(self);

    if (((Unkstruct_801202A0 *)self)->unk0 != 0 && func_800CB7B0(self) != 0) {
        func_80147364(4, 0x649);
    }

    value = ((Unkstruct_801202A0 *)self)->unk8.i.hi.s;
    if (value < 0x401) {
        return;
    }
    ((void (*)(s32))func_800CB6CC)(self);
}


void func_800CB23C(void *a0) {
    extern u8 D_800CBE98[];
    extern s32 func_8014659C(void);
    extern void guess_InitModelObjectKind3(void *a0, void *a1);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *a0, s32 a1);
    extern void func_80146DE8(s32 *a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetWaitTimer_2(s32 *a0, s16 a1);
    extern void guess_NextStep(void *a0);
    extern void func_800CB758(void *a0);
    extern void func_800CB6CC(void *a0);

    s32 s1;
    s32 v0;

    s1 = *(s32 *)((s32)a0 + 0x4C);
    v0 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = v0;
    if (v0 != 0) {
        guess_InitModelObjectKind3((void *)v0, D_800CBE98);
        guess_TransformPosByObjMatrix(s1, (s32)a0 + 4);
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.u = ((Unkstruct_80126B58 *)s1)->unk100;
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk14.u = ((Unkstruct_80126B58 *)s1)->unk104;
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u = ((Unkstruct_80126B58 *)s1)->unk20.m->head.unk10.w.unk12.u;
        func_80146DE8((s32 *)a0, 0, 0x80000, 0xFFF00000);
        guess_SetWaitTimer_2((s32 *)a0, 0x60);
        func_800CB758(a0);
        guess_NextStep(a0);
    } else {
        func_800CB6CC(a0);
    }
}


void func_800CB300(s32 arg0) {

    extern u8 D_800CAE0C[];
    extern s16 D_800CBEA0;
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s16 D_800CBEA2;
    extern u8 D_800CBEB0[];
    extern u8 D_80114EB0[];
    extern s16 D_80126B18;
    extern s16 D_80126B1A;
    extern s16 D_80126B1C;
    extern u8 D_80114EC8[];
    extern s32 D_801151D8;

    extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
    extern void func_80013F3C(void *a0);
    extern void func_800126C4(s32 a0, s32 a1);
    extern void func_800123F0(s32 a0, s32 a1);
    extern void func_80012558(s32 a0, s32 a1);
    extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4);
    extern void guess_AddVelocityToPos_2(s32 *a0);
    extern s32 func_80163950(s32 a0);
    extern s32 func_8016345C(s32 a0, u16 a1, s32 a2, u16 a3, s32 a4);
    extern void func_80163328(s32 a0);
    extern s32 func_801633A8(s32 a0);
    extern void guess_StartPadVibration(void *a0);
    extern void func_80013E94(void *a0, void *a1);
    extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern s32 func_801632E0(s32 a0);
    extern s32 func_800CB7B0(s32 a0);
    extern void func_800CB760(void *a0, s16 a1);
    extern s32 func_8016380C(s32 a0, s32 a1);
    extern void guess_SetWaitTimer_2(s32 *a0, s16 a1);
    extern void func_80147364(u16 a0, s32 a1);
    extern void guess_PlaySoundUnlessSkipped(s32 arg0);
    extern void guess_NextStep(void *a0);

    s32 mat[8];
    W8_md_MAIN_025_800CB300 work[3];
    s32 s1;
    s32 s2;
    s32 s0;
    s32 hv;
    s32 bit;
    s32 flags;
    s32 st;

    s1 = arg0;
    s0 = ((Ent_80164930_80164930 *)s1)->unk20.val;
    work[0] = *(W8_md_MAIN_025_800CB300 *)D_800CAE0C;
    s2 = (s32)&work;
    if (guess_TickWaitTimer_2(s1) != 0) {
        goto L6A8;
    }
    func_80013F3C(&mat);
    func_800126C4((s32)&mat, ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk10.s);
    func_800123F0((s32)&mat, ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk14.s);
    func_80012558((s32)&mat, ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.s);
    *(Blk16_956C *)(s0 + 0x34) = *(Blk16_956C *)&mat[0];
    *(Blk16_956C *)(s0 + 0x44) = *(Blk16_956C *)&mat[4];
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 1;
    func_80163194(s1, -(((((Ent_80164930_80164930 *)s1)->f50 - 0x28) << 14) / 40), 0, 0, (s32)&mat);
    guess_AddVelocityToPos_2((s32 *)s1);
    func_80163950(s1);
    hv = ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u + 0x200;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = hv;
    if ((s16)hv > 0x2000) {
        ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = 0x2000;
    }
    bit = guess_g_FrameCounter & 1;
    D_800CBEA0 = bit - 0x10;
    D_800CBEA2 = -0x20 - bit;
    func_8016345C(s1, 0x26, 0, 0x8000, s2);
    func_80163328(s1);
    switch (RET_AS(u32, func_801633A8, (s32))(s1)) {
    case 1:
        guess_StartPadVibration(D_800CBEB0);
        func_80013E94(D_80114EB0, &work[2]);
        *(s32 *)&work[2] |= 0x80000000;
        guess_SpawnSmallObject(0x1F, (void *)s1, D_80126B18, D_80126B1A, D_80126B1C,
                      *(s32 *)&work[2], 0);
        s0 = func_801632E0(s1);
        if (s0 != 0) {
            if (func_800CB7B0(s1) == 0) {
                if (((Unkstruct_801202A0 *)s0)->unk0 == 0x151) {
                    func_800CB760((void *)s1, 0x7B3);
                } else {
                    func_800CB760((void *)s1, 0x648);
                }
            }
        }
        break;
    case 4:
        func_80013E94(D_80114EC8, &work[2]);
        *(s32 *)&work[2] |= 0x80000000;
        guess_SpawnSmallObject(7, (void *)s1, D_80126B18, D_80126B1A, D_80126B1C,
                      *(s32 *)&work[2], 0);
        goto L6A8;
    case 2:
        break;
    }
    flags = func_8016380C(s1, (s32)&work[1]);
    if (flags & 0x8000) {
        goto L6A8;
    }
    if (!(flags & 0x2000)) {
        return;
    }
    st = (u8)work[1].pad;
    if (st == 0x19) {
        if (D_801151D8 != 0) {
            if (func_800CB7B0(s1) == 0) {
                func_800CB760((void *)s1, 0x6DE);
            }
        }
        goto L6A8;
    }
    if (st != 2) {
        return;
    }
    guess_SpawnSmallObject(0x10, (void *)s1, ((Ent_80164930_80164930 *)s1)->unk4.i.hi.s, ((Ent_80164930_80164930 *)s1)->unk8.i.hi.s,
                  ((Ent_80164930_80164930 *)s1)->unkC.i.hi.s, 0, 0);
    guess_SetWaitTimer_2((s32 *)s1, 0x1E);
    func_80147364(4, 0x649);
    guess_PlaySoundUnlessSkipped(0x441);
    guess_NextStep((void *)s1);
L6A8:
    guess_NextStep((void *)s1);
}


extern void func_8016634C(void *a0);
extern void func_80147364(u16 a0, s32 a1);
extern void guess_ClearObjectAndSubObject(u8 * a0);

void func_800CB6CC(void *a0) {
    func_8016634C(a0);
    func_80147364(4, 0x649);
    guess_ClearObjectAndSubObject(a0);
}


#include "common.h"

extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void guess_ClearObjectAndSubObject(u8 * a0);

void func_800CB708(void *a0) {
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        guess_ClearObjectAndSubObject(a0);
        return;
    }
    CAST_SIGN(u16, (s32)a0, 0xA) += 2;
}


void func_800CB758(void *a0) {
    ((Unkstruct_80126B58 *)a0)->unk60.u = 0;
}


void func_800CB760(void *a0, s16 a1) {
    if (((Unkstruct_801202A0 *)a0)->unk60.s != a1) {
        guess_PlaySoundUnlessSkipped((u16)a1);
        ((Unkstruct_801202A0 *)a0)->unk60.s = a1;
    }
}


s32 func_800CB7B0(s32 arg0) {
    s32 x;
    s32 t;
    s32 u;

    guess_CopyVec3HighHalves(arg0 + 4, &x);
    if ((guess_WorldToScreenFlag(&x, &x) & 0xFFFFEFFF) == 0) {
        t = *(s16 *) &x;
        if (t < 0) {
            t = -t;
        }
        if (t < 201) {
            u = *((s16 *) &x + 1);
            if (u >= 0) {
                if (u >= 161) {
                    goto epilogue;
                }
                return 0;
            } else {
                if (-u < 161) {
                    return 0;
                }
                goto epilogue;
            }
        } else {
            goto epilogue;
        }
    } else {
        goto epilogue;
    }
epilogue:
    return 1;
}


extern u8 D_80078EC1;
extern void (*D_800CBF2C[])();
extern void func_800CBBF8(void);

void func_800CB848(int param_1)
{
    if (D_80078EC1 != 15) {
        func_800CBBF8();
    } else {
        D_800CBF2C[*(u16 *)(param_1 + 2)]();
    }
}


void func_800CB8A4(void *a0) {
    extern s32 func_80146578(void);
    extern void func_8001CEC0(s32 a0, void *a1);
    extern void func_8001CB00(s32 a0, void *a1, s32 a2, s32 a3);
    extern void func_800CBB50(void *a0);
    extern u8 D_800CBECC[];
    extern u8 D_800CBF20[];

    s32 s0;
    void *s1;

    s1 = a0;
    ((Ent_80164930_80164930 *)s1)->unk20.val = 0;
    ((Ent_80164930_80164930 *)s1)->unk4C.val = 0;
    s0 = ((s32 (*)(void))func_80146578)();
    if (s0) {
        ((Ent_80164930_80164930 *)s1)->unk20.val = s0;
        func_8001CEC0(s0, D_800CBECC);
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 1;
        ((Unkstruct_800B5BD8 *)s0)->head.unk4.s |= 0x80000000;
        ((Ent_80164930_80164930 *)s1)->unk4.i.hi.s = -0x28;
        ((Ent_80164930_80164930 *)s1)->unk8.i.hi.s = -0x40;
        s0 = ((s32 (*)(void))func_80146578)();
        if (s0) {
            ((Ent_80164930_80164930 *)s1)->unk10 = s0;
            func_8001CB00(s0, D_800CBF20, 0x1A0, 0x170);
            func_800CBB50(s0);
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0;
            guess_SetWaitTimer_2(s1, 6);
            guess_NextStep(s1);
        }
    }
}


extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void func_8001CBDC(s32 a0, void *a1, s32 a2, s32 a3);
extern void func_800CBB50(void *a0);
extern void guess_NextStep(void *a0);

void func_800CB968(void *a0) {
    extern u8 D_800CBF20[];
    void *s0;
    void *s2;
    s32 v0;

    s2 = CAST_SIGN(void *, (s32)a0, 0x20);
    s0 = CAST_SIGN(void *, (s32)a0, 0x10);
    v0 = guess_TickWaitTimer_2((s32)a0);
    if (v0 != 0) {
        if (s0 != 0) {
            func_8001CBDC((s32)s0, D_800CBF20, 0x1A0, 0x170);
            func_800CBB50(s0);
            CAST_WIDTH(s32, (s32)s2, 4) &= 0x7FFFFFFF;
        }
        guess_NextStep(a0);
    } else {
        if (s0 != 0) {
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u += 0x2AA;
        }
    }
}


extern u8 D_80126C16;
void func_800CBA14(void *a0) {
    *(u16 *)((s32)a0 + 6) = D_80126C16 - 0x28;
}


extern void guess_SetWaitTimer_2(s32 *a0, s16 a1);
extern void guess_NextStep(void *a0);
void func_800CBA2C(s32 *a0) {
    guess_SetWaitTimer_2(a0, 8);
    guess_NextStep(a0);
}


void func_800CBA60(void *a0) {
    extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
    extern void func_8001CB00(s32 a0, void *a1, s32 a2, s32 a3);
    extern void func_800CBB50(void *a0);
    extern void guess_SetWaitTimer_2(s32 *a0, s16 a1);
    extern void guess_NextStep(void *a0);
    extern u8 D_800CBF20[];
    void *s2;
    void *s0;

    s2 = CAST_SIGN(void *, (s32)a0, 0x20);
    s0 = CAST_SIGN(void *, (s32)a0, 0x10);
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        if (s0 != 0) {
            func_8001CB00((s32)s0, D_800CBF20, 0x1A0, 0x170);
            func_800CBB50(s0);
        }
        CAST_WIDTH(s32, (s32)s2, 4) |= 0x80000000;
        guess_SetWaitTimer_2((s32 *)a0, 4);
        guess_NextStep(a0);
    }
}


void func_800CBAF4(void *a0)
{
    s32 s0;
    extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
    extern void func_800CBBF8(void);

    s0 = ((Unkstruct_80126B58 *)a0)->unk10.val;
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        func_800CBBF8();
    } else if (s0 != 0) {
        *(u16 *)((s32)s0 + 0x1A) = *(u16 *)((s32)s0 + 0x1A) - 0x400;
    }
}


void func_800CBB50(void *a0) {
    ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk27.u = 0x1A;
    ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u = 1;
    ((Unkstruct_800B5BD8 *)a0)->head.unk8.w.unk8.u = 0;
    CAST_ALIAS(s16, (s32)a0, 0xA) = -0x40;
}


extern void func_801466B4(u16 a0, s32 a1, s32 a2, s32 a3, s32 arg5);

void func_800CBB70(void *a0) {
    func_801466B4(0x27, a0, 0, 0, 0);
}


extern Ent_80164930_80164930 *func_8014C088(s32 a0, s32 a1);
extern void guess_SetStep(s32 *a0, s16 a1);

void func_800CBBA0(s32 param_1) {
    Ent_80164930_80164930 *ret;
    ret = func_8014C088(param_1, 0x27);
    if (ret == 0) {
        return;
    }
    if (ret->unk2.u >= 2) {
        guess_SetStep((s32 *)ret, 3);
    } else {
        func_800CBBF8();
    }
}


void func_800CBBF8(void) {
    extern s32 D_8011F9D0[];
    extern void guess_ZeroMemory(s8 *a0, s32 a1);
    extern void guess_ClearObjectAndSubObject(u8 * a0);
    u8 *p;

    for (p = (u8 *)&(*(s32 *)D_8011F9D0); p < (u8 *)&(*(s32 *)D_8011F9D0) + 0x820; p += 0x68) {
        if (((Ent_80164930_80164930 *)p)->f0 == 0x27) {
            if (((Ent_80164930_80164930 *)p)->unk10 != 0) {
                guess_ZeroMemory(CAST_SIGN(s8 *, p, 0x10), 0x38);
            }
            ((void (*)(u8 *))guess_ClearObjectAndSubObject)(p);
        }
    }
}

