/* func_80142B2C — shared body (overlay slot 0x80128158, h_exact 76607a33). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80142C84(Unkstruct_801202A0 *a0);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
void func_80142B2C(Unkstruct_801202A0 *arg0) {
    arg0->unk1C.s = 0x180;
    arg0->unk5C.h.unk5C.s = 0x100;
    arg0->extD.kMAIN_012_80142B2C.unk100.u = arg0->unk70.u & 0x100;
    arg0->unk70.u = arg0->unk70.u & 3;
    arg0->unk72 = arg0->unk72 | 0x1000;
    if (arg0->extD.kMAIN_012_80142B2C.unk100.s == 0) {
        ((void (*)(void))func_80142C84)();
    }
    arg0->unkCC.val =
        ((s32 (*)(s32, s32))func_80143994)(
            (s32)arg0, (s32)arg0->unk20.h->unk18.w.unk18.s);
    func_8012AD50(arg0);
}
