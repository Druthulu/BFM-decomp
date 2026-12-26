#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_100.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_801C8964;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_801C8964 - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_801C8380);
        D_801C880C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801C7F68);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_801C8380);
        D_801C880C = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801C7F68);
        break;
    case 2:
        func_80178CBC(arg0, D_801C7F68);
        break;
    case 3:
        if (--D_801C7F6C > 0) {
            break;
        }
        func_80178CBC(arg0, D_801C7F68);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_801C83AC)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801C7F68);
        break;
    case 5:
        switch (D_801C880C) {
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
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&D_80188228) into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC03_100 objdump */
s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern u16 D_80188228;

    int *p = &(*(int *)&D_80188228);
    *p = ((int)param_2);
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    ((void (*)(Unkstruct_801202A0 *, void *))func_80178CBC)(param_1, (char *)p - 0xC);
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC03_100 objdump */
s32 func_80178B70(s32 param_1, s32 param_2)
{
    extern void func_80178BF8(void);
    extern int D_80188228;

    int *p = &D_80188228;
    *p = ((int)param_2);
    func_80178BF8();
    func_80178CBC(((int)param_1), p - 3);
}



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8()
{
    extern short D_801C8964;
    extern s16 D_801C8378[];
    extern int D_801C88C0;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_801C83E8;
    D_801C8964 = 0;
    D_801C8380 = 0;
    D_801C8390 = 0;
    D_801C838C = 0;
    D_801C8388 = 0;
    D_801C8384 = 0;
    D_801C880C = 1;
    D_801C8398 = 0;
    (D_801C8378[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_801C836E;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_801C8370 = 0;
    D_801C8374 = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_801C88C0, 0x14);
    func_8017B1D8();
}

extern short D_801C8964;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_801C7F68 = arg1;
    do {
        func_80178D40(arg0, D_801C7F68);
    } while (D_801C8964 == 3);
}



extern short D_801C8964;

void func_80178D18(void) {
    D_801C8964 = 0;
    func_80174714();
}

