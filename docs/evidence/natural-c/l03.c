// FILE b/part2/src/ov_SC06_029/ov_SC06_029_jr_8017C954.c
typedef struct {
    s16 x, y, z, pad;
} Vec_80182ED8;

typedef struct {
    u8 pad0[0x8];
    s16 x, y, z;
} Part_80182ED8;

typedef struct Actor_80182ED8 {
    u16 id;
    s16 state;
    s32 unk4;
    union {
        s32 w;
        struct {
            s16 lo, hi;
        } h;
    } y;
    u8 padC[0x28];
    u16 step;
    u8 pad36[0x2E];
    struct Actor_80182ED8 *parent;
    u8 pad68[0x8];
    s16 kind;
    u8 pad72[0x6E];
    s32 trigger;
    s32 unkE4[4];
    u8 padF4[0xA];
    s16 upper;
    s16 lower;
} Actor_80182ED8;

void func_80182ED8(void *arg0) {
    Actor_80182ED8 *a = arg0;
    Vec_80182ED8 p;
    Vec_80182ED8 q;
    s32 i;
    s32 near;
    s32 vol;
    void **parts;
    void **parts1;
    s32 *ext;
    Vec_80182ED8 *src;
    s32 *dist;
    s32 k;
    Part_80182ED8 **lower;
    Part_80182ED8 **upper;

    switch (a->step) {
    case 0:
        a->lower += 32;
        if (a->lower > 288) {
            a->lower = 288;
            a->step++;
            func_80183478(a, 1);
        }
        break;
    case 1:
        if (a->trigger != 0) {
            func_801834D8(a, 0);
            a->step++;
        }
        if (((Actor_80182ED8 *)D_801DDB28)->lower == 2 && (guess_g_FrameCounter & 0x7F) == 0) {
            func_801834D8(a, 0);
            a->step = 4;
        }
        break;
    case 2:
        a->upper += 32;
        if (a->upper > 288) {
            a->upper = 288;
            a->step++;
            func_801834D8(a, 0);
            func_801834D8(a, 1);
        }
        break;
    case 3:
        a->state = 2;
        if (a->kind == 3) {
            guess_RequestSound(4, 2511);
        }
        break;
    case 4:
        a->upper += 32;
        if (a->upper > 288) {
            a->upper = 0;
            a->lower = 0;
            a->step = 0;
            if ((s32)a->parent->parent == D_801DDB3C) {
                if (a->y.w == 0) {
                    a->y.h.hi = 0x200;
                } else {
                    a->y.h.hi = 0;
                }
            } else {
                if (a->y.w == 0) {
                    a->y.h.hi = -0x200;
                } else {
                    a->y.h.hi = 0;
                }
            }
            func_80183478(a, 0);
            func_801834D8(a, 1);
        }
        break;
    }

    ext = a->unkE4;
    i = 0;
    k = a->kind;
    src = ((Vec_80182ED8(*)[4])D_80190858)[k];
    dist = &D_801DFE54[k * 4];
    parts = &D_801DFDD4[0][0];
    parts1 = parts + 1;
    lower = (Part_80182ED8 **)(k * 32 + (s32)parts1);
    upper = (Part_80182ED8 **)(parts + k * 8);
    do {
        guess_RotTransSVWithObjMatrix((Unkstruct_801202A0 *)a->parent, (s32)src, (s32)&p);
        q.x = p.x;
        q.y = p.y;
        q.z = p.z;
        p.y += a->upper + a->y.h.hi;
        q.y += a->lower + a->y.h.hi;
        if (*upper != 0) {
            (*upper)->x = p.x;
            (*upper)->y = p.y;
            (*upper)->z = p.z;
        }
        if (*lower != 0) {
            (*lower)->x = q.x;
            (*lower)->y = q.y;
            (*lower)->z = q.z;
        }
        func_80183534((s32)a, (SVEC_80183534 *)&p, (SVEC_80183534 *)&q, ext);
        func_80183848((s32)a, (s32)&p, (s32)&q);
        p.x = (p.x + q.x) >> 1;
        p.y = (p.y + q.y) >> 1;
        p.z = (p.z + q.z) >> 1;
        *dist = func_80013478((s32)&D_80126B5C, (s32)&p);
        i++;
        /* Two steps, not src++: the extra references decide which register src gets. */
        src += 2;
        src--;
        lower += 2;
        upper += 2;
        ext++;
        dist++;
    } while (i < 4);

    guess_RotTransSVWithObjMatrix((Unkstruct_801202A0 *)a->parent, (s32)&((Vec_80182ED8 *)D_801908D8)[a->kind], (s32)&p);
    q.x = p.x;
    q.y = p.y;
    q.z = p.z;
    p.y += a->upper + a->y.h.hi;
    q.y += a->lower + a->y.h.hi;
    func_80183848((s32)a, (s32)&p, (s32)&q);

    if (a->step != 3 && a->kind == 3) {
        near = D_801DFE54[0];
        for (i = 1; i < 16; i++) {
            if (D_801DFE54[i] < near) {
                near = D_801DFE54[i];
            }
        }
        near -= 0x4000;
        if (near <= 0) {
            guess_RequestSound(2511, 0x107F);
        } else {
            vol = 127;
            if (near <= 0xFFFFF) {
                vol -= near * 111 / 0x100000;
            } else {
                vol = 16;
            }
            guess_RequestSound(2511, (u16)(vol | 0x1000));
        }
    }
}