/* func_8012E014 — shared body (overlay slot 0x80128158, h_exact 18eeac9e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8012F1A4(s32 *a0, s32 a1, s32 *a2);
void func_8012E014(Unkstruct_801202A0 *a0) {
    /* plain s32 objects: each access stays a direct `lw/sw sym` MEM. The `*(s32 *)&D_80126B5C` cast-at-use form makes
     * gcc force_reg the constant address (memory_address(), explow.c) -> 3 CSE'd `la` pseudos pinned in
     * $s2/$s3/$s4 across the calls = +6 ins. */
    extern s32 gVecY __asm__("D_80126B60");
    extern s32 gVecZ __asm__("D_80126B64");
    s32 in[4];
    s32 out[4];
    s32 tmp[4];
    Unkstruct_8001C9D0 *v;
    Unkstruct_8001C9D0 *w;
    s16 t;
    in[0] = D_80126B5C;
    in[1] = gVecY;
    in[2] = gVecZ;
    func_8012F0BC((s32 *)(a0->unk20.val + 0x34), in, tmp);
    v = a0->unk20.m;
    if (v != 0) {
        RotMatrixZYX(&v->head.unk10.m, &v->unk34.coord);
        w = a0->unk20.m;
        t = a0->unk4.i.hi.u + a0->unk50.w.unk50;
        w->head.unk8.w.unk8.s = t;
        w->unk34.f.unk48 = t;
        t = a0->unk8.i.hi.u + a0->unk50.w.unk52;
        w->head.unk8.w.unkA.s = t;
        w->unk34.f.unk4C = t;
        t = a0->unkC.i.hi.u + a0->unk50.w.unk54;
        w->head.unk8.w.unkC.s = t;
        w->head.unk2C.u |= 1;
        w->unk34.f.unk50 = t;
    }
    func_8012F1A4((s32 *)(a0->unk20.val + 0x34), (s32)tmp, out);
    D_80126B5C = out[0];
    gVecY = out[1];
    gVecZ = out[2];
}
