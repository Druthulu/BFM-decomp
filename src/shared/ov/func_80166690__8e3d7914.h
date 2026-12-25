/* func_80166690 — shared body (overlay slot 0x80128158, h_exact 8e3d7914). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
// @class: count
// @crack: MATCH. Every accumulator here is a short, not an int: sVar7/sVar8/sVar9/sVar3 are
// `short`, the colour temp `t` is `u8` (the field width) and `w` is `int`. The four `short`s are
// what emit the target's `move s2,v0` / `move s0,v0` / `move s3,v1` copies — `short v = <int expr>`
// is an SI->HI truncation whose SImode source is still live in the following `sll/sra` test, so
// local-alloc refuses the tie (local-alloc.c:1855) and the copy survives. Writing them as `int`
// (or as `unsigned int` with a hand temp) loses those four copies. `t` must be `u8` and not
// `short`: at `short` it shares uVar7's cse quantity (cse.c:1029) and canon_reg forwards $s0 into
// the first `sb`; at `u8` the mode gate keeps it separate and the `sb` reads the copy. No levers.
s32 func_80166690(s32 param_1, s32 param_2)
{
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern Blk20 D_800AE620;
    extern Trail D_8018E9E0[];

    Src_80016C28 c;
    Blk20 blk;
    TrailEntry *sub;
    TrailEntry *pv;
    Trail *rec;
    int i6;
    int lt2;
    int p2;
    short sVar7, sVar8, sVar9;
    short sVar3;
    int w;
    u8 t;
    short sVar10;

    blk = D_800AE620;
    i6 = (short)param_1;
    c.flags.s = 0x50000000;
    rec = &D_8018E9E0[i6];
    sVar10 = 0;
    if (rec->flag == 0) {
        return 0;
    }
    sub = rec->e;
    sVar9 = rec->idx;
    sVar8 = rec->timer;
    sVar7 = sVar8 >> 1;
    sVar3 = rec->count;
    sVar3 = sVar3 - 1;
    if (sVar3 != -1) {
        lt2 = i6 < 2;
        p2 = (short)param_2;
        do {
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v0.vx = pv->unk0.v2.h[0];
            c.unk0.v1.unk0.v0.v0.vy = pv->unk0.v2.h[1];
            c.unk0.v1.unk0.v0.v0.vz = pv->unk0.v2.h[2];
            c.unk0.v1.unk0.v0.v1.vx = pv->unk0.v2.h[3];
            c.unk0.v1.unk0.v0.v1.vy = pv->unk0.v2.h[4];
            c.unk0.v1.unk0.v0.v1.vz = pv->unk0.v2.h[5];
            sVar10 = sVar10 + 1;

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t;
                    t = sVar7;
                } else {
                    w = (sVar8 >> 1) + (sVar8 >> 3);
                    sVar7 = w;
                    c.unk20.v2.unk0.v0.c1.b = w; c.unk20.v2.unk0.v0.c0.b = w;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t; c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t; c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t;
            }

            sVar9 = sVar9 - 1;
            if (sVar9 < 0) {
                sVar9 = 0xF;
            }
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v2.vx = pv->unk0.v2.h[0];
            c.unk0.v1.unk0.v0.v2.vy = pv->unk0.v2.h[1];
            c.unk0.v1.unk0.v0.v2.vz = pv->unk0.v2.h[2];
            c.unk0.v1.unk0.v0.v3.vx = pv->unk0.v2.h[3];
            c.unk0.v1.unk0.v0.v3.vy = pv->unk0.v2.h[4];
            sVar8 = sVar8 - 0x10;
            sVar7 = sVar7 - 0x10;
            c.unk0.v1.unk0.v0.v3.vz = pv->unk0.v2.h[5];
            if (sVar7 < 0) {
                sVar7 = 0;
            }

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar7;
                } else {
                    t = sVar7;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t; c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t; c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t;
            }

            guess_AddPolyG4(&c, &blk);
            sVar3 = sVar3 - 1;
        } while (sVar3 != -1);
    }
    return sVar10;
}
