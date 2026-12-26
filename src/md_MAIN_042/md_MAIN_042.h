/* Symbols of md_MAIN_042, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_042_H
#define MD_MAIN_042_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern void (*D_800CCD94[])(s32);

extern void func_800CCD60(Unkstruct_80126B58 *);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_80149020(Unkstruct_80126B58 *);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void func_80155FB0(Unkstruct_80126B58 *, s32);
extern void func_80156648(Unkstruct_80126B58 *);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161208(void *);

#endif
