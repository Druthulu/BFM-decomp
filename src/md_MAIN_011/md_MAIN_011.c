#include "common.h"

#include "common.h"

extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork

extern void (*D_800D4C54[][1])(void); /* T21.c19: was FnEntry {fn}[]; code-pointer table. The [1] row keeps -O0 folding the symbol into the load (`lw $17,D_800D4C54($2)`); a flat `void (*[])(void)` emits la+addu+lw 0 */

void func_800CEE74(void) {
    register u8 *base = (u8 *)((u8 *)guess_g_RenderWork);
    if (((Unkstruct_8012956C *)base)->unkA3B4 < 5u) {
        D_800D4C54[((Unkstruct_8012956C *)base)->unkA3B4][0]();
    }
}


void func_800CEF00(void) {
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern u8 D_800D31FC[];
    extern u8 D_800D31F8[];
    extern u8 D_800D3248[];
    extern u8 D_800D3208[];
    extern u8 D_800D3214[];
    extern u8 D_800D3220[];
    extern u8 D_800D3228[];
    extern u8 D_800D3230[];
    extern u8 D_800D3238[];
    extern u8 D_800D3250[];
    extern u8 D_800D3258[];
    extern u8 D_800D3264[];
    extern u8 D_800D3278[];
    extern u8 D_800D3284[];
    extern s32 D_800D4C88;
    extern s32 D_800D4C8C;
    extern s32 D_800D4C90;
    extern s32 D_800D4C94;
    extern u8 D_800D4B64[];
    extern S70 D_800D4B70[];
    extern u16 D_800D4C80;
    extern u16 D_800D4C84;
    extern u16 D_800D4CA4;
    extern u16 D_800D4CA0;
    extern u16 D_800D4C9C;
    extern u16 D_800D4C98;
    extern s32 D_800D3344;
    register u8 *v0 = ((u8 *)guess_g_RenderWork);

    v0[0xA3E1] = 1;
    func_8001C044();
    func_80015310();
    func_80011B7C(0);
    func_8001534C(0, D_800D31FC, 0x40, 0x1E, 0, 0);
    func_8001534C(1, D_800D31F8, 0x34, 0x46, 0, 0);
    func_8001534C(9, D_800D3248, 0x40, 0x46, 0, 0);
    func_8001534C(2, D_800D3208, 0x40, 0x5E, 0, 0);
    func_8001534C(3, D_800D3214, 0x40, 0x6A, 0, 0);
    func_8001534C(4, D_800D3220, 0x40, 0x76, 0, 0);
    func_8001534C(5, D_800D3228, 0x40, 0x82, 0, 0);
    func_8001534C(6, D_800D3230, 0x40, 0x8E, 0, 0);
    func_8001534C(7, D_800D3238, 0x40, 0x9A, 0, 0);
    func_8001534C(0xA, D_800D3250, 0x74, 0x46, 0, 0);
    func_8001534C(0xB, D_800D3258, 0x74, 0x52, 0, 0);
    func_8001534C(0xE, D_800D3264, 0x40, 0xA6, 0, 0);
    func_8001534C(0xF, D_800D3278, 0x40, 0xB2, 0, 0);
    func_8001534C(0x10, D_800D3284, 0x40, 0xBE, 0, 0);
    D_800D4C88 = 0;
    D_800D4C8C = 0;
    D_800D4C90 = 0;
    D_800D4C94 = 0;
    *(u16 *)&v0[0xA3DE] = 0;
    func_8001534C(0xC, &D_800D4B64[D_800D4C88 * 20], 0xA4, 0x46, 0x44, 0);
    func_8001534C(0xD, D_800D4B70[D_800D4C88 * 5].f0 + D_800D4C8C * 36, 0xA4, 0x52, 0x44, 0);
    D_800D4C80 = 0;
    D_800D4C84 = 0;
    D_800D4CA4 = 0;
    D_800D4CA0 = 0;
    D_800D4C9C = 0;
    D_800D4C98 = 0;
    func_80029514(D_800D3344);
    func_800118AC();
}


INCLUDE_RODATA("asm/md_MAIN_011/nonmatchings/md_MAIN_011", D_800CEDF8);

