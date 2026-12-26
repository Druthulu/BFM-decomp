#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_025.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_801B2284;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_801B2284 - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_801B1240);
        D_801B212C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801B0E28);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_801B1240);
        D_801B212C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801B0E28);
        break;
    case 2:
        func_80178CBC(arg0, D_801B0E28);
        break;
    case 3:
        if (--D_801B0E2C > 0) {
            break;
        }
        func_80178CBC(arg0, D_801B0E28);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_801B126C)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801B0E28);
        break;
    case 5:
        switch (D_801B212C) {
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
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&D_801885D0) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC06_025 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern u16 D_801885D0;

    int *p = &(*(int *)&D_801885D0);
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC06_025 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern int D_801885D0;

    int *p = &D_801885D0;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8()
{
    extern short D_801B2284;
    extern s16 D_801B1238[];
    extern int D_801B21E0;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_801B12A8;
    D_801B2284 = 0;
    D_801B1240 = 0;
    D_801B1250 = 0;
    D_801B124C = 0;
    D_801B1248 = 0;
    D_801B1244 = 0;
    D_801B212C = 1;
    D_801B1258 = 0;
    (D_801B1238[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_801B122E;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_801B1230 = 0;
    D_801B1234 = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_801B21E0, 0x14);
    func_8017B1D8();
}

extern short D_801B2284;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_801B0E28 = arg1;
    do {
        func_80178D40(arg0, D_801B0E28);
    } while (D_801B2284 == 3);
}



extern short D_801B2284;

void func_80178D18(void) {
    D_801B2284 = 0;
    func_80174714();
}

