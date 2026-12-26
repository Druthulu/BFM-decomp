/* Symbols of md_MAIN_007, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_007_H
#define MD_MAIN_007_H
#include "game.h"

extern u8 *D_800A5E60;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s8 D_800B9A11;
extern u8 D_800CFABF;
extern u8 D_800CFAC4[];
extern u8 D_800CFAD4[];
extern void (*D_800CFADC[])(void);
extern s32 D_800D130C;
extern void (*D_800D133C[])(void);
extern void (*D_800D1344[])(void);
extern s32 D_800D1364;
extern s32 D_800D1368;
extern s32 D_800D136C;
extern s32 D_800D1370;
extern s32 D_800D1374;

extern void func_8001534C(s32, s32, s16, s16, u8, u8);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void func_800CF408(s32, s32);
extern void func_800CF6D0(s32, u32);

#endif