void func_800CF28C(void) {
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_800D31F8[];
    extern u8 D_800D3334[];
    extern Vec3s D_800D4A5C[];
    extern s16 D_800D4C80;
    extern u16 D_800D4C9C;
    extern s32 D_800D4C90;
    extern s32 D_800D4C94;
    extern s32 D_800D3344;
    extern s16 D_800D3348;
    extern s16 D_800D334A;
    extern void func_800D0858(void);
    extern void func_8001534C(int, void *, int, int, int, int);
    extern void func_80011928(s32);
    extern void func_800167B8(s32);
    extern void func_80029514(s32);
    extern s32 guess_TestGameFlag(s32);
    extern void guess_SetGameFlag(s32, s32);
    extern void func_800D04F4(void);
    extern void func_800CFBF0(void);
    extern void func_800CFB88(void);

    register u8 *v0 = ((u8 *)guess_g_RenderWork);
    Unkstruct_80078E78 *sp18 = (Unkstruct_80078E78 *)guess_g_PlayerRecord;
    s32 sp1C;

    v0[0xA3E1] = 0;
    func_800D0858();
    if ((u16)(D_800D4C9C & 0x4000)) {
        D_800D4C80++;
        if (D_800D4C80 >= 13) {
            D_800D4C80 = 0;
        }
    } else if ((u16)(D_800D4C9C & 0x1000)) {
        D_800D4C80--;
        if (D_800D4C80 < 0) {
            D_800D4C80 = 12;
        }
    }
    func_8001534C(1, D_800D31F8, 0x34, (s16)D_800D3334[D_800D4C80], 0, 0);
    switch (D_800D4C80) {
    case 0:
        if ((u16)(D_800D4C9C & 0x820)) {
            func_80011928(4);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 5:
        if ((u16)(D_800D4C9C & 0x820)) {
            func_80011928(2);
            func_800167B8(4);
        }
        break;
    case 4:
        if ((u16)(D_800D4C9C & 0x8000)) {
            D_800D4C90--;
            if (D_800D4C90 < 0) {
                D_800D4C90 = 6;
            }
        }
        if ((u16)(D_800D4C9C & 0x2000)) {
            D_800D4C90++;
            if (D_800D4C90++ >= 7) {
                D_800D4C90 = 0;
            }
        }
        break;
    case 6:
        if ((u16)(D_800D4C9C & 0x8000)) {
            D_800D4C94--;
            if (D_800D4C94 < 0) {
                D_800D4C94 = 7;
            }
        }
        if ((u16)(D_800D4C9C & 0x2000)) {
            D_800D4C94++;
            if (D_800D4C94 >= 8) {
                D_800D4C94 = 0;
            }
        }
        break;
    case 7:
        if ((u16)(D_800D4C9C & 0x8000)) {
            if ((D_800D3344 = D_800D3344 - 10) < 0) {
                D_800D3344 = 0;
            }
        }
        if ((u16)(D_800D4C9C & 0x2000)) {
            if ((D_800D3344 = D_800D3344 + 10) >= 0x6A5) {
                D_800D3344 = 0x6A4;
            }
        }
        if ((u16)(D_800D4C9C & 0x20)) {
            if ((D_800D3344 = D_800D3344 + 1) >= 0x6A5) {
                D_800D3344 = 0x6A4;
            }
        }
        if ((u16)(D_800D4C9C & 0x40)) {
            if ((D_800D3344 = D_800D3344 - 1) < 0) {
                D_800D3344 = 0;
            }
        }
        if ((u16)(D_800D4C9C & 0x10)) {
            if ((D_800D3344 = D_800D3344 + 100) >= 0x6A5) {
                D_800D3344 = 0x6A4;
            }
        }
        if ((u16)(D_800D4C9C & 0x80)) {
            if ((D_800D3344 = D_800D3344 - 100) < 0) {
                D_800D3344 = 0;
            }
        }
        func_80029514(D_800D3344);
        break;
    case 8:
        if ((u16)(D_800D4C9C & 0x8000)) {
            if ((D_800D3348 = D_800D3348 - 1) < 0) {
                D_800D3348 = 0x2B;
            }
        }
        if ((u16)(D_800D4C9C & 0x2000)) {
            if ((D_800D3348 = D_800D3348 + 1) >= 0x2C) {
                D_800D3348 = 0;
            }
        }
        if ((u16)(D_800D4C9C & 0x20)) {
            sp1C = D_800D4A5C[D_800D3348].z;
            guess_SetGameFlag(sp1C, (u8)guess_TestGameFlag(sp1C) == 0);
        }
        break;
    case 9:
        if ((u16)(D_800D4C9C & 0x2000)) {
            D_800D334A += 0x3C;
        }
        if ((u16)(D_800D4C9C & 0x8000)) {
            D_800D334A -= 0x3C;
        }
        if ((u16)(D_800D4C9C & 0xA0)) {
            D_800D334A += 0xF;
        }
        if ((u16)(D_800D4C9C & 0x40)) {
            D_800D334A -= 0xF;
        }
        if (D_800D334A < 0) {
            D_800D334A = 0x59F;
        }
        if (D_800D334A >= 0x5A0) {
            D_800D334A = 0;
        }
        sp18->unk18.v3.unk2 = D_800D334A;
        break;
    case 10:
        if ((u16)(D_800D4C9C & 0x2000)) {
            guess_SetGameFlag(0, (u8)guess_TestGameFlag(0) == 0);
        }
        break;
    case 11:
        if ((u16)(D_800D4C9C & 0x2000)) {
            guess_SetGameFlag(1, (u8)guess_TestGameFlag(1) == 0);
        }
        break;
    case 12:
        if ((u16)(D_800D4C9C & 0x2000)) {
            guess_SetGameFlag(2, (u8)guess_TestGameFlag(2) == 0);
        }
        break;
    }
    if (D_800D4C80 >= 6) {
        if ((u16)(D_800D4C9C & 0x800)) {
            D_800D4C80 = 0;
            func_80011928(4);
        }
    }
    sp18->unk18.v3.unk2 = D_800D334A;
    func_800D04F4();
    func_800CFBF0();
    func_800CFB88();
}

void func_800CFB88(void) {
    extern s32 D_800D4C90;
    extern void *D_800D32F8[];
    extern void func_8001534C(int, void *, int, int, int, int);
    func_8001534C(0x1C, D_800D32F8[D_800D4C90], 0x78, 0x82, 0, 0);
}


void func_800CFBF0(void) {
    extern s32 D_800D4C94;
    extern s32 D_800D3314[];
    func_8001534C(0x1A, D_800D3314[D_800D4C94], 0x90, 0x9A, 0, 0);
}


extern s32 func_800167F0(s32 a0);

void func_800CFC58(void) {
    if ((func_800167F0(4) & 0xffff) != 0) {
        func_800118AC();
        func_80011B7C(0);
        func_8001C044();
        func_80015310();
    }
}


void func_800CFCBC(void) {
    extern s32 D_800D4C94;
    extern void func_800D0964(void);
    extern void func_800D0BDC(void);
    extern void func_800D1254(void);
    extern void func_800D1B00(void);
    extern void func_800D235C(void);
    extern void func_800D2BC4(void);

    if (D_800D4C94 != 0) {
        if (D_800D4C94 > 0) {
            func_800D0964();
        }
        if (D_800D4C94 >= 2) {
            func_800D0BDC();
        }
        if (D_800D4C94 >= 3) {
            func_800D1254();
        }
        if (D_800D4C94 >= 4) {
            func_800D1B00();
        }
        if (D_800D4C94 >= 5) {
            func_800D235C();
        }
        if (D_800D4C94 >= 6) {
            func_800D2BC4();
        }
    }
}


#include "common.h"

extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord

/* rodata this function alone references (its .s carried this block; section 304: the C body must define it
 * at file scope, in address order, so the module island keeps its bytes when the .s goes away) */
const char D_800CEE30[] = "(DISELECT)";

void func_800CFDB4(void) {
    extern s32 D_800D4C88;
    extern s32 D_800D4C8C;
    extern u16 D_800D4C84;
    extern u16 D_800D4C9C;
    extern u8 D_800D4B64[];
    extern S70 D_800D4B70[];
    extern S70 D_800D4B74[];
    extern s32 D_800D3344;
    extern s16 D_800D334A;
    extern u8 D_800D31F8[];
    extern s32 func_800D0828(s32);
    extern void func_800D0858(void);
    extern void func_800152F4(s32);
    extern void func_800167B8(s32);
    extern void func_800CFCBC(void);
    extern s32 func_80014B10(s32);
    extern void func_80029514(s32);
    extern void func_80011928(s32);
    extern void func_8001534C(int, void *, int, int, int, int);

    register u8 *v0 = ((u8 *)guess_g_RenderWork);
    Unkstruct_80078E78 *sp18 = (Unkstruct_80078E78 *)guess_g_PlayerRecord;
    u8 sp1C;

    sp1C = func_800D0828(((Blk36_800296F8 *)(D_800D4B70[D_800D4C88 * 5].f0 + D_800D4C8C * 36))->unk0.v0.w[8]);
    func_800D0858();
    func_800152F4(0x11);
    if (D_800D4C9C & 0x820) {
        func_800167B8(4);
        *(u16 *)&v0[0xA3D8] = ((Blk36_800296F8 *)(D_800D4B70[D_800D4C88 * 5].f0 + D_800D4C8C * 36))->unk0.v1.unk20;
        *(u16 *)&v0[0xA3DA] = *(s16 *)&v0[0xA3D8] & -0x1000;
        if (sp1C != 0) {
            func_800CFCBC();
            if (RET_AS(u16, func_80014B10, (s32))(0) & 0x10) {
                func_80029514(D_800D3344);
                sp18->unk18.v3.unk2 = D_800D334A;
            }
            func_80011928(2);
        }
    }
    if (D_800D4C9C & 0x40) {
        func_80011928(1);
    }
    if (D_800D4C9C & 0x5000) {
        D_800D4C84 = (D_800D4C84 + 1) & 1;
    }
    if (*(s16 *)&D_800D4C84 == 0) {
        if (D_800D4C9C & 0x2000) {
            D_800D4C88++;
            if (D_800D4C88 >= 0xCU) {
                D_800D4C88 = 0;
            }
            D_800D4C8C = 0;
        }
        if (D_800D4C9C & 0x8000) {
            D_800D4C88--;
            if (D_800D4C88 < 0) {
                D_800D4C88 = 0xB;
            }
            D_800D4C8C = 0;
        }
        func_8001534C(0xC, &D_800D4B64[D_800D4C88 * 20], 0xA4, 0x46, 0x44, 0);
        func_8001534C(0xD, (void *)(D_800D4B70[D_800D4C88 * 5].f0 + D_800D4C8C * 36), 0xA4, 0x52, 0x44, 0);
        if (sp1C == 0) {
            func_8001534C(0x11, (void *)D_800CEE30, 0xA4, 0x5E, 0x44, 0);
        }
    }
    if (*(s16 *)&D_800D4C84 == 1) {
        if (D_800D4C9C & 0x2000) {
            D_800D4C8C++;
            if (D_800D4C8C >= D_800D4B74[D_800D4C88 * 5].f0) {
                D_800D4C8C = 0;
            }
        }
        if (D_800D4C9C & 0x8000) {
            D_800D4C8C--;
            if (D_800D4C8C < 0) {
                D_800D4C8C = D_800D4B74[D_800D4C88 * 5].f0 - 1;
            }
        }
        func_8001534C(0xC, &D_800D4B64[D_800D4C88 * 20], 0xA4, 0x46, 0x44, 0);
        func_8001534C(0xD, (void *)(D_800D4B70[D_800D4C88 * 5].f0 + D_800D4C8C * 36), 0xA4, 0x52, 0x44, 0);
        if (sp1C == 0) {
            func_8001534C(0x11, (void *)D_800CEE30, 0xA4, 0x5E, 0x44, 0);
        }
    }
    func_8001534C(1, D_800D31F8, 0x68, (s16)(*(s16 *)&D_800D4C84 * 12 + 0x46), 0, 0);
}


extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork

void func_800D03F8(void) {
    register u8 *v0 = ((u8 *)guess_g_RenderWork);

    ((Unkstruct_8012956C *)v0)->unkA3B6 = 1;
}


#define SHARED_FN func_800D0430
#include "../shared/multi/cls_0bf4b4a6e3c4.h"
#undef SHARED_FN




extern s16 D_800D4C80;
extern void (*D_800D4C68[][1])(void); /* T21.c19: was FnEntry; [1] row: see D_800D4C54 */

void func_800D0450(void) {
    if (D_800D4C80 < 5) {
        D_800D4C68[D_800D4C80][0]();
    }
}


extern void func_80136EC4(void);

void func_800D04C4(void) {
    func_80136EC4();
}


/* rodata this function alone references (its .s carried these blocks; §304: the C body must define them
 * at file scope, in address order, so the module island keeps its bytes when the .s goes away) */
const char D_800CEE3C[] = "ON ";
const char D_800CEE40[] = "OFF";
const char D_800CEE44[] = "PLAYER DMG";
const char D_800CEE50[] = "ON";
const char D_800CEE54[] = "GET IN SEL";
const u32 D_800CEE60[] = { 0x59414C50, 0x48205245, 0x45482050, 0x414E4152, 0x01000049 };

void func_800D04F4(void) {
    extern s32 guess_GetStoryProgress(void);
    extern s32 D_800D3344;
    extern s16 D_800D3348;
    extern s16 D_800D334A;
    extern Vec3s D_800D4A5C[];
    extern s32 func_800153CC(int, int, int, int, int, int);
    extern void func_8001534C(int, void *, int, int, int, int);
    extern s32 guess_TestGameFlag(int);
    Vec3s *sp18;

    D_800D3344 = guess_GetStoryProgress();
    func_800153CC(0x11, D_800D3344, 0xC8, 0xA6, 0x44, 0);
    sp18 = &D_800D4A5C[D_800D3348];
    func_8001534C(0x12, sp18, 0x98, 0xB2, 0x43, 0);
    func_8001534C(0x13, (guess_TestGameFlag(sp18->z) & 0xFF) ? D_800CEE3C : D_800CEE40, 0xC8, 0xB2, 0, 0);
    func_800153CC(0x14, (s16)(D_800D334A / 60), 0x68, 0xBE, 0x42, 0);
    func_800153CC(0x15, (s16)(D_800D334A % 60), 0x80, 0xBE, 0x42, 0);
    func_8001534C(0x16, D_800CEE44, 0x40, 0xCA, 0x43, 0);
    func_8001534C(0x17, (guess_TestGameFlag(0) & 0xFF) ? D_800CEE40 : D_800CEE50, 0xA8, 0xCA, 0, 0);
    func_8001534C(0x18, D_800CEE54, 0x40, 0xD2, 0x43, 0);
    func_8001534C(0x19, (guess_TestGameFlag(1) & 0xFF) ? D_800CEE50 : D_800CEE40, 0xA8, 0xD2, 0, 0);
    func_8001534C(0x1B, (void *)D_800CEE60, 0x40, 0xDA, 0x43, 0);
    func_8001534C(0x1D, (guess_TestGameFlag(2) & 0xFF) ? D_800CEE50 : D_800CEE40, 0xE0, 0xDA, 0, 0);
}


s32 func_800D0828(s32 arg0) {
    return 1;
}


void func_800D0858(void) {
    extern s32 func_800149E0(s32 a0);
    extern s32 func_80014B10(s32 a0);
    extern u16 D_800D4C9C;
    extern u16 D_800D4C98;
    extern u16 D_800D4CA0;
    extern u16 D_800D4CA4;

    D_800D4C9C = func_800149E0(0);
    D_800D4C98 = RET_AS(u16, func_80014B10, (s32))(0);
    if (D_800D4C98 != 0) {
        if (D_800D4C98 == D_800D4CA0) {
            if (--D_800D4CA4 == 0) {
                D_800D4C9C = D_800D4C98 & 0xF000;
                D_800D4CA4 = 3;
            }
        } else {
            D_800D4CA0 = D_800D4C98;
            D_800D4CA4 = 6;
        }
    } else {
        D_800D4CA0 = 0;
        D_800D4CA4 = 12;
    }
}


void func_800D0964(void) {
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    Unkstruct_80078E78 *p = (Unkstruct_80078E78 *)guess_g_PlayerRecord;

    p->unk4.v1.unk0 = 0;
    p->unk8.u = 0;
    p->unkC.u = 0;
    p->unk10.u = 0;
    p->gold.u = 100;
    p->unk18.v1.unk0 = 0x01FE0000;
    p->unk1C.v1.unk0 = 0;
    p->unk20.u = 0;
    p->unk24.u = 0x00640000;
    p->unk28.u = 0;
    p->unk2C.v1.unk0 = 0x00640000;
    p->unk30.u = 0;
    p->dayCounter.s = 1;
    p->unk36 = 1;
    p->unk37 = 1;
    p->unk38.v1.unk0 = 0x81E;
    p->hp_max.s = 150;
    p->hp_current.s = 150;
    p->bp_max.s = 150;
    p->bp_current.s = 150;
    p->dayOfWeek = 0;
    p->unk43 = 0;
    p->unk44 = 3;
    p->unk45 = 0;
    p->unk46 = 0;
    p->unk47 = 0;
    p->unk48 = 0;
    p->unk49 = 0;
    p->unk4A = 0;
    p->unk4B = 0;
    p->unk4C.u = 0;
    p->unk50.u = 0;
    p->unk54.u = 0;
    p->unk58.u = 0;
    p->unk5C.u = 0;
    p->unk60.u = 0;
    p->unk64.u = 0;
    p->unk68 = 0;
    p->unk6C.u = 0;
    p->unk70.u = 0;
    p->unk74.u = 0;
    p->unk78.u = 0;
    p->unk7C.u = 0;
    p->unk80.u = 0;
    p->unk84.u = 0;
    p->unk88.u = 0;
    p->unk8C.u = 0;
    p->posX.u = 0;
    p->posZ.u = 0;
}


void func_800D0BDC(void) {
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_8010F476;
    extern u8 D_8010F47E;
    extern u8 D_8010F486;
    extern u8 D_8010F48E;
    extern u8 D_8010F496;
    extern u8 D_8010F49E;
    extern u16 D_8010F474;
    extern u16 D_8010F47C;
    extern u16 D_8010F484;
    extern u16 D_8010F48C;
    extern u16 D_8010F494;
    extern u16 D_8010F49C;
    extern u16 D_800A6588;
    extern u16 D_800A658A;
    extern u16 D_800A658C;
    extern u16 D_800A658E;
    extern u16 D_800A6590;
    extern u16 D_800A6592;
    extern void guess_SetGameFlag(s32, s32);
    extern void func_800291A0(s32, s32);
    Unkstruct_80078E78 *p = (Unkstruct_80078E78 *)guess_g_PlayerRecord;

    p->unk4.v2.unk0 = 0;
    p->unk8.s = 0xA;
    p->unkC.s = 0;
    p->unk10.s = 0;
    p->gold.s = 0x64;
    p->unk18.v2.unk0 = 0x01FE0000;
    p->unk1C.v0.unk1C.val = 0;
    p->unk20.s = 0;
    p->unk24.s = 0x00640000;
    p->unk28.s = 0;
    p->unk2C.v0.tiredness_raw.val = 0x00640000;
    p->unk30.s = 0;
    p->dayCounter.s = 1;
    p->unk36 = 1;
    p->unk37 = 1;
    p->unk38.v1.unk0 = 0x81E;
    p->hp_max.s = 0x96;
    p->hp_current.s = 0x96;
    p->bp_max.s = 0x96;
    p->bp_current.s = 0x96;
    p->dayOfWeek = 0;
    p->unk43 = 0;
    p->unk44 = 3;
    p->unk45 = 0;
    p->unk46 = 0;
    p->unk47 = 0;
    p->unk48 = 1;
    p->unk49 = 0;
    p->unk4A = 0;
    p->unk4B = 0;
    p->unk4C.u = 0;
    p->unk50.s = 0;
    p->unk54.s = 0;
    p->unk58.s = 0;
    p->unk5C.s = 0;
    p->unk60.s = 0;
    p->unk64.s = 0;
    p->unk68 = 0;
    p->unk6C.s = 3;
    p->unk70.s = 0;
    p->unk74.s = 3;
    p->unk78.s = 0;
    p->unk7C.s = 3;
    p->unk80.s = 0;
    p->unk84.s = 3;
    p->unk88.s = 0;
    p->unk8C.s = 0;
    p->posX.s = 0x6D6;
    p->posZ.s = 0x6D6;
    guess_SetGameFlag(0x7F, 1);
    guess_SetGameFlag(0x80, 1);
    guess_SetGameFlag(0x84, 1);
    func_800291A0(0x3B, 3);
    func_800291A0(0x3C, 3);
    func_800291A0(0x3D, 3);
    func_800291A0(0x3E, 3);
    func_800291A0(0x3F, 3);
    func_800291A0(0x40, 0);
    func_800291A0(0x41, 0);
    func_800291A0(0x42, 0);
    func_800291A0(0x43, 0);
    func_800291A0(0x44, 0);
    func_800291A0(0x45, 0);
    func_800291A0(0x46, 0);
    func_800291A0(0x47, 0);
    func_800291A0(0x48, 0);
    func_800291A0(0x49, 0);
    func_800291A0(0x4A, 0);
    func_800291A0(0x4B, 0);
    func_800291A0(0x4C, 0);
    func_800291A0(0x4D, 0);
    func_800291A0(0x4E, 0);
    func_800291A0(0x4F, 0);
    func_800291A0(0x50, 0);
    func_800291A0(0x51, 0);
    func_800291A0(0x52, 0);
    func_800291A0(0x53, 0);
    func_800291A0(0x54, 0);
    func_800291A0(0x55, 0);
    func_800291A0(0x56, 0);
    func_800291A0(0x57, 0);
    func_800291A0(0x58, 0);
    func_800291A0(0x59, 0);
    func_800291A0(0x5A, 0);
    func_800291A0(0x5B, 0);
    func_800291A0(0x5C, 0);
    func_800291A0(0x5D, 0);
    func_800291A0(0x5E, 0);
    func_800291A0(0x5F, 0);
    func_800291A0(0x60, 0);
    func_800291A0(0x61, 0);
    func_800291A0(0x62, 0);
    func_800291A0(0x2E, 1);
    func_800291A0(0x63, (D_8010F476 | 0x80) & 0xFF);
    func_800291A0(0x65, (D_8010F47E | 0x80) & 0xFF);
    func_800291A0(0x66, (D_8010F486 | 0x80) & 0xFF);
    func_800291A0(0x67, (D_8010F48E | 0x80) & 0xFF);
    func_800291A0(0x68, (D_8010F496 | 0x80) & 0xFF);
    func_800291A0(0x69, (D_8010F49E | 0x80) & 0xFF);
    D_800A6588 = D_8010F474;
    D_800A658A = D_8010F47C;
    D_800A658C = D_8010F484;
    D_800A658E = D_8010F48C;
    D_800A6590 = D_8010F494;
    D_800A6592 = D_8010F49C;
}


void func_800D1254(void) {
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern void guess_SetGameFlag(s32 a0, s32 a1);
    extern void func_800291A0(s32 a0, s32 a1);
    extern u8 D_8010F4A6;
    extern u8 D_8010F4AE;
    extern u8 D_8010F4B6;
    extern u8 D_8010F4BE;
    extern u8 D_8010F4C6;
    extern u8 D_8010F59E;
    extern u8 D_8010F4CE;
    extern u16 D_8010F4A4;
    extern u16 D_8010F4AC;
    extern u16 D_8010F4B4;
    extern u16 D_8010F4BC;
    extern u16 D_8010F4C4;
    extern u16 D_8010F59C;
    extern u16 D_8010F4CC;
    extern u16 D_800A6594;
    extern u16 D_800A6596;
    extern u16 D_800A6598;
    extern u16 D_800A659A;
    extern u16 D_800A659C;
    extern u16 D_800A65D2;
    extern u16 D_800A659E;
    Unkstruct_80078E78 *p = (Unkstruct_80078E78 *)guess_g_PlayerRecord;

    p->unk4.v2.unk0 = 0;
    p->unk8.s = 0xC8;
    p->unkC.s = 0xD;
    p->unk10.s = 1;
    p->gold.s = 0x64;
    p->unk18.v2.unk0 = 0x1FE0000;
    p->unk1C.v0.unk1C.val = 0;
    p->unk20.s = 0;
    p->unk24.s = 0x640000;
    p->unk28.s = 0;
    p->unk2C.v0.tiredness_raw.val = 0x640000;
    p->unk30.s = 0;
    p->dayCounter.s = 1;
    p->unk36 = 1;
    p->unk37 = 1;
    p->unk38.v1.unk0 = 0x81E;
    p->hp_max.s = 0xFA;
    p->hp_current.s = 0xFA;
    p->bp_max.s = 0x177;
    p->bp_current.s = 0x177;
    p->dayOfWeek = 0;
    p->unk43 = 0;
    p->unk44 = 3;
    p->unk45 = 0;
    p->unk46 = 0;
    p->unk47 = 0;
    p->unk48 = 1;
    p->unk49 = 0;
    p->unk4A = 0;
    p->unk4B = 0;
    p->unk4C.u = 0;
    p->unk50.s = 0;
    p->unk54.s = 0;
    p->unk58.s = 0;
    p->unk5C.s = 0;
    p->unk60.s = 0;
    p->unk64.s = 0;
    p->unk68 = 0;
    p->unk6C.s = 0xC;
    p->unk70.s = 0;
    p->unk74.s = 0xC;
    p->unk78.s = 0;
    p->unk7C.s = 0xC;
    p->unk80.s = 0;
    p->unk84.s = 0xC;
    p->unk88.s = 0;
    p->unk8C.s = 0;
    p->posX.s = 0x31C4;
    p->posZ.s = 0x31C4;
    guess_SetGameFlag(0x96, 1);
    guess_SetGameFlag(0xE5, 1);
    guess_SetGameFlag(0xE7, 1);
    guess_SetGameFlag(0xDE, 1);
    guess_SetGameFlag(0xEC, 1);
    guess_SetGameFlag(0xEF, 1);
    guess_SetGameFlag(0xE3, 1);
    guess_SetGameFlag(0xDF, 1);
    guess_SetGameFlag(0xF2, 1);
    guess_SetGameFlag(0xED, 1);
    guess_SetGameFlag(0x10B, 1);
    guess_SetGameFlag(0x16, 1);
    guess_SetGameFlag(0x1F, 1);
    guess_SetGameFlag(0x82, 1);
    guess_SetGameFlag(0x8A, 1);
    guess_SetGameFlag(0x8F, 1);
    guess_SetGameFlag(0x90, 1);
    guess_SetGameFlag(0x91, 1);
    guess_SetGameFlag(0x92, 1);
    guess_SetGameFlag(0x93, 1);
    guess_SetGameFlag(0x94, 1);
    guess_SetGameFlag(0x97, 1);
    guess_SetGameFlag(0x98, 1);
    guess_SetGameFlag(0xB5, 1);
    func_800291A0(0xCD, 1);
    guess_SetGameFlag(0xF0, 1);
    guess_SetGameFlag(0x40, 1);
    guess_SetGameFlag(0x41, 1);
    guess_SetGameFlag(0x42, 1);
    guess_SetGameFlag(0x43, 1);
    guess_SetGameFlag(0x44, 1);
    guess_SetGameFlag(0x45, 1);
    guess_SetGameFlag(0x46, 1);
    guess_SetGameFlag(0x47, 1);
    func_800291A0(0x3B, 5);
    func_800291A0(0x3C, 3);
    func_800291A0(0x3D, 3);
    func_800291A0(0x3E, 3);
    func_800291A0(0x3F, 3);
    func_800291A0(0x40, 2);
    func_800291A0(0x41, 2);
    func_800291A0(0x42, 2);
    func_800291A0(0x43, 3);
    func_800291A0(0x44, 2);
    func_800291A0(0x45, 2);
    func_800291A0(0x46, 3);
    func_800291A0(0x47, 3);
    func_800291A0(0x48, 2);
    func_800291A0(0x49, 2);
    func_800291A0(0x4A, 0);
    func_800291A0(0x4B, 0);
    func_800291A0(0x4C, 0);
    func_800291A0(0x4D, 0);
    func_800291A0(0x4E, 0);
    func_800291A0(0x4F, 0);
    func_800291A0(0x50, 0);
    func_800291A0(0x51, 2);
    func_800291A0(0x52, 0);
    func_800291A0(0x53, 0);
    func_800291A0(0x54, 0);
    func_800291A0(0x55, 0);
    func_800291A0(0x56, 0);
    func_800291A0(0x57, 2);
    func_800291A0(0x58, 0);
    func_800291A0(0x59, 0);
    func_800291A0(0x5A, 0);
    func_800291A0(0x5B, 0);
    func_800291A0(0x5C, 0);
    func_800291A0(0x5D, 0);
    func_800291A0(0x5E, 0);
    func_800291A0(0x5F, 2);
    func_800291A0(0x60, 0);
    func_800291A0(0x61, 0);
    func_800291A0(0x62, 0);
    func_800291A0(0x2E, 2);
    func_800291A0(0x6A, (D_8010F4A6 | 0x80) & 0xFF);
    func_800291A0(0x6B, (D_8010F4AE | 0x80) & 0xFF);
    func_800291A0(0x6C, (D_8010F4B6 | 0x80) & 0xFF);
    func_800291A0(0x6D, (D_8010F4BE | 0x80) & 0xFF);
    func_800291A0(0x6E, (D_8010F4C6 | 0x80) & 0xFF);
    func_800291A0(0x6F, (D_8010F59E | 0x80) & 0xFF);
    func_800291A0(0x70, (D_8010F4CE | 0x80) & 0xFF);
    D_800A6594 = D_8010F4A4;
    D_800A6596 = D_8010F4AC;
    D_800A6598 = D_8010F4B4;
    D_800A659A = D_8010F4BC;
    D_800A659C = D_8010F4C4;
    D_800A65D2 = D_8010F59C;
    D_800A659E = D_8010F4CC;
    guess_SetGameFlag(0x9E, 1);
}


#include "common.h"

extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_800291A0(s32 a0, s32 a1);
extern u8 D_8010F4D6;
extern u8 D_8010F4DE;
extern u8 D_8010F4EE;
extern u8 D_8010F4E6;
extern u8 D_8010F5AE;
extern u8 D_8010F4F6;
extern u8 D_8010F4FE;
extern u16 D_8010F4D4;
extern u16 D_8010F4DC;
extern u16 D_8010F4EC;
extern u16 D_8010F4E4;
extern u16 D_8010F5AC;
extern u16 D_8010F4F4;
extern u16 D_8010F4FC;
extern u16 D_800A65A0;
extern u16 D_800A65A2;
extern u16 D_800A65A6;
extern u16 D_800A65A4;
extern u16 D_800A65D6;
extern u16 D_800A65A8;
extern u16 D_800A65AA;

void func_800D1B00(void) {

    Unkstruct_80078E78 *p = (Unkstruct_80078E78 *)guess_g_PlayerRecord;

    p->unk4.v2.unk0 = 0;
    p->unk8.s = 0x258;
    p->unkC.s = 0x1A;
    p->unk10.s = 2;
    p->gold.s = 0x64;
    p->unk18.v2.unk0 = 0x1FE0000;
    p->unk1C.v0.unk1C.val = 0;
    p->unk20.s = 0;
    p->unk24.s = 0x640000;
    p->unk28.s = 0;
    p->unk2C.v0.tiredness_raw.val = 0x640000;
    p->unk30.s = 0;
    p->dayCounter.u = 1;
    p->unk36 = 1;
    p->unk37 = 1;
    p->unk38.v2.unk0 = 0x81E;
    p->hp_max.u = 0x15E;
    p->hp_current.u = 0x15E;
    p->bp_max.u = 0x1C2;
    p->bp_current.u = 0x1C2;
    p->dayOfWeek = 0;
    p->unk43 = 0;
    p->unk44 = 3;
    p->unk45 = 0;
    p->unk46 = 0;
    p->unk47 = 0;
    p->unk48 = 1;
    p->unk49 = 0;
    p->unk4A = 0;
    p->unk4B = 0;
    p->unk4C.u = 0;
    p->unk50.s = 0;
    p->unk54.s = 0;
    p->unk58.s = 0;
    p->unk5C.s = 0;
    p->unk60.s = 0;
    p->unk64.s = 0;
    p->unk68 = 0;
    p->unk6C.s = 0x13;
    p->unk70.s = 0;
    p->unk74.s = 0x13;
    p->unk78.s = 0;
    p->unk7C.s = 0x13;
    p->unk80.s = 0;
    p->unk84.s = 0x13;
    p->unk88.s = 0;
    p->unk8C.s = 0;
    p->posX.s = 0x5C44;
    p->posZ.s = 0x5C44;

    guess_SetGameFlag(0xF5, 1);
    guess_SetGameFlag(0x106, 1);
    guess_SetGameFlag(0xF8, 1);
    guess_SetGameFlag(0xFF, 1);
    guess_SetGameFlag(0xF9, 1);
    guess_SetGameFlag(0x105, 1);
    guess_SetGameFlag(0x100, 1);
    guess_SetGameFlag(0xFD, 1);
    guess_SetGameFlag(0xFE, 1);
    guess_SetGameFlag(0xFB, 1);
    guess_SetGameFlag(0xF4, 1);
    guess_SetGameFlag(0xF6, 1);
    guess_SetGameFlag(0x17, 1);
    guess_SetGameFlag(0x20, 1);
    guess_SetGameFlag(0x1E, 1);
    guess_SetGameFlag(0x83, 1);
    guess_SetGameFlag(0x85, 1);
    guess_SetGameFlag(0x86, 1);
    guess_SetGameFlag(0x87, 1);
    guess_SetGameFlag(0x8B, 1);
    guess_SetGameFlag(0xB6, 1);
    guess_SetGameFlag(0x1B, 1);
    guess_SetGameFlag(0x48, 1);
    guess_SetGameFlag(0x49, 1);
    guess_SetGameFlag(0x4B, 1);

    func_800291A0(0x3B, 5);
    func_800291A0(0x3C, 3);
    func_800291A0(0x3D, 4);
    func_800291A0(0x3E, 3);
    func_800291A0(0x3F, 3);
    func_800291A0(0x40, 2);
    func_800291A0(0x41, 2);
    func_800291A0(0x42, 2);
    func_800291A0(0x43, 3);
    func_800291A0(0x44, 2);
    func_800291A0(0x45, 2);
    func_800291A0(0x46, 3);
    func_800291A0(0x47, 3);
    func_800291A0(0x48, 3);
    func_800291A0(0x49, 2);
    func_800291A0(0x4A, 3);
    func_800291A0(0x4B, 2);
    func_800291A0(0x4C, 3);
    func_800291A0(0x4D, 5);
    func_800291A0(0x4E, 2);
    func_800291A0(0x4F, 3);
    func_800291A0(0x50, 3);
    func_800291A0(0x51, 2);
    func_800291A0(0x52, 2);
    func_800291A0(0x53, 0);
    func_800291A0(0x54, 0);
    func_800291A0(0x55, 2);
    func_800291A0(0x56, 0);
    func_800291A0(0x57, 2);
    func_800291A0(0x58, 0);
    func_800291A0(0x59, 2);
    func_800291A0(0x5A, 3);
    func_800291A0(0x5B, 0);
    func_800291A0(0x5C, 0);
    func_800291A0(0x5D, 0);
    func_800291A0(0x5E, 3);
    func_800291A0(0x5F, 2);
    func_800291A0(0x60, 0);
    func_800291A0(0x61, 0);
    func_800291A0(0x62, 3);
    func_800291A0(0x2E, 3);

    func_800291A0(0x71, (D_8010F4D6 | 0x80) & 0xFF);
    func_800291A0(0x72, (D_8010F4DE | 0x80) & 0xFF);
    func_800291A0(0x73, (D_8010F4EE | 0x80) & 0xFF);
    func_800291A0(0x74, (D_8010F4E6 | 0x80) & 0xFF);
    func_800291A0(0x75, (D_8010F5AE | 0x80) & 0xFF);
    func_800291A0(0x76, (D_8010F4F6 | 0x80) & 0xFF);
    func_800291A0(0x6D, (D_8010F4FE | 0x80) & 0xFF);

    D_800A65A0 = D_8010F4D4;
    D_800A65A2 = D_8010F4DC;
    D_800A65A6 = D_8010F4EC;
    D_800A65A4 = D_8010F4E4;
    D_800A65D6 = D_8010F5AC;
    D_800A65A8 = D_8010F4F4;
    D_800A65AA = D_8010F4FC;

    guess_SetGameFlag(0x101, 1);
    guess_SetGameFlag(0x102, 1);
    guess_SetGameFlag(0x103, 1);
    guess_SetGameFlag(0x104, 1);
    guess_SetGameFlag(0xB3, 1);
}



extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern void guess_SetGameFlag(s32 arg0, s32 arg1);
extern void func_800291A0(s32 arg0, s32 arg1);
extern u16 D_8010F504;
extern u16 D_8010F50C;
extern u16 D_8010F514;
extern u16 D_8010F51C;
extern u16 D_8010F524;
extern u16 D_8010F52C;
extern u16 D_800A65AC;
extern u16 D_800A65AE;
extern u16 D_800A65B0;
extern u16 D_800A65B2;
extern u16 D_800A65B4;
extern u16 D_800A65B6;
extern u8 D_8010F506;
extern u8 D_8010F50E;
extern u8 D_8010F516;
extern u8 D_8010F51E;
extern u8 D_8010F526;
extern u8 D_8010F52E;

void func_800D235C(void) {
    Unkstruct_80078E78 *st;

    st = (Unkstruct_80078E78 *)guess_g_PlayerRecord;
    st->unk4.v2.unk0 = 0;
    st->unk8.s = 0x384;
    st->unkC.s = 0x20;
    st->unk10.s = 3;
    st->gold.s = 0x64;
    st->unk18.v2.unk0 = 0x1FE0000;
    st->unk1C.v0.unk1C.val = 0;
    st->unk20.s = 0;
    st->unk24.s = 0x640000;
    st->unk28.s = 0;
    st->unk2C.v0.tiredness_raw.val = 0x640000;
    st->unk30.s = 0;
    st->dayCounter.s = 1;
    st->unk36 = 1;
    st->unk37 = 1;
    st->unk38.v1.unk0 = 0x81E;
    st->hp_max.s = 0x19F;
    st->hp_current.s = 0x19F;
    st->bp_max.s = 0x1F4;
    st->bp_current.s = 0x1F4;
    st->dayOfWeek = 0;
    st->unk43 = 0;
    st->unk44 = 3;
    st->unk45 = 0;
    st->unk46 = 0;
    st->unk47 = 0;
    st->unk48 = 1;
    st->unk49 = 0;
    st->unk4A = 0;
    st->unk4B = 0;
    st->unk4C.u = 0;
    st->unk6C.s = 0x18;
    st->unk70.s = 0;
    st->unk74.s = 0x18;
    st->unk78.s = 0;
    st->unk7C.s = 0x18;
    st->unk80.s = 0;
    st->unk84.s = 0x18;
    st->unk88.s = 0;
    st->unk8C.s = 0;
    st->posX.s = 0x7E90;
    st->posZ.s = 0x7E90;
    st->unk50.s = 0;
    st->unk54.s = 0;
    st->unk58.s = 0;
    st->unk5C.s = 0;
    st->unk60.s = 0;
    st->unk64.s = 0;
    st->unk68 = 0;
    guess_SetGameFlag(0x10D, 1);
    guess_SetGameFlag(0x107, 1);
    guess_SetGameFlag(0x18, 1);
    guess_SetGameFlag(0x1D, 1);
    guess_SetGameFlag(0x21, 1);
    guess_SetGameFlag(0x81, 1);
    guess_SetGameFlag(0x8C, 1);
    guess_SetGameFlag(0xC7, 1);
    guess_SetGameFlag(0xC8, 1);
    guess_SetGameFlag(0xC9, 1);
    guess_SetGameFlag(0xCA, 1);
    guess_SetGameFlag(0xCB, 1);
    guess_SetGameFlag(0xCC, 1);
    guess_SetGameFlag(0xCD, 1);
    guess_SetGameFlag(0xCE, 1);
    guess_SetGameFlag(0xCF, 1);
    guess_SetGameFlag(0xD0, 1);
    guess_SetGameFlag(0xD1, 1);
    guess_SetGameFlag(0xD2, 1);
    guess_SetGameFlag(0xD3, 1);
    guess_SetGameFlag(0xD4, 1);
    guess_SetGameFlag(0xD5, 1);
    guess_SetGameFlag(0xD6, 1);
    guess_SetGameFlag(0xD7, 1);
    guess_SetGameFlag(0xD8, 1);
    guess_SetGameFlag(0xD9, 1);
    guess_SetGameFlag(0x9B, 1);
    guess_SetGameFlag(0x81, 1);
    func_800291A0(0x3B, 9);
    func_800291A0(0x3C, 3);
    func_800291A0(0x3D, 4);
    func_800291A0(0x3E, 3);
    func_800291A0(0x3F, 3);
    func_800291A0(0x40, 2);
    func_800291A0(0x41, 2);
    func_800291A0(0x42, 2);
    func_800291A0(0x43, 3);
    func_800291A0(0x44, 2);
    func_800291A0(0x45, 2);
    func_800291A0(0x46, 3);
    func_800291A0(0x47, 3);
    func_800291A0(0x48, 3);
    func_800291A0(0x49, 2);
    func_800291A0(0x4A, 4);
    func_800291A0(0x4B, 2);
    func_800291A0(0x4C, 3);
    func_800291A0(0x4D, 5);
    func_800291A0(0x4E, 2);
    func_800291A0(0x4F, 3);
    func_800291A0(0x50, 4);
    func_800291A0(0x51, 2);
    func_800291A0(0x52, 3);
    func_800291A0(0x53, 2);
    func_800291A0(0x54, 3);
    func_800291A0(0x55, 3);
    func_800291A0(0x56, 2);
    func_800291A0(0x57, 2);
    func_800291A0(0x58, 2);
    func_800291A0(0x59, 3);
    func_800291A0(0x5A, 3);
    func_800291A0(0x5B, 0);
    func_800291A0(0x5C, 0);
    func_800291A0(0x5D, 2);
    func_800291A0(0x5E, 3);
    func_800291A0(0x5F, 2);
    func_800291A0(0x60, 2);
    func_800291A0(0x61, 0);
    func_800291A0(0x62, 3);
    func_800291A0(0x2E, 4);
    func_800291A0(0x78, ((D_8010F506 | 0x80) & 0xFF));
    func_800291A0(0x79, ((D_8010F50E | 0x80) & 0xFF));
    func_800291A0(0x7A, ((D_8010F516 | 0x80) & 0xFF));
    func_800291A0(0x7C, ((D_8010F51E | 0x80) & 0xFF));
    func_800291A0(0x7D, ((D_8010F526 | 0x80) & 0xFF));
    func_800291A0(0x7E, ((D_8010F52E | 0x80) & 0xFF));
    D_800A65AC = D_8010F504;
    D_800A65AE = D_8010F50C;
    D_800A65B0 = D_8010F514;
    D_800A65B2 = D_8010F51C;
    D_800A65B4 = D_8010F524;
    D_800A65B6 = D_8010F52C;
    guess_SetGameFlag(0xC4, 1);
    guess_SetGameFlag(0xC5, 1);
    guess_SetGameFlag(0xC6, 1);
    guess_SetGameFlag(0x56, 1);
    guess_SetGameFlag(0x57, 1);
    guess_SetGameFlag(0x58, 1);
}



void func_800D2BC4(void) {
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern void guess_SetGameFlag(s32, s32);
    extern void func_800291A0(s32, s32);
    extern u8 D_8010F536;
    extern u16 D_8010F534;
    extern u16 D_800A65B8;
    Unkstruct_80078E78 *p = (Unkstruct_80078E78 *)guess_g_PlayerRecord;

    p->unk4.v2.unk0 = 0;
    p->unk8.s = 0x4B0;
    p->unkC.s = 0x23;
    p->unk10.s = 7;
    p->gold.s = 0x64;
    p->unk18.v2.unk0 = 0x1FE0000;
    p->unk1C.v0.unk1C.val = 0;
    p->unk20.s = 0;
    p->unk24.s = 0x640000;
    p->unk28.s = 0;
    p->unk2C.v0.tiredness_raw.val = 0x640000;
    p->unk30.s = 0;
    p->dayCounter.s = 1;
    p->unk36 = 1;
    p->unk37 = 1;
    p->unk38.v1.unk0 = 0x81E;
    p->hp_max.s = 0x1D1;
    p->hp_current.s = 0x1D1;
    p->bp_max.s = 0x1F4;
    p->bp_current.s = 0x1F4;
    p->dayOfWeek = 0;
    p->unk43 = 0;
    p->unk44 = 3;
    p->unk45 = 0;
    p->unk46 = 0;
    p->unk47 = 0;
    p->unk48 = 1;
    p->unk49 = 0;
    p->unk4A = 0;
    p->unk4B = 0;
    p->unk4C.u = 0;
    p->unk50.s = 0;
    p->unk54.s = 0;
    p->unk58.s = 0;
    p->unk5C.s = 0;
    p->unk60.s = 0;
    p->unk64.s = 0;
    p->unk68 = 0;
    p->unk6C.s = 0x1C;
    p->unk70.s = 0;
    p->unk74.s = 0x1C;
    p->unk78.s = 0;
    p->unk7C.s = 0x1C;
    p->unk80.s = 0;
    p->unk84.s = 0x1C;
    p->unk88.s = 0;
    p->unk8C.s = 0;
    p->posX.s = 0x9C72;
    p->posZ.s = 0x9C72;

    guess_SetGameFlag(0x19, 1);
    guess_SetGameFlag(0x1D, 1);
    guess_SetGameFlag(0x21, 1);
    guess_SetGameFlag(0x8D, 1);
    guess_SetGameFlag(0x89, 1);
    guess_SetGameFlag(0xBD, 1);
    guess_SetGameFlag(0xBE, 1);
    guess_SetGameFlag(0xBF, 1);
    guess_SetGameFlag(0xC0, 1);
    guess_SetGameFlag(0xC1, 1);
    guess_SetGameFlag(0xC2, 1);
    guess_SetGameFlag(0xC3, 1);
    guess_SetGameFlag(0x4A, 1);
    guess_SetGameFlag(0x4C, 1);

    func_800291A0(0x3B, 0xD);
    func_800291A0(0x3C, 3);
    func_800291A0(0x3D, 4);
    func_800291A0(0x3E, 3);
    func_800291A0(0x3F, 3);
    func_800291A0(0x40, 2);
    func_800291A0(0x41, 2);
    func_800291A0(0x42, 2);
    func_800291A0(0x43, 3);
    func_800291A0(0x44, 2);
    func_800291A0(0x45, 2);
    func_800291A0(0x46, 3);
    func_800291A0(0x47, 3);
    func_800291A0(0x48, 3);
    func_800291A0(0x49, 2);
    func_800291A0(0x4A, 4);
    func_800291A0(0x4B, 2);
    func_800291A0(0x4C, 3);
    func_800291A0(0x4D, 5);
    func_800291A0(0x4E, 2);
    func_800291A0(0x4F, 3);
    func_800291A0(0x50, 4);
    func_800291A0(0x51, 2);
    func_800291A0(0x52, 3);
    func_800291A0(0x53, 2);
    func_800291A0(0x54, 3);
    func_800291A0(0x55, 3);
    func_800291A0(0x56, 2);
    func_800291A0(0x57, 2);
    func_800291A0(0x58, 2);
    func_800291A0(0x59, 3);
    func_800291A0(0x5A, 3);
    func_800291A0(0x5B, 3);
    func_800291A0(0x5C, 2);
    func_800291A0(0x5D, 2);
    func_800291A0(0x5E, 3);
    func_800291A0(0x5F, 2);
    func_800291A0(0x60, 3);
    func_800291A0(0x61, 2);
    func_800291A0(0x62, 3);
    func_800291A0(0x2E, 5);
    func_800291A0(0x7F, (u8)(D_8010F536 | 0x80));

    D_800A65B8 = D_8010F534;

    guess_SetGameFlag(0xBB, 1);
}

