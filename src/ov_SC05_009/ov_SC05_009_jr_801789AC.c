#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_009.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_80196C44;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_80196C44 - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_801969F0);
        D_80196AEC = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801965D8);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_801969F0);
        D_80196AEC = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801965D8);
        break;
    case 2:
        func_80178CBC(arg0, D_801965D8);
        break;
    case 3:
        if (--D_801965DC > 0) {
            break;
        }
        func_80178CBC(arg0, D_801965D8);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_80196A1C)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_801965D8);
        break;
    case 5:
        switch (D_80196AEC) {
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
// @unstuck(P36): none — MATCH (pointer var forces &(*(int *)&D_80182400) into $s0, reused for store + arg-0xC)



#include "../shared/ov/func_80178B18__4cd78ff6.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

#include "../shared/ov/func_80178B70__c7303e83.h"



#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



void func_80178BF8()
{
    extern short D_80196C44;
    extern s16 D_801969E8[];
    extern int D_80196BA0;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_80196A58;
    D_80196C44 = 0;
    D_801969F0 = 0;
    D_80196A00 = 0;
    D_801969FC = 0;
    D_801969F8 = 0;
    D_801969F4 = 0;
    D_80196AEC = 1;
    D_80196A08 = 0;
    (D_801969E8[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_801969DE;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_801969E0 = 0;
    D_801969E4 = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_80196BA0, 0x14);
    func_8017B1D8();
}

extern short D_80196C44;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_801965D8 = arg1;
    do {
        func_80178D40(arg0, D_801965D8);
    } while (D_80196C44 == 3);
}



extern short D_80196C44;

void func_80178D18(void) {
    D_80196C44 = 0;
    func_80174714();
}

