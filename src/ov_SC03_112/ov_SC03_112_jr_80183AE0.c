#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_112.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u8 D_80126B5C;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

#include "common.h"

void func_80183AE0(s32 e) {
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern s32 D_801A8B40;

    s32 p;
    s32 n;
    s32 dir;

    if (--((Unkstruct_801202A0 *)e)->unkFC.s == 0) {
        n = 0;
        p = e;
        do {
            p = *(s32 *)(p + 0x6C);
            n++;
        } while (p != 0);
        if (n < 7) {
            p = e;
            while (p != 0) {
                s32 next = *(s32 *)(p + 0x6C);
                guess_FreeActor((void *)p);
                p = next;
            }
            return;
        }
    }

    {
        s32 f;

        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) += 0x40;
        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) &= 0xFFF;
        f = func_8012CC64(e, &D_801A8B5C);

        if (f & 0x1000) {
            ((Unkstruct_801202A0 *)e)->unk2.s = 0x12;
            return;
        }

        n = 0;
        if (f & 0xC000) {
            s16 p1[3];
            s16 p2[3];

            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x - 0x20;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + 0x20;
                p1[2] = z;
                q[0] = x + 0x20;
                q[1] = y;
                q[2] = z;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = -(rand() & 3) - 4;
                    n = 1;
                } else {
                    q[0] = p1[0] + 0x40;
                    q[1] = p1[1];
                    q[2] = p1[2];
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = (rand() & 3) + 4;
                        n = 2;
                    }
                }
            }
            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                p1[2] = z;
                q[0] = x;
                q[1] = y;
                q[2] = z + 0x40;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = -(rand() & 3) - 4;
                    n += 4;
                } else {
                    q[0] = p1[0];
                    q[1] = p1[1];
                    q[2] = p1[2] + 0x40;
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = (rand() & 3) + 4;
                        n += 8;
                    }
                }
            }

            switch (n - 1) {
            case 0:
                dir = 0x800;
                break;
            case 1:
                dir = 0;
                break;
            case 3:
                dir = 0x400;
                break;
            case 4:
                dir = 0x600;
                break;
            case 5:
                dir = 0x200;
                break;
            case 7:
                dir = 0xC00;
                break;
            case 8:
                dir = 0xA00;
                break;
            case 9:
                dir = 0xE00;
                break;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u = dir;
        } else if (f & 0x2000) {
            func_8012E688(e, 0x833, 0);
            if ((rand() & 0xF) == 0) {
                s32 t1;
                s32 t2;
                s32 t3;

                *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) = 0;
                t1 = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                t2 = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u;
                t3 = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                ((Unkstruct_801202A0 *)e)->unk2.s = 1;
                ((Unkstruct_801202A0 *)e)->unk34.u = 1;
                ((Unkstruct_801202A0 *)e)->unk70.s = 0;
                ((Unkstruct_801202A0 *)e)->unk88.u = t1;
                ((Unkstruct_801202A0 *)e)->unk8A.u = t2;
                ((Unkstruct_801202A0 *)e)->unk8C.u = t3;
                guess_ClearVelocityAndSetGravity(e);
                guess_SetVelocityXZFromLocal(e, (s32)&D_801A8B40);
                p = (s32)((Unkstruct_801202A0 *)e)->unk6C;
                if (p != 0) {
                    do {
                        *(s16 *)(p + 0x2) = 2;
                        *(s16 *)(p + 0x70) -= 0x10;
                        *(s16 *)(*(s32 *)(p + 0x20) + 0x14) = 0;
                        p = *(s32 *)(p + 0x6C);
                    } while (p != 0);
                }
                ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
            } else {
                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
            }
        }
    }

    if (CAST_SIGN(s16, e, 0xA) >= 0x65) {
        guess_FreeActor((void *)e);
    }
}

/* GTE VARIANT `gte_SetRotMatrix_m`: memory beyond Sony's `gte_SetRotMatrix` — a scheduling steer, its uses are marked (P36 T5) */
/* GTE VARIANT `gte_SetTransMatrix_m`: memory beyond Sony's `gte_SetTransMatrix` — a scheduling steer, its uses are marked (P36 T5) */

void func_80183EA0(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x11) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x14);

    {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_112_801840E4.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 3;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_112_801840E4.unk104 = ang2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = rcos(ang2) >> 3;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

    void func_801840E4(void *a0) {
        D_801A8BA4[CAST_SIGN(u16, a0, 2)]();
        if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk70.s) == 0 || (((Unkstruct_801202A0 *)a0)->unk70.s) == 7) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            if ((((Unkstruct_801202A0 *)a0)->unk70.s) == 0xF) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            func_8012B260((u8 *)a0);
        }
    }

