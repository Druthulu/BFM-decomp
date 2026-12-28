#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_093.h"


typedef void (*Handler)(struct Entry_8016E95C *);

void func_801859DC(void *a0)
{

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.h;
    GsF_LIGHT *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_801C979C, D_801C979E, D_801C97A0);
        s0 = D_801C97A4;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_801C97D4, D_801C97D6, D_801C97D8);
        s0 = D_801C97DC;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_801C980C, D_801C980E, D_801C9810);
        s0 = D_801C9814;
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_801C979C, D_801C979E, D_801C97A0);
        s0 = D_801C97A4;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_801C9844, D_801C9846, D_801C9848);
        s0 = D_801C984C;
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

void func_80185BD0(void *a0) {
    D_800A5E88[2] = D_801C97C4;
    D_800A5E88[2].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}


#include "common.h"


void func_80185C80(void *a0) {
    D_800A5E88[2] = D_801C97FC;
    D_800A5E88[2].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}



/* §71 sibling-first: func_80185634 (same TU, already MATCHed) is the exact template.
 * Deltas: record D_800A5E88[2]<-D_801CCBF8 becomes D_800A5E88[0]<-D_801C9814,
 *         *10/4096-5 becomes *20/4096-10, slot 2 becomes slot 0.
 * The scaled member (D_800A5E88[0].vz) is record base +8: its store emits its own
 * `lui $at; sw %lo(D_800A5E88+8)($at)` rather than folding onto the $s1 record base. */

void func_80185D30(void *a0) {
    D_800A5E88[0] = D_801C9814[0];
    D_800A5E88[0].vz = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
}


#define SHARED_FN func_80185DE0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


void func_80185DE8(void *a0) {
    s32 t;

    D_800A5E88[0] = D_801C984C[0];
    t = rsin(CAST_SIGN(s16, (s32)a0, 0xFE));
    if (t < 0) t += 0x1FF;
    D_800A5E88[0].vz = (t >> 9) + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
}






