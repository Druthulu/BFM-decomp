#include "common.h"
#include "ov_MAIN_012.h"
#include "../shared/ov/func_80144B9C.h"

/* func_801457A4 @ 0x801457A4 — an -O0 function stranded at the whale's end boundary (it is the
 * FIRST fn of the -O2 "after" segment, but its target is -O0: frame-pointer + per-case stack
 * reloads). It can only bank in an -O0 object, so it lives here: _o0d is -O0-compiled (the
 * Makefile's WHALE_O0B_OBJS `_o0?` glob) and its .text starts at the whale, placing this fn at its
 * true address with no linker/Makefile change. Def sig conformed byte-neutrally to
 * func_80144B9C.h's decl `void *func_801457A4(s32)` (the whale calls it that way).
 * Remapped from ov_SC01_077_o0b.c: the ONLY per-overlay difference in this function's 79
 * instructions is the data symbol (ov_SC01_077 D_80186AD0 -> ov_MAIN_012 engData_8017EBC0).
 * P31 S68 whale carve. */
extern int engData_8017EBC0;

void *func_801457A4(s32 param_1) {
    switch (param_1) {
    case 0x1010:
    case 0x1052:
    case 0x1077:
    case 0x1094:
    case 0x2013:
    case 0x2015 ... 0x201a:
    case 0x2055 ... 0x205b:
    case 0x207a ... 0x2080:
    case 0x2097 ... 0x209d:
        return (void *)(&engData_8017EBC0)[param_1 & 0xffff0fff];
    default:
        return (void *)engData_8017EBC0;
        break;
    }
}
