#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_80185864(s32 arg0) {
    s16 var;
    s32 val;
    s32 ptr;

    switch (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->blkDC.f.extC.kSC03_028_80184A40.unkE0.s) {
    case 0:
        guess_AllocRenderWorkRecord((s32)&D_801D533C);
        break;
    case 1:
        var = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
        guess_AllocRenderWorkRecord(D_80190834[((s16)var >> 1) % 8]);
        break;
    case 2:
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 4;
        break;
    case 3:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xC3;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 4:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xCB;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 5:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xC5;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 6:
        ptr = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        val = ((Unkstruct_8001C9D0 *)ptr)->head.unk18.w.unk18.s;
        ((Unkstruct_8001C9D0 *)ptr)->head.unk18.w.unk18.s = -val;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 6;
        break;
    case 7:
    case 8:
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->blkDC.f.extC.kSC03_028_80184A40.unkE0.s = 0;
        break;
    }
}

void func_80185984(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unkFC.u = (((Unkstruct_801202A0 *)a0)->unkFC.u + 1) & 0xFFF;
    D_801908A8[((Unkstruct_801202A0 *)a0)->unk2.u]();
}

void func_801859CC(s32 arg0) {
    u16 var;

    var = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    var = var + 1;
    ((Unkstruct_801202A0 *)arg0)->unkFC.u = var;
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord(D_80190948[(s16)var >> 1]);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8000;
    }
}

void func_80185A3C(s32 arg0) {
    s32 v1;
    s32 t;

    switch (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->blkDC.f.extC.kSC03_028_80184A40.unkE4.s) {
    case 0:
        guess_AllocRenderWorkRecord((s32)D_801E08BC);
        break;
    case 1:
        v1 = ((s32)((Unkstruct_801202A0 *)arg0)->unkFC.u << 16) >> 17;
        t = v1;
        if (t < 0) {
            t += 7;
        }
        guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_801908F8 + (((v1 - (t >> 3 << 3)) << 16) >> 14)));
        break;
    case 2:
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 4;
        break;
    case 3:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xC3;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 4:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xCB;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 5:
        ((Unkstruct_801202A0 *)arg0)->unkFE.u = 0xC5;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = 0;
        break;
    case 6:
        v1 = (s32)((Unkstruct_801202A0 *)arg0)->unk20.p;
        t = -*(s16 *)(v1 + 0x18);
        *(s16 *)(v1 + 0x18) = t;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 6;
        break;
    case 7:
    case 8:
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->blkDC.f.extC.kSC03_028_80184A40.unkE4.s = 0;
        break;
    }
}

void func_80185B5C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unkFC.u = (((Unkstruct_801202A0 *)a0)->unkFC.u + 1) & 0xFFF;
    D_8019096C[((Unkstruct_801202A0 *)a0)->unk2.u]();
}


#include "common.h"

void func_80185BA4(s32 arg0) {
    u16 var;

    var = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    var = var + 1;
    ((Unkstruct_801202A0 *)arg0)->unkFC.u = var;
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord((s32)D_80190A0C[(s16)var >> 1]);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8000;
    }
}
