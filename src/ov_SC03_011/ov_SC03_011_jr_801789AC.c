#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_011.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short engData_801A58E4;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(engData_801A58E4 - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(engData_801A5678);
        engData_801A578C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 1:
        ret = guess_GetTextWindowResult(engData_801A5678);
        engData_801A578C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 2:
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 3:
        if (--engData_801A5264 > 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))engData_801A56A4)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, engData_801A5260);
        break;
    case 5:
        switch (engData_801A578C) {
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
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&engData_80182544) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC03_011 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern s32 func_80178BF8(void);
    extern u16 engData_80182544;

    int *p = &(*(int *)&engData_80182544);
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC03_011 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern s32 func_80178BF8(void);
    extern int engData_80182544;

    int *p = &engData_80182544;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



/* $v0 at exit: result of func_8017B1D8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xB8, ov_SC03_011 objdump */
s32 func_80178BF8()
{
    extern short engData_801A58E4;
    extern s16 engData_801A5670[];
    extern int engData_801A5840;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &engData_801A56E0;
    engData_801A58E4 = 0;
    engData_801A5678 = 0;
    engData_801A5688 = 0;
    engData_801A5684 = 0;
    engData_801A5680 = 0;
    engData_801A567C = 0;
    engData_801A578C = 1;
    engData_801A5690 = 0;
    (engData_801A5670[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &engData_801A5666;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    engData_801A5668 = 0;
    engData_801A566C = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&engData_801A5840, 0x14);
    func_8017B1D8();
}

extern short engData_801A58E4;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    engData_801A5260 = arg1;
    do {
        func_80178D40(arg0, engData_801A5260);
    } while (engData_801A58E4 == 3);
}



extern short engData_801A58E4;

void func_80178D18(void) {
    engData_801A58E4 = 0;
    func_80174714();
}

