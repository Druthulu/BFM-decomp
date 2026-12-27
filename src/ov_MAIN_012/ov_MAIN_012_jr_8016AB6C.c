#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RequestSound(s32 a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);

/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_MAIN_012:0x8016AE34; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x2A4, ov_MAIN_012 objdump */
#include "../shared/ov/func_8016AB6C.h"


