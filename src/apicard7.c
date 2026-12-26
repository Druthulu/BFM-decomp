#include "common.h"
#include "main.h"

INCLUDE_ASM("asm/nonmatchings/apicard7", EnablePAD);

INCLUDE_ASM("asm/nonmatchings/apicard7", DisablePAD);

INCLUDE_ASM("asm/nonmatchings/apicard7", _patch_pad);

INCLUDE_ASM("asm/nonmatchings/apicard7", _remove_ChgclrPAD);
