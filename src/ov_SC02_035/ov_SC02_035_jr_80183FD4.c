#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_035.h"


typedef void (*Handler)(struct Entry_8016E95C *);

void func_80183FD4(void *a0)
{

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.h;
    GsF_LIGHT *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_801BBDBC, D_801BBDBE, D_801BBDC0);
        s0 = D_801BBDC4;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_801BBDF4, D_801BBDF6, D_801BBDF8);
        s0 = D_801BBDFC;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_801BBE2C, D_801BBE2E, D_801BBE30);
        s0 = D_801BBE34;
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_801BBDBC, D_801BBDBE, D_801BBDC0);
        s0 = D_801BBDC4;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_801BBE64, D_801BBE66, D_801BBE68);
        s0 = D_801BBE6C;
        func_8012AD44((s32 *)a0, 5);
        break;
    }

    D_800A5E88[0] = s0[0];
    D_800A5E88[1] = s0[1];
    D_800A5E88[2] = s0[2];

    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
    guess_SetFlatLightOrDefault(1, &D_800A5E88[1]);
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}


void func_801841C8(void *a0) {
    D_800A5E88[2] = D_801BBDE4;
    D_800A5E88[2].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801841C8 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}


#include "common.h"


void func_80184278(void *a0) {
    D_800A5E88[2] = D_801BBE1C;
    D_800A5E88[2].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}

void func_80184328(s32 a0) {
    D_800A5E88[0] = D_801BBE34[0];
    D_800A5E88[0].vz = rsin(((Unkstruct_801202A0 *)a0)->unkFE.h) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_SIGN(u16, a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
}


#define SHARED_FN func_801843D8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


void func_801843E0(void *a0) {
    s32 t;

    D_800A5E88[0] = D_801BBE6C[0];
    t = rsin(CAST_SIGN(s16, (s32)a0, 0xFE));
    if (t < 0) t += 0x1FF;
    D_800A5E88[0].vz = (t >> 9) + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
}






