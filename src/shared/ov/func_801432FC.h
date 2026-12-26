/* func_801432FC — shared body (overlay slot 0x80128158, h_exact 1286cbd4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012C044(s32 a0);
void func_801432FC(Unkstruct_801202A0 *a0) {
    if (func_80142DB8(a0) == 1) {
        func_80142BB4(a0, 1, 3);
        return;
    }
    if (a0->extD.kMAIN_012_801432FC.unk100 != 0) {
        if (func_8012C044(a0) == 0) {
            return;
        }
        func_80142BB4(a0, 0, 3);
        return;
    }
    func_80142C9C(a0);
    if (func_8012BF10((s32)a0, 0x30) != 0) {
        func_8012AD44(a0, 2);
    }
}
