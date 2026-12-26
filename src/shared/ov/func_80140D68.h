/* func_80140D68 — shared body (overlay slot 0x80128158, h_exact 2e822a8f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
Sp_80175DA8 *func_80140D68(out, src, idx, dx, ofs)
    Sp_80175DA8 *out;
    Prim4 *src;   /* conformed to the fleet prototype; used only as (s32)src */
    s16  idx;
    s32  dx;
    s16  ofs;
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    /* §94 TYPE-CARRY: this typedef and its extern MUST be BLOCK-scope. extract_unit carries
       file-scope externs and #defines into each remapped sibling (Phase-27 _carry_macros) but
       NOT file-scope typedefs — so a file-scope Env_800D29F8 is silently dropped from every
       sibling and the family sweeps 0/137. Body-local typedefs DO survive (PTag_80140D68 below
       is the proof), so it lives here. */
         /* 0x14 stride */
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables


    u32 mhi;
    s16 *q;
    s32  a; u32 *tag = &out->tag;

    *tag = 0x04000000;
    out->uv.t.u0 = 0x70;
    out->uv.t.v0 = 0x10;
    mhi = 0x64808080;
    out->code.w = mhi;
    out->uv.t.clut = 0x4056;

    dx -= 0xD;
    q = (s16 *)(ofs * 2 + (s32)src);
    a = (u16)q[0] + (u16)D_8011516A[idx].vx;
    a += dx;
    out->xy.p.x = a;
    out->xy.p.y = q[1] - 4;
    out->wh.s.h = 0x10;
    out->wh.s.w = 0x10;

    ((PTag_80140D68 *)out)->b.addr = *(u32 *)((PTag_80140D68 *)((((u32 *)aFrontOrderingTables[LOHU(guess_g_DoubleBufferIndex)].unk4.v0.org)) + 2));
    ((PTag_80140D68 *)((((u32 *)aFrontOrderingTables[*(volatile u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org)) + 2))->b.addr = (u32)out;

    return out + 1;
}
