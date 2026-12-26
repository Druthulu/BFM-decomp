/* Symbols of md_MAIN_011, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_011_H
#define MD_MAIN_011_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 D_800A6588;
extern u8 D_800D31F8[];
extern u8 D_800D31FC[];
extern u8 D_800D3208[];
extern u8 D_800D3214[];
extern u8 D_800D3220[];
extern u8 D_800D3228[];
extern u8 D_800D3230[];
extern u8 D_800D3238[];
extern u8 D_800D3248[];
extern u8 D_800D3250[];
extern u8 D_800D3258[];
extern u8 D_800D3264[];
extern u8 D_800D3278[];
extern u8 D_800D3284[];
extern void *D_800D32F8[];
extern s32 D_800D3314[];
extern u8 D_800D3334[];
extern s32 D_800D3344;
extern s16 D_800D3348;
extern s16 D_800D334A;
extern Vec3s D_800D4A5C[];
extern u8 D_800D4B64[];
extern S70 D_800D4B70[];
extern S70 D_800D4B74[];
extern void (*D_800D4C54[][1])(void);
extern void (*D_800D4C68[][1])(void);
extern s16 D_800D4C84;
extern s32 D_800D4C88;
extern s32 D_800D4C8C;
extern s32 D_800D4C90;
extern s32 D_800D4C94;
extern u16 D_800D4C98;
extern u16 D_800D4C9C;
extern u16 D_800D4CA0;
extern u16 D_800D4CA4;

extern void func_8001534C(s32, s32, s16, s16, u8, u8);
extern s32 func_800153CC(s32, s32, s16, s16, u8, u8);
extern s32 guess_TestGameFlag(u32);
extern void func_800CFB88(void);
extern void func_800CFBF0(void);
extern void func_800CFCBC(void);
extern void func_800D04F4(void);
extern s32 func_800D0828(s32);
extern void func_800D0858(void);
extern void func_800D0964(void);
extern void func_800D0BDC(void);
extern void func_800D1254(void);
extern void func_800D1B00(void);
extern void func_800D235C(void);
extern void func_800D2BC4(void);
extern void func_80136EC4(void);

#endif
