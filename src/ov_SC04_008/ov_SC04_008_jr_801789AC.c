#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_008.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern short D_801934BC;

s32 func_801789AC(Unkstruct_801202A0 *arg0)
{
    s32 ret;

    func_8017BC38(arg0);
    func_8017A4AC();
    func_8017AE2C(arg0);

    switch ((s16)(D_801934BC - 1)) {
    case 0:
        ret = guess_GetTextWindowResult(D_80191E50);
        D_80193364 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_80191A38);
        break;
    case 1:
        ret = guess_GetTextWindowResult(D_80191E50);
        D_80193364 = ret;
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_80191A38);
        break;
    case 2:
        func_80178CBC(arg0, D_80191A38);
        break;
    case 3:
        if (--D_80191A3C > 0) {
            break;
        }
        func_80178CBC(arg0, D_80191A38);
        break;
    case 4:
        ret = ((s32 (*)(Unkstruct_801202A0 *))D_80191E7C)(arg0);
        if (ret == 0) {
            break;
        }
        func_80178CBC(arg0, D_80191A38);
        break;
    case 5:
        switch (D_80193364) {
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
    extern short D_801934BC;
    extern s16 D_80191E48[];
    extern int D_80193418;

    unsigned short *puVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 9;
    puVar3 = &D_80191EB8;
    D_801934BC = 0;
    D_80191E50 = 0;
    D_80191E60 = 0;
    D_80191E5C = 0;
    D_80191E58 = 0;
    D_80191E54 = 0;
    D_80193364 = 1;
    D_80191E68 = 0;
    (D_80191E48[0]) = 0;
    do {
        *puVar3 = 0;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
    iVar2 = 0x1ff;
    puVar1 = &D_80191E3E;
    do {
        *puVar1 = 0;
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
    } while (-1 < iVar2);
    D_80191E40 = 0;
    D_80191E44 = 0;
    ((void (*)(int *, int))guess_ZeroMemory)(&D_80193418, 0x14);
    func_8017B1D8();
}

extern short D_801934BC;

void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1) {
    D_80191A38 = arg1;
    do {
        func_80178D40(arg0, D_80191A38);
    } while (D_801934BC == 3);
}



extern short D_801934BC;

void func_80178D18(void) {
    D_801934BC = 0;
    func_80174714();
}

