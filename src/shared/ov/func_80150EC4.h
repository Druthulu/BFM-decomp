/* func_80150EC4 — shared body (overlay slot 0x80128158, h_exact f04f51c2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern u8 D_801201F8[]; extern Unkstruct_80126948 aD801201F8_c __asm__("D_801201F8");
void func_80150EC4(Unkstruct_80126B58 *a0, s32 a1) {
    D_800AE6C0 = 1;
    { u16 *q = &a0->unk4.i.hi.u; D_800AE6C8 = *q; }
    { u16 *q = &a0->unk8.i.hi.u; D_800AE6CA = *q; }
    { u16 *q = &a0->unkC.i.hi.u; D_800AE6CC = *q; }
    { RenderHead **q = &a0->unk20.h; D_800AE6CE = (*q)->unk10.m.vy; }
    { Blob36 **ev = &D_800AE6C4[a1 + 1]; guess_g_CurrentEvent = (s32)*ev; }
    D_800AE6BE = a1 + 1;
    { extern Unkstruct_80126948 aMainCamera_c __asm__("guess_g_MainCamera"); aD801201F8_c = aMainCamera_c; } /* block-scope alias (T22.c48) */
}