void func_80184194(s32 a0) {
    u32 v0;
    u8 *s1;

    v0 = CAST_SIGN(u16, a0, 0x10A) + 1;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = v0;

    if ((v0 & 7) == 0) {
        s1 = func_8012913C(0x7B);
        if (s1 != 0) {
            SVECTOR p1;
            SVECTOR q;

            v0 = CAST_SIGN(u16, a0, 0x10A);
            CAST_WIDTH(s32, s1, 0x2C) = (v0 & 0x18) >> 3;

            p1.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            p1.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            p1.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            q.vx = p1.vx;
            q.vy = p1.vy + 0x80;
            q.vz = p1.vz;

            func_80133784(1, &p1, (s32)&q);

            if (LOBU(q.pad)) {
                ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = q.vy;
                ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            } else {
                func_801292C8(s1);
            }
        }
    }
}

void func_80184278(void *a0) {
    D_801A8BF4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801842B4(s32 a0)
{
    u8 pad[16];
    u8 *result;

    result = func_8012913C(0x7C);
    if (result != 0) {
        ((Unkstruct_8011DB30 *)result)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
        ((Unkstruct_8011DB30 *)result)->unk8.i.hi.u = *(u16 *)(a0 + 0xA);
        ((Unkstruct_8011DB30 *)result)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
        func_8001CD50(((Unkstruct_8011DB30 *)result)->unk20.val, (s32)D_801ACEA0);
    }
}


void func_80184318(void *a0) {
    s16 arrA[8];
    s32 bufB[2];
    Unkstruct_80126948 *base;
    s32 t;

    base = guess_g_ActiveCamera;
    arrA[1] = base->unk5C;
    arrA[3] = base->unk60;
    arrA[5] = base->unk64;
    func_8012B77C((s32)bufB, (s32)a0 + 4, (s32)arrA);
    t = bufB[0];
    *(s16 *)(*(s32 *)(a0 + 0x20) + 0x10) = t;
    *(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) = t >> 16;
    D_801A8BFC[*(u16 *)((s32)a0 + 2)](a0);
}

void func_801843AC(s32 a0)
{
    extern u8 D_801A8B40[];
    u16 out[4];
    u16 pos[4];
    u16 t0, t1, t2;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xA810;
    ((Unkstruct_801202A0 *)a0)->unk2.s = ((Unkstruct_801202A0 *)a0)->unk34.u;

    t0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    pos[0] = t0;
    out[0] = t0;
    t1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    pos[1] = t1;
    out[1] = t1 - 0x18;
    t2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    pos[2] = t2;
    out[2] = t2;
    func_8012CEB0(out, pos, 1);

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = pos[1] - 0x10;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xF) {
        s32 c;

        c = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(u16, c, 0x14) = 0;

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A8B40);

        {
            s32 n = (s32)((Unkstruct_801202A0 *)a0)->unk6C;
            while (n != 0) {
                *(u16 *)(n + 0x2) = 2;
                *(u16 *)(n + 0x70) = *(u16 *)(n + 0x70) - 0x10;
                *(u16 *)(*(s32 *)(n + 0x20) + 0x14) = 0;
                n = *(s32 *)(n + 0x6C);
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A8B40);
    }
}

#define SHARED_FN func_801844D4
#include "../shared/ov/cls_1437b04571a0.h"
#undef SHARED_FN

#define SHARED_FN func_80184504
#include "../shared/ov/cls_394a2665a0bb.h"
#undef SHARED_FN


void func_80184530(void) {
}


void func_80184538(s32 a0)
{
    extern u8   D_801A8B40[];

    s32 anim = a0 + 0x88;

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x4000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A8B40);
    } else {
        if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        }
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801A8B5C) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    } else {
        func_8012C0EC(a0);
    }
}

#define SHARED_FN func_80184624
#include "../shared/ov/cls_648a1a392d3c.h"
#undef SHARED_FN

    void func_801846A4(s32 a0)
    {
        s32 val;
        ((Unkstruct_801202A0 *)a0)->unk8.val += 0x100000;
        val = rsin(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unk4.val -= val << 8;
        val = rcos(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unkC.val -= val << 8;
        if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            func_8012D5E4(a0, (s32)&D_801A8B4C, (s32)&D_801A8B54, 0xF);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        }
    }

void func_80184758(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk8.val -= 0x80000;
    ((Unkstruct_801202A0 *)a0)->unk4.val += rsin(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;
    ((Unkstruct_801202A0 *)a0)->unkC.val += rcos(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;

    if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        if (guess_DistSqToPlayer(a0) < 0x4001) {
            if (func_8012BDBC(a0, 0x200) == 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
                ((void (*)(s32, s32, s32))func_8012E688)(a0, 0x98F, 0);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        }
    }
}


#define SHARED_FN func_80184838
#include "../shared/ov/cls_44425dd55bc2.h"
#undef SHARED_FN

    void func_801848A0(s32 a0) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
        } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
        }
    }


extern u8 D_80126B5C;

