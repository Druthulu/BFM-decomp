#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_096.h"


typedef void (*Handler)(struct Entry_8016E95C *);

void func_801805B8(void *a0)
{

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.h;
    GsF_LIGHT *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_80197CB8, D_80197CBA, D_80197CBC);
        s0 = D_80197CC0;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_80197CF0, D_80197CF2, D_80197CF4);
        s0 = D_80197CF8;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_80197D28, D_80197D2A, D_80197D2C);
        s0 = D_80197D30;
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_80197CB8, D_80197CBA, D_80197CBC);
        s0 = D_80197CC0;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_80197D60, D_80197D62, D_80197D64);
        s0 = D_80197D68;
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

void func_801807AC(void *a0) {
    D_800A5E88[2] = D_80197CE0;
    D_800A5E88[2].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}


#include "common.h"


void func_8018085C(void *a0) {
    D_800A5E88[2] = D_80197D18;
    D_800A5E88[2].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}



/* §71 sibling-first: func_80185634 (same TU, already MATCHed) is the exact template.
 * Deltas: record D_800A5E88[2]<-D_801CCBF8 becomes D_800A5E88[0]<-D_80197D30,
 *         *10/4096-5 becomes *20/4096-10, slot 2 becomes slot 0.
 * The scaled member (D_800A5E88[0].vz) is record base +8: its store emits its own
 * `lui $at; sw %lo(D_800A5E88+8)($at)` rather than folding onto the $s1 record base. */

void func_8018090C(void *a0) {
    D_800A5E88[0] = D_80197D30[0];
    D_800A5E88[0].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
}


#define SHARED_FN func_801809BC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


void func_801809C4(void *a0) {
    s32 t;

    D_800A5E88[0] = D_80197D68[0];
    t = rsin(CAST_SIGN(s16, (s32)a0, 0xFE));
    if (t < 0) t += 0x1FF;
    D_800A5E88[0].vz = (t >> 9) + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
}






