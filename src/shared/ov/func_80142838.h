/* func_80142838 — shared body (overlay slot 0x80128158, h_exact ddc23eac). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80142DB8(Unkstruct_801202A0 *a0);
extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);
extern void func_80142BB4(s32 *a0, s32 a1, s32 a2);
extern void func_80142C9C(Unkstruct_801202A0 *arg0);
extern s32 func_8012BF10(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void func_80142838(Unkstruct_801202A0 *a0) {
    if (func_80142DB8(a0) == 1) {
        func_80142BB4(a0, 1, 3);
        return;
    }
    if (a0->extD.kMAIN_012_80142838.unk100 != 0) {
        if (func_8012C0EC(a0) == 0) {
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
