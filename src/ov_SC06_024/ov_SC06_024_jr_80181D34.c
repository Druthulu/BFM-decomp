#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_024.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
void func_8017D34C(void *a0);

void func_80181D34(void *a0) {
    s32 v0;

    if ((v0 = ((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn((s32)a0);
        return;
    }

    func_8001C2C4(v0);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = (s32)D_80063548;

    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += D_801AC420[((Unkstruct_801202A0 *)a0)->unk70.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += D_801AC422[((Unkstruct_801202A0 *)a0)->unk70.s * 4];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += D_801AC424[((Unkstruct_801202A0 *)a0)->unk70.s * 4];
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x2000100;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x90;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)D_801AC4D8;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0x1040;
        ((Unkstruct_801202A0 *)a0)->unkCC.a = guess_SpawnActor(0x2F4, 1, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)guess_SpawnActor(0x2F4, 2, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkD4.p = guess_SpawnActor(0x2F4, 3, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)guess_SpawnActor(0x2F4, 4, (s32)a0);
        func_80181ED4((s32)a0);
        break;
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)guess_SpawnActor(0x2F9, ((Unkstruct_801202A0 *)a0)->unk70.s - 1, (s32)a0);
        /* fallthrough */
    case 3:
    case 4:
        func_80182584((void *)a0);
        break;
    }
}

#define SHARED_FN func_80181ED4
#include "../shared/multi/cls_7a07049ae88a.h"
#undef SHARED_FN

void func_80181EF4(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unkFE.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_801AC426[((Unkstruct_801202A0 *)param_1)->unk70.s * 4];
    if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
            func_801825A4(((Unkstruct_801202A0 *)param_1)->unkCC.val);
        }
        if (((Unkstruct_801202A0 *)param_1)->unkD0.val != 0) {
            func_801825A4(((Unkstruct_801202A0 *)param_1)->unkD0.val);
        }
        if (((Unkstruct_801202A0 *)param_1)->unkD4.val != 0) {
            func_801825A4(((Unkstruct_801202A0 *)param_1)->unkD4.val);
        }
        if (((Unkstruct_801202A0 *)param_1)->unkD8.val != 0) {
            func_801825A4(((Unkstruct_801202A0 *)param_1)->unkD8.val);
        }
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_801AC45C;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 8;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_022_80180310.unk106.u = 0;
        guess_RequestSound(0x94F, 0);
    }
    ((void (*)(s32, s32))func_8012AD44)(param_1, 2);
}


void func_80181FD4(void *a0) {
    char *s0 = (char *)a0;

    switch (((Unkstruct_801202A0 *)s0)->unk70.s) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x1A;
        break;
    case 1:
        func_8013C9C4(&D_8018FF4C);
        guess_RequestSound(0x950, 0);
        /* fallthrough */
    case 2:
        ((Unkstruct_801202A0 *)s0)->extE.kSC06_022_80180310.unkAE = 0x6918;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 2;
        break;
    }
    func_8012AD44((s32 *)s0, 3);
}



/* ---- integration surface: host TU is src/ov_SC06_022/ov_SC06_022_jr_8017BEBC.c ----
 * guess_RequestSound : file-scope L58   extern void guess_RequestSound(s32 a0, s32 a1);      AGREES
 * guess_AllocRenderWorkRecord : file-scope L901  extern void guess_AllocRenderWorkRecord(s32 a0);              AGREES
 * func_8013C9C4 : file-scope L1301 extern void func_8013C9C4(void *a0);            AGREES
 * guess_TickWaitTimer : file-scope L3473 extern s32  guess_TickWaitTimer(s32 a0);              AGREES
 * guess_FreeActor : file-scope L3474 extern void ((void (*)(void *))guess_FreeActor)(void *a0); (TU-canon) AGREES
 * func_801823A8 : DEFINED L3604    void ((void (*)(s32))func_801823A8)(s32 a0)                      AGREES
 * func_801838F0 : DEFINED L3748    void func_801838F0(s32 arg0)                    AGREES
 * func_8001C924 : file-scope L4175 extern void func_8001C924(s32 a0, void *a1);    AGREES
 * func_80182B58 : INCLUDE_ASM L3635 -- no decl in TU, free
 * func_801831A8 : INCLUDE_ASM L3651 -- no decl in TU, free
 * D_801BBFC8 / D_8018FF70 / D_801B0890 : undeclared in TU, free
 */

