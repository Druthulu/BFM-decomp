#include "common.h"
#include "md_SC03_053.h"

    void func_801EF46C(Unkstruct_801202A0 *a0) {
        a0->unk2.s = 0xF;   /* constant from the real-TU diff (li v0,0xF) */
        a0->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_801F0B24);
    }

void func_801EF49C(Unkstruct_801202A0 *a0) {
    s32 v1;

    v1 = a0->unk34.u;

    if (v1 != 0) {
        if (v1 == 1) {
            goto L801EF51C;
        }
        return;
    }

    v1 = func_801789AC((s32)a0);
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        func_80178CBC((s32)a0, (s32)&D_801F0C34);
        a0->unk34.u = 1;
    } else {
        func_80178CBC((s32)a0, (s32)&D_801F0D24);
    }
    return;

L801EF51C:
    if (func_80178970((s32 *)a0)) {
        guess_SetGameFlag(0xEC, 1);
        func_80029514(0x6E);
        func_80178D18((u8 *)a0);
        func_801EF560(a0);
    }
}




void func_801EF560(Unkstruct_801202A0 *a0) {
        a0->unk2.s = 0x10;   /* NEAR-COUSIN constant from the real-TU diff (li v0,0x10) */
    }

void func_801EF56C(void *a0, void *a1, void *a2) {
    ((void (*)(void *, void *, void *))func_801858CC)(a0, a1, a2);
}






void func_801EF58C(Unkstruct_801202A0 *a0) {
    s32 s0 = (s32)a0;
    a0->unk2.s = 0x15;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F0900);
    guess_ShowObjectModel((s32)a0);
    func_80187344((s32)a0);
    func_80178CBC((s32 *)a0, (s32)&D_801F0D84);
}

void func_801EF5E4(u8 * a0)
{
    if (func_80178970(a0)) {
        func_80178D18((u8 *)a0);
        func_801858CC((s32)a0);
    }
}

void func_801EF624(void *a0) {
    Unkstruct_801202A0 *s0 = (s32)a0;
    s0->unk2.s = 0x1A;
    guess_SetObjectPosAndYaw(s0, (s32)&D_801F0900);
    guess_ShowObjectModel(s0);
    do { func_80187344(s0); } while (0);
    if ((guess_TestGameFlag(0xEF) & 0xFF) != 0) {
        func_80178CBC(s0, (s32)&D_801F0E10);
        s0->unk34.s = 1;
    } else {
        func_80178CBC(s0, (s32)&D_801F0DD0);
        s0->unk34.s = 0;
    }
}

void func_801EF6B0(Unkstruct_801202A0 *a0) {
    u16 v1;

    v1 = a0->unk34.u;

    switch (v1) {
    case 0:
        if (func_80178970((s32 *)a0)) {
            guess_SetGameFlag(0xEF, 1);
            func_80178D18((u8 *)a0);
            func_801858F8(a0);
        }
        break;
    case 1:
        if (func_80178970((s32 *)a0)) {
            func_80178D18((u8 *)a0);
            func_801858F8(a0);
        }
        break;
    }
}

void func_801EF734(void *a0) {
    Unkstruct_801202A0 *s0 = (s32)a0;

    s0->unk2.s = 0x5;
    guess_SetObjectPosAndYaw(s0, (s32)&D_801F0900);
    guess_ShowObjectModel(s0);
    do { func_80187344(s0); } while (0);

    if ((guess_TestGameFlag(0xDF) & 0xFF) != 0) {
        s0->unk34.s = 0;
        func_80178CBC(s0, (s32)&D_801F0A6C);
    } else if ((guess_TestGameFlag(0xE0) & 0xFF) != 0) {
        s0->unk34.s = 1;
        func_80178CBC(s0, (s32)&D_801F0A9C);
    } else {
        s0->unk34.s = 2;
        func_80178CBC(s0, (s32)&D_801F0934);
    }
}

void func_801EF7E4(Unkstruct_801202A0 *a0) {
    switch (a0->unk34.u) {
    case 0:
    case 3:
        if (func_80178970((s32 *)a0)) {
            func_80178D18((u8 *)a0);
            func_80185874((short *)a0);
        }
        break;
    case 1:
    case 2: {
        s32 v0 = func_801789AC((s32)a0);
        if (v0 != 0) {
            if (v0 == 1) {
                guess_SetGameFlag(0xDF, 1);
                if (a0->unk34.u == 1) {
                    func_80178CBC((s32)a0, (s32)&D_801F09D4);
                } else {
                    func_80178CBC((s32)a0, (s32)&D_801F099C);
                }
            } else {
                guess_SetGameFlag(0xE0, 1);
                if (a0->unk34.u == 1) {
                    func_80178CBC((s32)a0, (s32)&D_801F0A3C);
                } else {
                    func_80178CBC((s32)a0, (s32)&D_801F0A0C);
                }
            }
            a0->unk34.u = 3;
        }
        break;
    }
    }
}






void func_801EF904(Unkstruct_801202A0 *a0) {
    s32 s0 = (s32)a0;
    a0->unk2.s = 0xA;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F0900);
    guess_ShowObjectModel((s32)a0);
    func_80187344((s32)a0);
    func_80178CBC((s32 *)a0, (s32)&D_801F0ACC);
}

void func_801EF95C(s32 *a0) {
    if (func_80178970(a0)) {
        guess_SetGameFlag(0xE0, 0x1);
        func_80029514(0x1E);
        func_80178D18((u8 *)a0);
        func_80185924((void *)a0);
    }
}

void func_801EF9AC(void) {
    Unkstruct_801202A0 *v0 = (Unkstruct_801202A0 *)func_8012E544(0x157);
    if (v0 != 0) {
        v0->unkFC.s = 1;
    }
}

void func_801EF9DC(void) {
    Unkstruct_801202A0 *v0 = (Unkstruct_801202A0 *)func_8012E544(0x157);
    if (v0 != 0) {
        v0->unkFC.s = 2;
    }
}

void func_801EFA0C(void) {
    Unkstruct_801202A0 *v0 = (Unkstruct_801202A0 *)func_8012E544(0x157);
    if (v0 != 0) {
        v0->unkFC.s = 3;
    }
}


INCLUDE_RODATA("asm/md_SC03_053/nonmatchings/md_SC03_053", D_801EF468);
