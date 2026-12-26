#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_015.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_801949FC;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_801949FC - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_801947C0);
        D_801948A4 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801943A8);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_801947C0);
        D_801948A4 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801943A8);
        break;
    case 2:
        func_80178CBC(arg0, D_801943A8);
        break;
    case 3:
        if (--D_801943AC > 0) {
            break;
        }
        func_80178CBC(arg0, D_801943A8);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_801947EC)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801943A8);
        break;
    case 5:
        switch (D_801948A4) {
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
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&D_801823C4) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC06_015 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern u16 D_801823C4;

    int *p = &(*(int *)&D_801823C4);
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC06_015 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern int D_801823C4;

    int *p = &D_801823C4;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8()
{
    extern short D_801949FC;
    extern s16 D_801947B8[];
    extern int D_80194958;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_80194828;
    D_801949FC = 0;
    D_801947C0 = 0;
    D_801947D0 = 0;
    D_801947CC = 0;
    D_801947C8 = 0;
    D_801947C4 = 0;
    D_801948A4 = 1;
    D_801947D8 = 0;
    (D_801947B8[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_801947AE;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_801947B0 = 0;
    D_801947B4 = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_80194958, 0x14);
    func_8017B1D8();
}

extern short D_801949FC;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_801943A8 = arg1;
    do {
        func_80178D40(arg0, D_801943A8);
    } while (D_801949FC == 3);
}



extern short D_801949FC;

void func_80178D18(void) {
    D_801949FC = 0;
    func_80174714();
}

