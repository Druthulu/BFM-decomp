#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_032.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_801D116C;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_801D116C - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_801D0448);
        D_801D1014 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801D0030);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_801D0448);
        D_801D1014 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801D0030);
        break;
    case 2:
        func_80178CBC(arg0, D_801D0030);
        break;
    case 3:
        if (--D_801D0034 > 0) {
            break;
        }
        func_80178CBC(arg0, D_801D0030);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_801D0474)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801D0030);
        break;
    case 5:
        switch (D_801D1014) {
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
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&D_80196C60) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC06_032 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern u16 D_80196C60;

    int *p = &(*(int *)&D_80196C60);
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC06_032 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern int D_80196C60;

    int *p = &D_80196C60;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8()
{
    extern short D_801D116C;
    extern s16 D_801D0440[];
    extern int D_801D10C8;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_801D04B0;
    D_801D116C = 0;
    D_801D0448 = 0;
    D_801D0458 = 0;
    D_801D0454 = 0;
    D_801D0450 = 0;
    D_801D044C = 0;
    D_801D1014 = 1;
    D_801D0460 = 0;
    (D_801D0440[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_801D0436;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_801D0438 = 0;
    D_801D043C = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_801D10C8, 0x14);
    func_8017B1D8();
}

extern short D_801D116C;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_801D0030 = arg1;
    do {
        func_80178D40(arg0, D_801D0030);
    } while (D_801D116C == 3);
}



extern short D_801D116C;

void func_80178D18(void) {
    D_801D116C = 0;
    func_80174714();
}

