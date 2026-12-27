#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_107.h"

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "../shared/ov/func_8013B568.h"


                    /* size 0x14 */

#include "../shared/ov/func_8013B598.h"


                    /* size 0x14 */


#include "../shared/ov/func_8013B6A0.h"


                    /* size 0x14 */
   /* sizeof 0x1C stride */
#include "../shared/ov/func_8013B7AC.h"

#include "../shared/ov/func_8013B7F4.h"

                    /* size 0x14 */

#include "../shared/ov/func_8013B83C.h"

#include "../shared/ov/func_8013BC7C.h"

                    /* size 0x14 */

#include "../shared/ov/func_8013BCDC.h"

#include "../shared/ov/func_8013BD34.h"

void func_8013BD74(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1) {
    /* §100 draft-LOCAL types: file-scope typedefs are NOT carried by extract_unit/remap_hseq, so a
       file-scope E_13BD74 banks the exemplar and then fails every sibling with `E_13BD74'
       undeclared (the §94 type-carry class, measured on ov_SC01_000). Block scope travels with the
       body and is byte-neutral (a type emits no code). */
    s32 *q;
    s32 *p;
    s32 i;
    s32 unused0;
    s32 unused1;
    Blk12 *e;
    Blk12 *end;
    s32 unused2;
    s32 base;
    s32 unused3;

    engData_801A5780 = -0xA0;
    engData_801A5782 = -0x78;
    engData_801A5784 = 0x140;
    engData_801A5786 = 0xF0;
    a0->unk8 = a1;
    a0->unkC = (void *)((u8 *)a1 + 8);
    base = (u8 *)a1 + 0x4008;
    if (*(&a1->unk0 + 4) == 0) { /* relocated (T22.c88) */
        p = (s32 *)a0->unkC;
        for (i = 0; i < 0x1000; i++) {
            if (*p != 0) {
                *p += (s32)a0->unkC;
                q = (s32 *)*p;
                q[0] += (s32)q;
                q[5] += (s32)q;
                e = (Blk12 *)q[5];
                q[6] = q[6] * 12 + q[5];
                end = (Blk12 *)q[6];
                while (e < end) {
                    switch (e->unk0.v1.unk3) {
                    case 0x24:
                    case 0x2C:
                    case 0x34:
                    case 0x3C:
                        e->unk0.v0.a = (e->unk0.v0.a & 0xFFFFFF) + base;
                        break;
                    case 0x26:
                    case 0x2E:
                    case 0x36:
                    case 0x3E:
                        e->unk0.v0.a = (e->unk0.v0.a & 0xFFFFFF) + base;
                        break;
                    }
                    e++;
                }
            }
            p++;
        }
        *(&a1->unk0 + 4) = 1;
    }
}

#include "../shared/ov/func_8013C08C.h"




                    /* size 0x14 */

                    /* size 0xc */

#include "../shared/ov/func_8013C0F8.h"




#include "../shared/ov/func_8013C360.h"



 /* 0xC */

#include "../shared/ov/func_8013C414.h"

#include "../shared/ov/func_8013C938.h"

#include "../shared/ov/func_8013C964.h"

