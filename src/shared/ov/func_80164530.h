/* func_80164530 — shared body (overlay slot 0x80128158, h_exact 9aa82e98). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80047D3C(s32 a0);
extern s32 ratan2(s32 a0, s32 a1);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
void func_80164530(Ent_80164930_80164930 *arg0) {
    Unkstruct_801202A0 *p;
    s32 s0;
    Unkstruct_801202A0 *unaff_s5;
    s32 unaff_s6;
    Unkstruct_8012956C *base;
    RenderHead *iVar9;
    s16 sVar4;
    s32 ix, iy, dist;
    sVar4 = 0x1000;
    base = ((u8 *)guess_g_RenderWork);
    p = guess_g_ObjectTable;
    iVar9 = arg0->unk20.h;
    for (; (s32)p < guess_g_ObjectTable + 0x60; p += 1) {
        if ((p->unk5C.h.unk5C.u & 0x2000) != 0) {
            s32 r2;
            s0 = func_8014C59C((void *)arg0, (void *)p);
            r2 = func_80012A60((s32)(s16)s0, (s32)iVar9->unk10.w.unk12.s);
            if (((s16)r2 < 0x200) && ((s16)r2 < sVar4)) {
                unaff_s6 = s0;
                sVar4 = r2;
                unaff_s5 = p;
            }
        }
    }
    if (sVar4 != 0x1000) {
        arg0->unk20.h->unk10.w.unk12.s =
            (s16)func_80012DBC((s32)iVar9->unk10.w.unk12.s, (s32)(s16)unaff_s6, 10, 1);
        if (base->unkA3D8 == 0x30A0) {
            Unkstruct_80135EB0 *uVar7 = (Unkstruct_80135EB0 *)(unaff_s5->unk58.u & 0xFFFFFFF);
            if (uVar7 != 0) {
                iy = (s32)((((u32)unaff_s5->unkC.i.hi.u +
                             ((s32)uVar7->unkC.s + (s32)uVar7->unkE.s) / 2) -
                            (u32)arg0->unkC.i.hi.u) << 16) >> 16;
                ix = (s32)((((u32)unaff_s5->unk4.i.hi.u +
                             ((s32)uVar7->unk4.s + (s32)uVar7->unk6.s) / 2) -
                            (u32)arg0->unk4.i.hi.u) << 16) >> 16;
                dist = func_80047D3C(iy * iy + ix * ix);
                s0 = ratan2(((s32)unaff_s5->unk8.i.hi.s +
                             ((s32)uVar7->unk8.s + (s32)uVar7->unkA.s) / 2) -
                            (s32)arg0->unk8.i.hi.s,
                            (s32)(s16)dist) & 0xFFF;
                arg0->unk20.h->unk10.w.unk10.u = (u16)s0;
            }
        }
    }
}
