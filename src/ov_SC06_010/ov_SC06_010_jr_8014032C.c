#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_010.h"

extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_MenuCategory[]; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s16 guess_g_MenuCategory[0]; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_TestGameFlag(s32 arg);

extern short guess_g_MenuCategory[0]; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_TestGameFlag(s32 arg);

/* indexed data arrays (overlay) */


/* address-return symbols (main RAM) */

s32 func_8014032C(s32 param_1, s32 param_2) {
    extern u8 * D_801B0E34;

    int cVar1;
    unsigned int uVar3;
    void *result;

    result = guess_g_EmptyText;
    switch (((short)param_1)) {
    case 0:
        if (((s32(*)(s32))guess_TestGameFlag)(D_80187A8C[((short)param_2)]) & 0xFF) {
            result = D_80187AE0[((short)param_2)];
        }
        break;
    case 1:
        result = D_80187B10[((short)param_2)];
        break;
    case 2:
        switch ((guess_g_MenuCategory[0])) {
        case 0:
            if (D_80187DD4[((short)param_2)]() == 0) {
                ((short)param_2) = 5;
            } else if (D_80187DC4[((short)param_2)]() != 0) {
                ((short)param_2) = 4;
            }
            result = D_80187B20[((short)param_2)];
            break;
        case 1:
            goto case5;
        case 2:
            if (((s32(*)(s32))guess_TestGameFlag)(D_801B0E34[((short)param_2)]) & 0xFF) {
                if (((short)param_2) == 5 && (((s32(*)(s32))guess_TestGameFlag)(0x1C) & 0xFF)) {
                    result = D_801117B4;
                } else {
                    result = D_80187AF8[((short)param_2)];
                }
            }
            break;
        case 3:
            if (((s32(*)(s32))guess_TestGameFlag)(D_80187AB0[((short)param_2)]) & 0xFF) {
                result = D_80187B38[((short)param_2)];
            }
            break;
        case 4:
            result = D_80187B50[((short)param_2)];
            break;
        }
        break;
    case 5:
    case5:
        uVar3 = ((s32(*)(s32))guess_GetGameVarByte)(D_80187AA4[((short)param_2)]) & 0xFF;
        if (uVar3 != 0) {
            result = D_80187B64[uVar3];
        }
        break;
    case 3:
        if (((short)param_2) != 0) {
            cVar1 = ((s32(*)(s32))guess_GetGameVarByte)(D_80187AB7[((short)param_2)]) & 0xFF;
            if (cVar1 == 0) {
                result = D_80112B58;
            } else {
                result = D_80112BA8;
                if (cVar1 == 1) {
                    result = D_80112B90;
                }
            }
        } else {
            result = D_80112BC8;
        }
        break;
    case 6:
    case 7:
    default:
        result = 0;
        break;
    }
    return result;
}

