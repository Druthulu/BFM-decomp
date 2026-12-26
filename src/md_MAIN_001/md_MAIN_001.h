/* Symbols of md_MAIN_001, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_001_H
#define MD_MAIN_001_H
#include "game.h"

extern s32 D_800A2E20;
extern u8 D_800AA60C[];
extern u16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 D_800B9A11;
extern s32 *guess_g_CdReadListDest; // Names ledger: config/names.tsv guess_g_CdReadListDest
extern u8 D_800CF3F0[];
extern u8 D_800CF420[];
extern void (*D_800CF450[])(void);
extern s32 D_800D3ABC;
extern u8 D_800D3AEC[];
extern u8 D_800D3B1C[];
extern s32 D_800D3C0C;

extern s32 guess_AllocRenderWorkRecord(s32);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern void func_800CF114(void);
extern void func_800CF180(void);
extern void func_800CF290(void);

#endif
