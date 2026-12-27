#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_TestGameFlag(s32 a0);
extern u16 D_80078EA6;
s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);

/*
 * func_801549F8 — scan param->b4[] (s32[], length = the u8 at param->bc),
 * stepping the index by 1 or 2 per entry via the 27-entry jump table
 * jtbl_801D89A4; count the default/out-of-range entries. Returns (u8) count.
 *
 * REDRAFT NOTE (the decay fix, 2 levers — both required, both source-level):
 *
 *  1. `u8 n` (NOT `s32 n`) — THE fix for the stored draft's 3-off residual.
 *     The stored draft's whole residual was the position of the loop-bound
 *     keep-alive copy `addu $a3,$v0,$zero` among the three preheader insns:
 *     draft emitted [lw base][copy][lui/addiu jtbl], target wants
 *     [lw base][lui/addiu jtbl][copy].  The loop-invariant jtbl address is
 *     moved by loop.c and lands AFTER every preheader source statement, so as
 *     long as the copy is an ordinary preheader statement it can never follow
 *     the hoist.  Making `n` a u8 changes the RTL for `n = *(u8*)(p+0xBC)`:
 *     cse1 no longer converts it into a plain reg-reg copy in place, and the
 *     copy that ultimately feeds the exit test is emitted at loop_start AFTER
 *     move_movables (post-loop pass), i.e. after the hoisted lui/addiu — the
 *     target order.  Nothing else in the function changes.
 *
 *  2. The `j = i` / `i = j + k` index form BLOCKS strength reduction, which
 *     is what the stored draft's `register s32 i __asm__("$3")` pin was for.
 *     Unblocked, -O2 turns base[i] into a walking pointer (2nd biv, 33 ins);
 *     the target keeps the INDEX form (sll $v0,$v1,2; addu $v0,$v0,$a0; lw).
 *     `j` is a mult=1/add=0 giv of the biv `i`, so SR declines and i/j get
 *     coalesced into $v1 — no extra insn.  This replaces the hard-register
 *     pin, so the match is pin-free and safe to travel to sibling overlays.
 *     (The pinned form — keep `register s32 i __asm__("$3")` + `i += 1/2` and
 *     just change `n` to u8 — also MATCHes, 31 ins, if a pin is ever wanted.)
 *
 * OPT LEVEL: plain -O2.  The unfilled load-delay nops are this psx gcc's
 * default, not an -O1 tell.
 *
 * VERIFIED: python3 tools/match_one.py func_801549F8 --c scratch:uc/func_801549F8.c
 *           --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_8015444C
 *           -> MATCH (31 ins)
 */
#include "../shared/ov/func_801549F8__t3621f950.h"

#include "../shared/ov/func_80154A74.h"


#include "../shared/ov/func_80154AB4.h"


#include "../shared/ov/func_80154AE0.h"


#include "../shared/ov/func_80154B20.h"


#include "../shared/ov/func_80154B4C.h"


#include "../shared/ov/func_80154B7C.h"


#include "../shared/ov/func_80154B98.h"


#include "../shared/ov/func_80154BC8.h"


#include "../shared/ov/func_80154BE4.h"

#include "../shared/ov/func_80154C24__t09f0cdf7.h"

#include "../shared/ov/func_80154ED8.h"


#include "../shared/ov/func_80154F9C.h"



// @class: struct
// @unstuck(P36): none — MATCH (array-of-struct stride-8 base materialize + addu, %lo folded into addiu)

void func_801550FC(s32 arg0)
{

    if (arg0 & 0x40000000) {
        MoveImage(&engData_80180A34[arg0 & 0xFF], 0x200, 0x100);
    } else {
        ((void (*)(void))guess_AllocRenderWorkRecord)();
    }
}


#include "../shared/ov/func_80155150.h"


#include "../shared/ov/func_801552F4.h"


#include "../shared/ov/func_80155344.h"


#include "../shared/ov/func_80155394.h"


#include "../shared/ov/func_801553A8.h"


#include "../shared/ov/func_801553C0.h"


#include "../shared/ov/func_80155440.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; decrement persists as separate addiu in delay slot


s32 func_80155458(s32 param_1)
{

    int idx;

    idx = *(unsigned char *)(param_1 + 0x4e);
    if (idx != 0) {
        idx = idx - 1;
        if ((*engData_80180A74[idx])() == 0) {
            *(unsigned char *)(param_1 + 0x4e) = 0;
        }
    }
    return *(unsigned char *)(param_1 + 0x4e);
}


#include "../shared/ov/func_801554B8.h"

#include "../shared/ov/func_80155518.h"

#include "../shared/ov/func_8015554C.h"




#define SHARED_FN func_80155580
#include "../shared/ov/cls_a81157920251.h"
#undef SHARED_FN


#include "../shared/ov/func_801555BC.h"