void func_80184900(s32 a0) {
    s32 buf;
    u16 u;

    func_8012B77C((s32)&buf, a0 + 4, (s32)&D_80126B5C);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = buf >> 16;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = buf;
    u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    u = u - 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = u;
    if (CAST_SIGN(s16, a0, 0x8A) - (s16)u >= 0x81) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0xC;
    }
    func_80184194(a0);
}

void func_80184990(s32 a0)
{
    if (--((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 6) {
        guess_SpawnActor(0x1EA, 0xE, a0);
        guess_RequestSound(0xC5D, 0);
    }
    func_80184194(a0);
}


void func_80184A04(s32 a0) {
    s16 w;

    w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w;
    if (CAST_SIGN(s16, a0, 0x8A) - w <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
    }
    func_80184194(a0);
}

void func_80184A54(s32 param_1) {
    s32 v0;

    v0 = func_8012CBF4(param_1);
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_801A8B64, (s32)&D_801A8B6C, 0xF);
    if (v0 == 1) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    } else {
        func_801842B4(param_1);
    }
}

#define SHARED_FN func_80184AD4
#include "../shared/ov/cls_656f07eb4060.h"
#undef SHARED_FN

void func_80184B74(int a0)
{
    short cnt;
    Unkstruct_801202A0 *v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 7) {
        v1 = guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            *(unsigned short *)((u8 *)v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 1) << 9;
        }
    }

    cnt = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if (cnt >= 8) {
        if (cnt < 14) {
            v1 = guess_SpawnActor(0x1EA, cnt, a0);
            if (v1 != 0) {
                *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            }
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_801833A4(a0);
}

void func_80184C44(int a0)
{
    short cnt;
    int v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 0x17) {
        v1 = (s32)guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)(v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            ((Unkstruct_801202A0 *)a0)->unk6C = v1;
            *(unsigned short *)(v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 0x11) << 9;
        }
    }

    cnt = *(unsigned short *)(a0 + 0x70) - 1;
    *(unsigned short *)(a0 + 0x70) = cnt;
    func_80183EA0(a0);
}

#define SHARED_FN func_80184CD8
#include "../shared/ov/cls_7b85d2ef8e31.h"
#undef SHARED_FN

void func_80184D14(void *a0)
{

    u8 *p;
    s32 cnt;
    s32 i;
    s16 st;
    s32 q;
    s16 t;

    p = guess_g_ObjectTable;
    cnt = 0;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1EA) {
            st = ((Unkstruct_801202A0 *)p)->unk70.s;
            if (st == 0 || st == 7 || st == 0xF) {
                cnt++;
            }
        }
        p += 0x10C;
    }

    if (cnt < 2) {
        p = (u8 *)guess_SpawnActor(0x1EA, 0, (s32)a0);
        if (p != 0) {
            t = rand() & 0xFFF;
            q = ((Unkstruct_801202A0 *)p)->unk20.p;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = t;
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = xx + rr;
            }
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = xx + rr;
            }
        }
    }
}

void func_80184DFC(void *a0)
{

    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801ACEE0 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}




/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_801ACEE0: the TU already declares it at line 4526 as `extern u8 D_801ACEE0[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_801ACEE0[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

void func_80184EC0(void *a0) {

    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    do { v1 = CAST_WIDTH(s32, (s32)a0, 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_801ACEE0 + v1;
    v1ptr = CAST_SIGN(u8 *, (s32)a0, 0x20);

    ((Unkstruct_8011DB30 *)a0)->unk1C.s = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}


#define SHARED_FN func_80184F74
#include "../shared/ov/cls_326f37d3013a.h"
#undef SHARED_FN

void func_80184FB4(a0)
void *a0;
{
    s32 v0;
    s32 s0;

    v0 = CAST_WIDTH(s32, (s32)a0, 0x2C);
    s0 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    v0 = v0 - 0x80;
    CAST_WIDTH(s32, (s32)a0, 0x2C) = v0;
    if (v0 <= 0) {
        func_801292C8((u8 *)a0);
    } else {
        v0 = rsin(v0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    }
}

void func_80185008(void *a0) {
    D_801AA244[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80185044(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_80185564(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801AA1F8, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801AA204);
        func_801855BC(a0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80185140(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == *(s16 *)(p + 0x36) && *(s16 *)(p + 0x76) > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            *(u8 *)(p + 0xC1) == 0) {
            *(s16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            v = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
            *(s16 *)(p + 0x5E) = 1;
            *(u16 *)(p + 0x62) = v + 0x800;
            *(u16 *)(p + 0x7C) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(p + 0x7E) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            *(u16 *)(p + 0x80) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_801855BC(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (*(u16 *)(p + 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_80185638((void *)arg0);
}

void func_801853D0(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_801855BC(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_80185638((void *)arg0);
}



/* func_80185564 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_80185564
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_801855BC
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_80185638 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_80185638
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_8018567C
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN






