#include "common.h"
#include "../shared/engine_prelude.h"

extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CAF6C;
    guess_AllocRenderWorkRecord(&D_800CAF6C);
}




void func_800CAE34(Unkstruct_80126B58 *a0) {

    extern void (*D_800CAF40[])(void);
    a0->unk44.u |= 8;
    D_800CAF40[a0->unk197]();
}


extern void func_800CAEC0(Unkstruct_80126B58 *a0);
#include "../shared/slot_800CAE08/func_800CAE78__a79b87ee.h"


extern void func_801655E4(void *a0);

void func_800CAEC0(Unkstruct_80126B58 *a0) {
    u8 *s0;

    func_801655E4((s32)a0);
    s0 = (u8 *)a0;
    s0[0x197]++;
}


extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
void func_800CAEF8(void *a0) {
    func_8014BB24((s32)a0, 10, 1);
    func_801599A4(a0);
    func_80159B3C(a0);
}


void func_800CAF38(void) {
}
