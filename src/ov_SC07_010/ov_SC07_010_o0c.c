#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_010.h"

/* extern void *D_801274CC; -- see the D_801274D0/D_801274CC note above (header-canonical s32) */
/* D_801274D0 / D_801274CC: jr_isolate_all's §8b layer carried these from an EARLIER region of the
 * old object as `s32 (*)(s32)` and `void *`, but ../shared/func_80144B9C.h — the whale's canonical
 * decl set (line ~136) — declares both `s32`. Nothing in THIS region uses either; all 137 other
 * whale-including files carry no such decl at all, so dropping them matches every precedent.
 * Enumerated with `cdecl` (R33), not one build at a time: of the header's 94 symbols the layer
 * re-declared exactly 3, and only these two conflict. Decls emit no code => byte-neutral (§8c),
 * and byte-gated. If a future jr re-split regenerates this layer, the conflict returns here. */

#include "../shared/ov/func_80144B9C.h"


#include "../shared/ov/func_801457A4.h"
