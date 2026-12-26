#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_014.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "common.h"

void func_80184474(void) {
    s32 unused; /* -O0 frame padding: original had a dead local (0x20 frame, not 0x18) */

    --D_801EAC64;
    if (D_801EAC64 == 0) {
        func_80184538(D_801EAC68);
        D_801EAC64 = D_8018F8A4[D_801EAC68] * 2;
        if (++D_801EAC68 >= 30) {
            D_801EAC68 = 0;
        }
    }
}


#include "common.h"

 /* sizeof == 0x14 */

void func_80184538(s32 arg0) {
    s16 rect[4];
    s32 x;
    s32 y;

    if (D_8018F8C4[arg0].unk00 == 0) {
        rect[0] = D_8018F8C4[arg0].unk08;
        rect[1] = D_8018F8C4[arg0].unk0A;
        rect[2] = D_8018F8C4[arg0].unk0C;
        rect[3] = D_8018F8C4[arg0].unk0E;
        x = D_8018F8C4[arg0].unk10;
        y = D_8018F8C4[arg0].unk12;
        MoveImage(rect, x, y);
    } else {
        guess_AllocRenderWorkRecord(D_8018F8C4[arg0].unk04);
    }
}

s32 func_801846E4(void) {
    s32 ret;

    ret = guess_RequestResourceLoad(0, 0, &D_800AEE50, 0, 0);
    return ret;
}

s32 func_8018473C(void) {
    s32 ret;

    ret = guess_RequestResourceLoad(0, 0, &D_800AEE58, 0, 0);
    return ret;
}

s32 func_80184794(void) {
    s32 ret;

    ret = guess_RequestResourceLoad(0, 0, &D_800AEE60, 0, 0);
    return ret;
}

s32 func_801847EC(void) {
    s32 ret;

    guess_g_CdReadList = 0x41;
    guess_g_CdReadListDest = &D_800A2E20;
    ret = guess_RequestResourceLoad(0, 0, &D_800AEE40, 0, (s32)&guess_g_CdReadList);
    return ret;
}

s32 func_80184868(void) {
    s32 ret;

    guess_g_CdReadList = 0x39;
    guess_g_CdReadListDest = &D_800A2E20;
    ret = guess_RequestResourceLoad(0, 0, &D_800AEE48, 0, (s32)&guess_g_CdReadList);
    return ret;
}

