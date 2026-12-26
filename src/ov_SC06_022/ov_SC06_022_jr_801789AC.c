#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_022.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_801E226C;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_801E226C - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_801E1EF8);
        D_801E2114 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801E1AE0);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_801E1EF8);
        D_801E2114 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801E1AE0);
        break;
    case 2:
        func_80178CBC(arg0, D_801E1AE0);
        break;
    case 3:
        if (--D_801E1AE4 > 0) {
            break;
        }
        func_80178CBC(arg0, D_801E1AE0);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_801E1F24)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801E1AE0);
        break;
    case 5:
        switch (D_801E2114) {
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
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&D_80190C54) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC06_022 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8(void);

    int *p = &D_80190C54;
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC06_022 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8(void);

    int *p = &D_80190C54;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8()
{
    extern short D_801E226C;
    extern s16 D_801E1EF0[];
    extern int D_801E21C8;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_801E1F60;
    D_801E226C = 0;
    D_801E1EF8 = 0;
    D_801E1F08 = 0;
    D_801E1F04 = 0;
    D_801E1F00 = 0;
    D_801E1EFC = 0;
    D_801E2114 = 1;
    D_801E1F10 = 0;
    (D_801E1EF0[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_801E1EE6;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_801E1EE8 = 0;
    D_801E1EEC = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_801E21C8, 0x14);
    func_8017B1D8();
}

extern short D_801E226C;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_801E1AE0 = arg1;
    do {
        func_80178D40(arg0, D_801E1AE0);
    } while (D_801E226C == 3);
}



extern short D_801E226C;

void func_80178D18(void) {
    D_801E226C = 0;
    func_80174714();
}

