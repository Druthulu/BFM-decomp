#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_091.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_801D26DC;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_801D26DC - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_801D2208);
        D_801D2584 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801D1DF0);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_801D2208);
        D_801D2584 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801D1DF0);
        break;
    case 2:
        func_80178CBC(arg0, D_801D1DF0);
        break;
    case 3:
        if (--D_801D1DF4 > 0) {
            break;
        }
        func_80178CBC(arg0, D_801D1DF0);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_801D2234)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801D1DF0);
        break;
    case 5:
        switch (D_801D2584) {
        case -1:
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        }
        break;
    }
    return 0;
}

// @class: struct
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&D_8019026C) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC03_091 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern u16 D_8019026C;

    int *p = &(*(int *)&D_8019026C);
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC03_091 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern int D_8019026C;

    int *p = &D_8019026C;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8()
{
    extern short D_801D26DC;
    extern s16 D_801D2200[];
    extern int D_801D2638;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_801D2270;
    D_801D26DC = 0;
    D_801D2208 = 0;
    D_801D2218 = 0;
    D_801D2214 = 0;
    D_801D2210 = 0;
    D_801D220C = 0;
    D_801D2584 = 1;
    D_801D2220 = 0;
    (D_801D2200[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_801D21F6;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_801D21F8 = 0;
    D_801D21FC = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_801D2638, 0x14);
    func_8017B1D8();
}

extern short D_801D26DC;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_801D1DF0 = arg1;
    do {
        func_80178D40(arg0, D_801D1DF0);
    } while (D_801D26DC == 3);
}



extern short D_801D26DC;

void func_80178D18(void) {
    D_801D26DC = 0;
    func_80174714();
}