void func_80182074(s32 p) {

    void (*fp)(void);

    switch (((Unkstruct_801202A0 *)p)->unk70.s) {
    case 0:
        switch (((Unkstruct_801202A0 *)p)->unk34.u) {
        case 0:
            if (guess_TickWaitTimer(p) == 0) {
                return;
            }
            {
                /* $a1 pin (cookbook §17): local-alloc gives this block's three
                 * quantities (mask / base / loaded word) the order base,tmp,mask
                 * -> $v0,$v1,$a1, but the target order is tmp,mask,base ->
                 * $v0,$v1,$a1 on DIFFERENT qtys.  Seven source spellings
                 * (temp-hoist, double-load, u32* base, s32 mask, arg-hoist,
                 * split-store, g[1] form) all produced the SAME wrong permutation,
                 * so the shape is not the lever -- pinning the base is. */
                register s32 g __asm__("$5") = ((Unkstruct_801202A0 *)p)->unk20.p;  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
                *(u32 *)(g + 4) |= 0x80000000;
            }
            guess_AllocRenderWorkRecord((s32)&D_801BBFC8);
            break;
        case 1:
            if (((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180310.unk106.s != 2) {
                return;
            }
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                ((void (*)(s32))func_801823A8)(((Unkstruct_801202A0 *)p)->unkCC.val);
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                ((void (*)(s32))func_801823A8)(((Unkstruct_801202A0 *)p)->unkD0.val);
            }
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0x20;
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            guess_RequestSound(0x952, 0);
            return;
        case 2:
            if ((((Unkstruct_801202A0 *)p)->unk1C.s & 0xF) == 0) {
                func_8013C9C4(&D_8018FF70);
            }
            if ((CAST_SIGN(u16, p, 0x102) & 3) == 0) {
                guess_RequestSound(0x951, 0);
            }
            if (guess_TickWaitTimer(p) != 0) {
                if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                    ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
                }
                if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                    ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_801202A0 *)p)->unkD0.val);
                }
                if (((Unkstruct_801202A0 *)p)->unkD4.p != 0) {
                    ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_801202A0 *)p)->unkD4.p);
                }
                if (((Unkstruct_801202A0 *)p)->unkD8.val != 0) {
                    ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_801202A0 *)p)->unkD8.val);
                }
                if (((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val != 0) {
                    fp = *(void (**)(void))(((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val + 4);
                    if (fp != NULL) {
                        fp();
                    }
                }
                func_80182B58(p);
                ((void (*)(void *))guess_FreeActor)((void *)p);
                return;
            }
            if (((Unkstruct_801202A0 *)p)->unk1C.s != 0x18) {
                return;
            }
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xCC))->unk20.p + 4) |= 0x80000000;
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xD0))->unk20.p + 4) |= 0x80000000;
            }
            if (((Unkstruct_801202A0 *)p)->unkD4.p != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xD4))->unk20.p + 4) |= 0x80000000;
            }
            if (((Unkstruct_801202A0 *)p)->unkD8.val != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xD8))->unk20.val + 4) |= 0x80000000;
            }
            func_801838F0(p);
            return;
        default:
            return;
        }
        break;
    case 1:
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk34.u != 0) {
            return;
        }
        if (guess_TickWaitTimer(p) == 0) {
            return;
        }
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801B0890);
        if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
            func_801831A8(((Unkstruct_801202A0 *)p)->unkCC.val);
        }
        break;
    default:
        return;
    }
    ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
}

#define SHARED_FN func_801823A8
#include "../shared/ov/cls_2bf292786f8a.h"
#undef SHARED_FN


#include "common.h"

/* Declarations matching this TU's existing spellings (law 2):
 * guess_RequestSound : file-scope L58   extern void guess_RequestSound(s32 a0, s32 a1);
 * guess_TickWaitTimer : file-scope L3473 extern s32  guess_TickWaitTimer(s32 a0);
 * func_80182994 : DEFINED in this TU, L4439: void func_80182994(s32 a0, s32 a1, s32 a2, s32 a3);
 * func_80143640 / func_801437D8 : not declared in this TU; typed by cross-TU precedent
 *   (src/ov_SC07_007/ov_SC07_007_jr_8015B950.c:965-966): (s32,s32,s32,s32).
 * D_801AC4E8 / D_801AC4F0 : not declared anywhere else; only ever used as a raw address
 *   (loaded into a register and passed through as an s32 arg) -- declared as a scalar and
 *   passed via &sym per law 4 (rawest form, cast at use site).
 */

void func_801823D0(s32 p) {
    s16 buf[4];
    u16 disc = ((Unkstruct_801202A0 *)p)->unk34.u;

    switch (disc) {
    case 0:
        if (((Unkstruct_801202A0 *)p)->unk64->extD.kSC06_022_80180310.unk106.s < 2) {
            if ((CAST_SIGN(u16, p, 0x102) & 3) == 0) {
                guess_RequestSound(0x951, 0);
            }
        }

        buf[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
        buf[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x30;
        buf[3] = 0x4001;
        if (((Unkstruct_801202A0 *)p)->unk70.s == 1) {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + 0x88;
        } else {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x88;
        }

        func_801437D8(p + 0x102, (s32)buf, (s32)&D_801AC4E8, 0);
        func_80143640(p + 0x104, (s32)buf, (s32)&D_801AC4E8, 0);

        if (guess_TickWaitTimer(p) != 0) {
            (((Unkstruct_801202A0 *)p)->unk64->extD.kSC06_022_80180310.unk106.u)++;
            (((Unkstruct_801202A0 *)p)->unk34.u)++;
        }
        break;
    case 1: {
        s32 local[4];

        buf[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
        buf[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x30;
        buf[3] = 0x3001;
        if (((Unkstruct_801202A0 *)p)->unk70.s == 1) {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + 0x88;
        } else {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x88;
        }

        local[1] = 0xFFFC0000;
        local[2] = 0;
        local[0] = 0;
        local[3] = 3;
        func_80182994(p + 0x104, (s32)buf, (s32)&D_801AC4F0, (s32)local);
        break;
    }
    }
}

#define SHARED_FN func_80182584
#include "../shared/ov/cls_2e3772ddf907.h"
#undef SHARED_FN


#include "common.h"

/* 8-byte-stride tables split by splat into four per-field labels.
 * D_801AC420[i*4] / D_801AC422[i*4] / D_801AC424[i*4] : u16 deltas
 * D_801AC426[i*4]                                     : s16 (sign-extended into 0x1C) */

void func_801825A4(s32 a0) {
    ((Unkstruct_801825A4 *)a0)->unk4.i.hi.u += D_801AC420[((Unkstruct_801825A4 *)a0)->unk70.s * 4];
    ((Unkstruct_801825A4 *)a0)->unk8.i.hi.u += D_801AC422[((Unkstruct_801825A4 *)a0)->unk70.s * 4];
    ((Unkstruct_801825A4 *)a0)->unkC.i.hi.u += D_801AC424[((Unkstruct_801825A4 *)a0)->unk70.s * 4];
    ((Unkstruct_801825A4_2 *)*(s32 *)(a0 + 0x20))->head.unk28.val = 0x2000100;
    ((Unkstruct_801825A4_2 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x90;
    ((Unkstruct_801825A4_2 *)*(s32 *)(a0 + 0x20))->unk80.val = (s32)D_801AC4D8;
    ((Unkstruct_801825A4_2 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1040;

    switch (((Unkstruct_801825A4 *)a0)->unk70.s) {
    case 1:
    case 2:
        ((Unkstruct_801825A4 *)a0)->unk78 = (s32)D_801AC4A4;
        ((Unkstruct_801825A4 *)a0)->unkC0.u = 1;
        ((Unkstruct_801825A4 *)a0)->unkBC = (s32)D_801AC48C;
        ((Unkstruct_801825A4 *)a0)->unk75 = 8;
        ((Unkstruct_801825A4 *)a0)->unk76.u = 0x708;
        ((Unkstruct_801825A4 *)a0)->unkB4.s = 0;
        ((Unkstruct_801825A4 *)a0)->unkC1.u = 0;
        ((Unkstruct_801825A4 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801825A4 *)a0)->unkC4 |= 2;
        ((Unkstruct_801825A4 *)a0)->unk58.s = (s32)&D_801AC45C[((Unkstruct_801825A4 *)a0)->unk70.s * 0x10];
        if (((Unkstruct_801825A4 *)a0)->unk70.s == 1) {
            ((Unkstruct_801825A4_2 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0x800;
        }
        /* fallthrough */
    case 3:
    case 4:
        if (((Unkstruct_801825A4 *)a0)->unk70.s == 4) {
            ((Unkstruct_801825A4_2 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x800;
        }
        ((Unkstruct_801825A4 *)a0)->unkFE.u = 0;
        ((Unkstruct_801825A4 *)a0)->unk1C.s = D_801AC426[((Unkstruct_801825A4 *)a0)->unk70.s * 4];
        if (((Unkstruct_801825A4 *)a0)->unk70.s == 0) {
            if (((Unkstruct_801825A4 *)a0)->unkCC.val != 0) {
                func_801825A4(((Unkstruct_801825A4 *)a0)->unkCC.val);
            }
            if (((Unkstruct_801825A4 *)a0)->unkD0.val != 0) {
                func_801825A4(((Unkstruct_801825A4 *)a0)->unkD0.val);
            }
            if (((Unkstruct_801825A4 *)a0)->unkD4.val != 0) {
                func_801825A4(((Unkstruct_801825A4 *)a0)->unkD4.val);
            }
            if (((Unkstruct_801825A4 *)a0)->unkD8.val != 0) {
                func_801825A4(((Unkstruct_801825A4 *)a0)->unkD8.val);
            }
            ((Unkstruct_801825A4 *)a0)->unk58.s = (s32)D_801AC45C;
            ((Unkstruct_801825A4 *)a0)->unk5C.h.unk5C.u = 0x800;
            ((Unkstruct_801825A4 *)a0)->unk75 = 8;
            ((Unkstruct_801825A4 *)a0)->extD.kSC06_022_80180310.unk106.u = 0;
            guess_RequestSound(0x94F, 0);
        }
        ((void (*)(s32, s32))func_8012AD44)(a0, 2);
        break;
    }
}

void func_801827E8(void *a0) {
    D_801AC4F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182824(s32 self)
{
    s32 a0;
    s32 s1;
    s32 v;

    ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_801202A0 *)self)->unkC1.s = 1;
    *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x80) = (s32)D_801AC4E0;
    a0 = (s32)((Unkstruct_801202A0 *)self)->unk78;
    ((Unkstruct_801202A0 *)self)->extD.kSC06_022_8018034C.unk100 = 8;
    if (a0 != 0) {
        s1 = (((Unkstruct_801202A0 *)self)->unk5C.h.unk60.s * *(s16 *)(a0 + 0x30)) >> 12;
        if (s1 <= 0)
            s1 = 1;
    }
    if (((Unkstruct_801202A0 *)self)->unk76.s != 0) {
        func_8016AA50(self, s1);
        v = CAST_SIGN(u16, self, 0x76) - s1;
        ((Unkstruct_801202A0 *)self)->unk76.s = v;
        if ((s16)v < 0)
            ((Unkstruct_801202A0 *)self)->unk76.s = 0;
        guess_RequestSound(0x9D4, 0);
        if (((Unkstruct_801202A0 *)self)->unk76.s != 0)
            return;
    }
    ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C.u = 0;
}

void func_801828FC(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->extD.kSC06_022_80180310.unk100;
    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_022_80180310.unk100 = v - 1;
    } else {
        s32 *p = *(s32 **)(a0 + 0x20);
        ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        *(s32 *)(p + 0x20) = (s32)D_801AC4D8;
        if (((Unkstruct_801202A0 *)a0)->unk76.s == 0) {
            func_8001C924(CAST_SIGN(s32, a0, 0x20), &D_801B0EA8);
            ((Unkstruct_801202A0 *)a0)->extE.kSC06_022_80180310.unkAE = -1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
            ((void (*)(s32 *, s32))func_8012AD44)(a0, 4);
        }
    }
}

#define SHARED_FN func_80182994
#include "../shared/ov/cls_767c00373fe6.h"
#undef SHARED_FN

void func_80182B58(s32 a0)
{
    s16 sp10[4];

    sp10[1] = 0x100;
    sp10[2] = 0;
    sp10[3] = 0;
    sp10[0] = 0;
    func_80182BD8(a0, sp10, 0x32, 2);
    sp10[0] = -0xC0;
    func_80182BD8(a0, sp10, 0x33, 3);
    sp10[0] = 0xC0;
    func_80182BD8(a0, sp10, 0x33, 2);
}

void func_80182BD8(s32 a0, void *a1, s32 a2, s32 a3)
{
    s32 r;
    s32 t;
    Blk20 m;
    s32 out[3];
    Unkstruct_801202A0 *ent;
    s32 o;

    m = D_800AE620;
    ent = guess_SpawnActor((s16)a2, (s16)a3, a0);
    if (ent != 0) {
        r = rand();
        o = ent->unk4.i.hi.u;
        ent->unk4.i.hi.u = (o - 31) + (*(u16 *)a1 + (r & 0x3F));
        r = rand();
        o = ent->unk8.i.hi.u;
        ent->unk8.i.hi.u = (o - 31) + (((u16 *)a1)[1] + (r & 0x3F));
        ent->unkC.i.hi.u += ((u16 *)a1)[2];
        RotMatrixY(*(s16 *)((u8 *)a1 + 6), &m);
        ApplyMatrixLV((s32)&m, (s32)&D_801AC510, (s32)out);
        t = out[0];
        ent->unk14.val = -0x100000;
        ent->unk10.val = t;
        ent->unk18.val = out[2];
    }
}


#include "common.h"

/* TU declarations adopted from src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c
 * (func_801801D8 @ L3514-3515, and the "integration surface" block @ L4270-4293
 *  that precedes func_80182074). */

/* D_801AC53C: per-overlay pointer table, asm/ov_SC06_024/data/tail.data.s.
 * Indexed *4 (sll 2) then loaded as a 32-bit word and passed straight to
 * guess_AllocRenderWorkRecord(s32), so a raw s32 array is the rawest-form spelling (law 4). */

void func_80182D10(void *a0)
{
    void *s0 = a0;
    s16 tmp;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer((s32)s0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 2;
        if (((Unkstruct_801202A0 *)s0)->unk70.s == 0) {
            guess_AllocRenderWorkRecord(D_801AC53C[((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8018337C.unk100]);
        }
        tmp = CAST_SIGN(u16, (s32)s0, 0x100) + 1;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8018337C.unk100 = tmp;
        if (tmp == 7) {
            ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
        }
        return;
    case 1:
        if (((Unkstruct_801202A0 *)s0)->unk6C != 0) {
            if (((Unkstruct_801202A0 *)s0)->unk70.s == 0) {
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u =
                    ((Unkstruct_801202A0 *)s0)->unk64->unk4.i.hi.u + 0x90;
            } else {
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u =
                    ((Unkstruct_801202A0 *)s0)->unk64->unk4.i.hi.u - 0x90;
            }
            ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u =
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u + 4;
            ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk8.i.hi.u =
                ((Unkstruct_801202A0 *)s0)->unk64->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unkC.i.hi.u =
                ((Unkstruct_801202A0 *)s0)->unk64->unkC.i.hi.u;
            func_801831A8((s32)((Unkstruct_801202A0 *)s0)->unk6C);
        }
        ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
        return;
    case 2:
        if (*(s32 *)(((Unkstruct_801202A0 *)s0)->unk64->unk20.p + 0x4) < 0) {
            guess_FreeActor((s32)s0);
        }
        return;
    }
}

#define SHARED_FN func_80182EAC
#include "../shared/multi/cls_d46924f56257.h"
#undef SHARED_FN


#include "common.h"

/* ---- callees (TU canon: src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c L3514/3515) ---- */

/* same-TU INCLUDE_ASM neighbours -- no decl in the TU, free */

/* ---- data ---- */
extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");    /* canonical engine_core.h spelling; s32 view at use site */

/* 4-byte records: +0 = u16 delta, +2 = s16 flags/duration word */

void func_80182ECC(s32 p) {
    s32 vec[3];
    s32 out[2];
    s32 e;
    s32 r;

    e = ((Unkstruct_801202A0 *)p)->unkCC.val;

    switch (((Unkstruct_801202A0 *)p)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(p) == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk100 = -1;
        ((Unkstruct_801202A0 *)p)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
        break;

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, p, 0xFE);
        if (guess_TickWaitTimer(p) == 0) {
            break;
        }
        if (((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk100 >= 0 &&
            (D_801AC55A[((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk100 * 2] & 0x8000) != 0) {
            if (((Unkstruct_801202A0 *)p)->unk70.s == 5) {
                ((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk102 = 0x20;
            } else {
                ((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk102 = 0x70;
            }
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            break;
        }
        ((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk100 = CAST_SIGN(u16, p, 0x100) + 1;
        ((Unkstruct_801202A0 *)p)->unkFE.s = D_801AC558[((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk100 * 2];
        ((Unkstruct_801202A0 *)p)->unk1C.s = (u8)D_801AC55A[((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk100 * 2];
        if (((Unkstruct_801202A0 *)p)->unk70.s == 5) {
            ((Unkstruct_801202A0 *)p)->unkFE.s = -CAST_SIGN(u16, p, 0xFE);
        }
        break;

    case 2:
        vec[0] = aD80126B5C_w;
        vec[1] = D_80126B60 - 0x480000;
        vec[2] = D_80126B64;
        func_8012B77C(out, (s32)&((Unkstruct_801202A0 *)p)->unk64->unk4, vec);
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_024_8018337C.unkE0 = out[0];
        func_80183408(CAST_WIDTH(s16, p, 0xE0), (u16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x10), 0x20);
        func_80183408(*(s16 *)(p + 0xE2), (u16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x20);
        if (((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk102 != 0) {
            ((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk102 = ((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk102 - 1;
        } else {
            func_8018348C(p);
            r = ((Unkstruct_801202A0 *)p)->unkD0.val;
            if (r != 0) {
                ((Unkstruct_801202A0 *)r)->unk50.w.unk54.u = 0x10;
            }
            ((Unkstruct_801202A0 *)p)->unk1C.s = 3;
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
        }
        if (((Unkstruct_801202A0 *)e)->unk76.s != 0) {
            break;
        }
        func_80183598(p);
        if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
            guess_FreeActor(((Unkstruct_801202A0 *)p)->unkD0.val);
        }
        guess_FreeActor(p);
        return;

    case 3:
        if (guess_TickWaitTimer(p) == 0) {
            break;
        }
        r = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (r != 0) {
            ((Unkstruct_801202A0 *)r)->unk50.w.unk54.u = 0;
        }
        ((Unkstruct_801202A0 *)p)->extD.kSC06_024_8018337C.unk102 = 0xA0;
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u - 1;
        break;

    default:
        break;
    }

    func_801833B8(p);
}

#define SHARED_FN func_80183188
#include "../shared/ov/cls_2e3772ddf907.h"
#undef SHARED_FN




void func_801831A8(s32 s0)
{

    s32 a0;
    s32 a1;
    s32 v1;

    a0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    a1 = (s32)D_801AC520[((Unkstruct_801202A0 *)s0)->unk70.s];
    guess_InitModelObject(a0, a1);

    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u | 0x90;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->unk80.sv = (SVECTOR *)D_801AC4D8;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1040;

    switch (((Unkstruct_801202A0 *)s0)->unk70.s) {
    case 0:
    case 1:
        CAST_ALIAS(s16, s0, 6) = -0x88;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0;
        if (((Unkstruct_801202A0 *)s0)->unk70.s == 0) {
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0x20;
        } else {
            CAST_ALIAS(s16, s0, 14) = -0x20;
        }
        a0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        a1 = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk20.val;
        func_8001C1E4((void *)a0, (void *)a1);
        a0 = s0;
        a1 = 1;
        *(u16 *)(a0 + 0x100) = 0;
        *(s32 *)(a0 + 0x1C) = 0;
        break;
    case 2:
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = 0x1300;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.s = 0x1300;
        ((Unkstruct_801202A0 *)s0)->unkCC.val = ((Unkstruct_801202A0 *)s0)->unk64;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u - 0x20;
        if (((Unkstruct_801202A0 *)s0)->unk6C != 0) {
            func_801831A8((s32)((Unkstruct_801202A0 *)s0)->unk6C);
        }
        ((Unkstruct_801202A0 *)s0)->unk50.w.unk54.u = 0x80;
        a0 = s0;
        a1 = 2;
        break;
    case 4:
    case 5:
        ((Unkstruct_801202A0 *)s0)->unkCC.val = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkCC.val;
        a0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        a1 = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk20.val;
        func_8001C1E4((void *)a0, (void *)a1);
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0;
        if (((Unkstruct_801202A0 *)s0)->unkD0.val != 0) {
            func_801831A8(((Unkstruct_801202A0 *)s0)->unkD0.val);
        }
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 9;
        a0 = s0;
        a1 = 4;
        break;
    case 6:
        ((Unkstruct_801202A0 *)s0)->unkCC.val = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unkCC.val;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0;
        a0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        a1 = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk20.val;
        func_8001C1E4((void *)a0, (void *)a1);
        a0 = s0;
        a1 = 3;
        break;
    default:
        return;
    }

    ((void (*)(s32, s32))func_8012AD44)((void *)a0, a1);
}

void func_8018337C(void *a0) {
    D_801AC564[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801833B8(Unkstruct_801202A0 *a0) {
    s32 p = a0->unkCC.val;
    if (a0->unk70.s >= 2) {
        if (*(s16 *)(p + 0x100) != 0) {
            *(s32 *)(a0->unk20.p + 0x80) = (s32)D_801AC4E0;
        } else {
            *(s32 *)(a0->unk20.p + 0x80) = (s32)D_801AC4D8;
        }
    }
}



void func_80183408(s32 target, u16 *cur, s32 step)
{
    s32 t;
    s32 diff;
    s32 mag;

    t = (target - *cur) & 0xFFF;
    if (t < 0x800) {
        diff = t;
    } else {
        diff = t | 0xF000;
    }
    if ((s16)diff >= 0) {
        mag = diff;
    } else {
        mag = -diff;
    }
    if ((s16)mag > (u16)step) {
        if ((s16)diff < 0) {
            *cur = *cur - step;
        } else {
            *cur = *cur + step;
        }
    } else {
        *cur = target;
    }
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);

#define SHARED_FN func_8018348C
#include "../shared/ov/cls_09ffd28b5c78.h"
#undef SHARED_FN


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);

#define SHARED_FN func_80183598
#include "../shared/ov/cls_9b9f6fec2556.h"
#undef SHARED_FN

void func_80183640(void *a0) {
    D_801AC590[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_8018367C(s32 param_1) {
    /* The four u16 tables all share one 8-byte stride -- they are the four
       halfword members of a single 8-byte record based at 0x801AC5AC.
       Spelling each as an ARRAY OF AN 8-BYTE RECORD (wanted halfword at
       offset 0) keeps the exact symbol names the target relocates against
       AND stops gcc-2.7.2 force_reg'ing a second copy of the bare SYMBOL_REF
       for D_801AC5B2 (which is read twice).  That orphaned address pseudo is
       what reserves a dead 8-byte stack slot ("phantom frame", cookbook 5):
       it survives to alter_reg with reg_n_refs>0 and no hard reg, so
       assign_stack_local grows var_size by 8 with nothing ever stored there.
       Byte-checked: pointer-arith spelling -> frame 0x20, this -> frame 0x18. */

    /* the entry call's result doubles as guess_InitModelObject's first argument, so it
       owns $a0 for its whole live range (target: addu $a0,$v0,$zero at entry) */
    s32 v0;
    s32 v1;
    s32 mask;

    do { ((Unkstruct_801202A0 *)param_1)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }

    guess_InitModelObject(v0, D_801AC598[D_801AC5B2[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0 & 7]);

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u | 0x10;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    mask = D_801AC5B2[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0 & 0xFFF0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = mask;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = mask;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_WIDTH(u16, v1, 0x1C) = 0x400;

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.i.hi.u +
        D_801AC5AC[((Unkstruct_801202A0 *)param_1)->unk70.s].vx;

    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.i.hi.u +
        D_801AC5AE[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0;

    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.i.hi.u +
        D_801AC5B0[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0;

    CAST_WIDTH(s16, param_1, 0xE0) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.i.hi.u + 0x140;
    func_801837D0(param_1);
}

#define SHARED_FN func_801837D0
#include "../shared/ov/cls_68d72a52b3dc.h"
#undef SHARED_FN

#define SHARED_FN func_8018386C
#include "../shared/ov/cls_1051be3275dd.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_801838A0(int param_1)
{
    D_801AC64C[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8012B414)(param_1);
    return;
}

#define SHARED_FN func_801838F0
#include "../shared/ov/cls_9dd991207364.h"
#undef SHARED_FN


s32 func_80183940(s32 a0, s32 a1) {
    Unkstruct_8011DB30 *s0;
    s32 rr;
    s32 x1;
    s32 x2;

    if (*(s16 *)(*(s32 *)(a0 + 0x20) + 0x18) >= 0x800) {
        if (*(s16 *)(a0 + 0xE4) == 0) {
            *(s16 *)(a0 + 0xE4) = *(u16 *)(a0 + 0xE6);
            s0 = func_80132EF4(a0, 0x22);
            if (s0 != 0) {
                rr = rand();
                x1 = s0->unk4.i.hi.u;
                x1 = x1 - 0x10;
                s0->unk4.i.hi.u = x1 + (rr & 0x1F);
                rr = rand();
                s0->unk14.val.s = -0x40000;
                x2 = s0->unkC.i.hi.u;
                x2 = x2 - 0x10;
                s0->unkC.i.hi.u = x2 + (rr & 0x1F);
                s0->unk34.i.lo.u = a1;
                ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk2C.u = 0xC010;
                *(u32 *)(s0->unk20.val + 0x4) |= 0x40000000;
            }
            return 1;
        }
        *(s16 *)(a0 + 0xE4) = *(s16 *)(a0 + 0xE4) - 1;
    }
    return 0;
}


extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_80183A28(param_1)
int param_1;
{
    if ((short)(((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - guess_g_PlayerPosZ) < 0x140) {
        void **fp = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.p;
        if (fp != 0 && *fp != 0)
            (*(void (*)(void))*fp)();
        func_80181EF4(param_1);
    }
}

void func_80183AA4(s32 a0) {

    if (guess_TickWaitTimer(a0) != 0) {
        u16 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = 2;
        func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p,
                      D_801AC448[((Unkstruct_801202A0 *)a0)->unk70.s][((Unkstruct_801202A0 *)a0)->unkFE.s]);
        val = CAST_SIGN(u16, a0, 0xFE) + 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = val;
        if ((s16)val >= 8) {
            func_80181FD4((void *)a0);
        }
    }
}


#define SHARED_FN func_80183B34
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN
